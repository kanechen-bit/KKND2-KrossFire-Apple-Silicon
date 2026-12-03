#include "win32_hle.h"
#include "mem.h"
#include <stdio.h>
#include <stdarg.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <errno.h>
#include <unistd.h>
#include <fcntl.h>
#include <arpa/inet.h>
#include <netinet/in.h>
#include <sys/socket.h>
#include <netdb.h>
#include <time.h>
#include <vector>
#include <deque>
#include <string>
#include <unordered_map>
#include <mutex>

/* ============================================================
 * DirectPlay 4A / DirectPlayLobby 3A HLE (POSIX UDP LAN)
 * ============================================================ */

static constexpr uint32_t DP_OK                   = 0x00000000u;
static constexpr uint32_t DPERR_BUFFERTOOSMALL    = 0x8877001Eu;
static constexpr uint32_t DPERR_GENERIC           = 0x80004005u;
static constexpr uint32_t DPERR_INVALIDOBJECT     = 0x88770082u;
static constexpr uint32_t DPERR_INVALIDPARAMS     = 0x80070057u;
static constexpr uint32_t DPERR_INVALIDPLAYER     = 0x88770096u;
static constexpr uint32_t DPERR_NOMESSAGES        = 0x887700BEu;
static constexpr uint32_t DPERR_NOTLOBBIED        = 0x8877042Eu;
static constexpr uint32_t DPERR_USERCANCEL        = 0x8877014Au;

static constexpr uint32_t DPOPEN_JOIN             = 0x00000001u;
static constexpr uint32_t DPOPEN_CREATE           = 0x00000002u;
static constexpr uint32_t DPESC_TIMEDOUT          = 0x00000001u;
static constexpr uint32_t DPPLAYERTYPE_PLAYER     = 0x00000001u;
static constexpr uint32_t DPID_SYSMSG             = 0x00000000u;
static constexpr uint32_t DPID_ALLPLAYERS         = 0x00000000u;
static constexpr uint32_t DPSYS_CREATEPLAYERORGROUP  = 0x0003u;
static constexpr uint32_t DPSYS_DESTROYPLAYERORGROUP = 0x0005u;
static constexpr uint32_t DPSYS_SESSIONLOST          = 0x0031u;
static constexpr uint32_t DPSYS_CHAT                 = 0x000Bu;
static constexpr uint32_t DPPLAYER_LOCAL          = 0x00000008u;
static constexpr uint32_t DPPLAYER_HOST           = 0x00000010u;
static constexpr uint32_t DPRECEIVE_PEEK          = 0x00000008u;

static constexpr uint16_t kDefaultDpPort          = 23500;
static constexpr uint32_t kPktMagic               = 0x4B4B4450u; /* 'KKDP' */

enum PktType : uint8_t {
    PKT_DISCOVER      = 1,
    PKT_SESSION_INFO  = 2,
    PKT_JOIN_REQ      = 3,
    PKT_JOIN_ACK      = 4,
    PKT_PLAYER_ADD    = 5,
    PKT_PLAYER_DEL    = 6,
    PKT_APP_DATA      = 7,
    PKT_CHAT          = 8,
};

struct WireHeader {
    uint32_t magic;
    uint8_t  type;
    uint8_t  _pad[3];
    uint32_t from_id;
    uint32_t to_id;
    uint32_t payload_len;
};

/* Standard DirectPlay GUIDs */
static const uint8_t kCLSID_DirectPlay[16] = {
    0x20,0x6d,0xeb,0xd1, 0xd3,0x89, 0xd0,0x11, 0x9d,0x97, 0x00,0xa0,0xc9,0x0a,0x43,0xcb
};
static const uint8_t kCLSID_DirectPlayLobby[16] = {
    0x10,0xf8,0xe8,0x2f, 0xa5,0xb2, 0xd0,0x11, 0xa7,0x87, 0x00,0x00,0xf8,0x03,0xab,0xfc
};
static const uint8_t kDPSPGUID_TCPIP[16] = {
    0xe0,0x5e,0xe9,0x36, 0x77,0x85, 0xcf,0x11, 0x96,0x0c, 0x00,0x80,0xc7,0x53,0x4e,0x82
};
static const uint8_t kDPAID_INet[16] = {
    0xa0,0x4d,0xa5,0xc4, 0xaf,0xe0, 0xcf,0x11, 0x9c,0x4e, 0x00,0xa0,0xc9,0x05,0x42,0x5e
};

struct DpPlayer {
    uint32_t id = 0;
    std::string short_name;
    std::string long_name;
    std::vector<uint8_t> data;
    bool is_local = false;
    bool is_host = false;
    sockaddr_in addr{};
    bool has_addr = false;
};

struct DpDiscoveredSession {
    uint8_t  guid_instance[16]{};
    uint8_t  guid_app[16]{};
    uint32_t flags = 0;
    uint32_t max_players = 8;
    uint32_t cur_players = 1;
    uint32_t user[4]{};
    std::string name;
    sockaddr_in host_addr{};
    double last_seen = 0.0;
};

struct DpMessage {
    uint32_t from_id = 0;
    uint32_t to_id = 0;
    std::vector<uint8_t> payload;
};

struct DpState {
    uint32_t dp_vtable_va = 0;
    uint32_t dpl_vtable_va = 0;
    uint32_t dp_obj_va = 0;
    uint32_t dpl_obj_va = 0;
    uint32_t scratch_va = 0;

    int sock = -1;
    uint16_t bound_port = 0;
    std::string target_host;

    bool in_session = false;
    bool is_host = false;
    uint8_t guid_instance[16]{};
    uint8_t guid_app[16]{};
    uint32_t session_flags = 0;
    uint32_t max_players = 8;
    uint32_t user[4]{};
    std::string session_name;
    sockaddr_in host_addr{};

    uint32_t next_player_id = 1;
    uint32_t local_player_id = 0;
    std::vector<DpPlayer> players;
    std::vector<DpDiscoveredSession> discovered;
    std::deque<DpMessage> rx_queue;
};

static DpState g_dp;
static std::recursive_mutex g_dp_mtx;

static void dp_log_msg(const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    vfprintf(stderr, fmt, ap);
    va_end(ap);
    if (FILE* f = fopen("/tmp/kknd2_dplay.log", "a")) {
        va_start(ap, fmt);
        vfprintf(f, fmt, ap);
        va_end(ap);
        fclose(f);
    }
}

static double now_sec() {
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (double)ts.tv_sec + (double)ts.tv_nsec * 1e-9;
}

static uint16_t dp_base_port() {
    const char* e = getenv("KKND2_NET_PORT");
    if (e && e[0]) {
        int p = atoi(e);
        if (p > 1024 && p < 65535) return (uint16_t)p;
    }
    return kDefaultDpPort;
}

static uint32_t guest_call_stdcall_n(CPU* cpu, uint32_t fn_va, const uint32_t* args, int nargs) {
    uint32_t saved_eip = cpu->eip;
    const uint32_t sentinel = 0x00F1FFE8u;
    for (int i = nargs - 1; i >= 0; --i) {
        cpu->esp -= 4u;
        MEM32(cpu, cpu->esp) = args[i];
    }
    cpu->esp -= 4u;
    MEM32(cpu, cpu->esp) = sentinel;
    guest_enter_loop(cpu, fn_va, sentinel);
    uint32_t ret = cpu->eax;
    cpu->eip = saved_eip;
    return ret;
}

static void dp_ensure_scratch() {
    if (!g_dp.scratch_va) {
        g_dp.scratch_va = guest_alloc(8192, 1);
    }
}

static void dp_close_socket() {
    if (g_dp.sock >= 0) {
        close(g_dp.sock);
        g_dp.sock = -1;
        g_dp.bound_port = 0;
    }
}

static bool dp_open_socket(bool want_host_port) {
    if (g_dp.sock >= 0) {
        if (!want_host_port || g_dp.bound_port == dp_base_port()) return true;
        dp_close_socket();
    }
    int fd = socket(AF_INET, SOCK_DGRAM, 0);
    if (fd < 0) return false;

    int yes = 1;
    setsockopt(fd, SOL_SOCKET, SO_REUSEADDR, &yes, sizeof(yes));
#ifdef SO_REUSEPORT
    setsockopt(fd, SOL_SOCKET, SO_REUSEPORT, &yes, sizeof(yes));
#endif
    setsockopt(fd, SOL_SOCKET, SO_BROADCAST, &yes, sizeof(yes));

    int fl = fcntl(fd, F_GETFL, 0);
    if (fl >= 0) fcntl(fd, F_SETFL, fl | O_NONBLOCK);

    sockaddr_in sa{};
    sa.sin_family = AF_INET;
    sa.sin_addr.s_addr = INADDR_ANY;

    uint16_t base = dp_base_port();
    bool bound = false;
    if (want_host_port) {
        for (int off = 0; off < 8; ++off) {
            sa.sin_port = htons((uint16_t)(base + off));
            if (bind(fd, (sockaddr*)&sa, sizeof(sa)) == 0) {
                g_dp.bound_port = (uint16_t)(base + off);
                bound = true;
                break;
            }
        }
    }
    if (!bound) {
        sa.sin_port = 0;
        if (bind(fd, (sockaddr*)&sa, sizeof(sa)) != 0) {
            close(fd);
            return false;
        }
        socklen_t sl = sizeof(sa);
        if (getsockname(fd, (sockaddr*)&sa, &sl) == 0) {
            g_dp.bound_port = ntohs(sa.sin_port);
        }
    }
    g_dp.sock = fd;
    return true;
}

static void dp_send_wire(const sockaddr_in& dst, PktType type, uint32_t from_id, uint32_t to_id,
                         const void* payload, size_t payload_len) {
    if (g_dp.sock < 0) return;
    std::vector<uint8_t> buf(sizeof(WireHeader) + payload_len);
    WireHeader hdr{};
    hdr.magic = kPktMagic;
    hdr.type = (uint8_t)type;
    hdr.from_id = from_id;
    hdr.to_id = to_id;
    hdr.payload_len = (uint32_t)payload_len;
    memcpy(buf.data(), &hdr, sizeof(hdr));
    if (payload && payload_len > 0) memcpy(buf.data() + sizeof(hdr), payload, payload_len);
    sendto(g_dp.sock, buf.data(), buf.size(), 0, (const sockaddr*)&dst, sizeof(dst));
}

static void dp_push_sys_create_player(uint32_t to_id, const DpPlayer& pl) {
    /* DPMSG_CREATEPLAYERORGROUP (ANSI):
     * +0x00 dwType (4)
     * +0x04 dwPlayerType (4)
     * +0x08 dpId (4)
     * +0x0c dwCurrentPlayers (4)
     * +0x10 lpData (4) -> 0
     * +0x14 dwDataSize (4) -> 0
     * +0x18 dpnName (16: dwSize=16, dwFlags=0, lpszShortNameA, lpszLongNameA)
     * +0x28 dpIdParent (4) -> 0
     * +0x2c dwFlags (4)
     */
    DpMessage msg;
    msg.from_id = DPID_SYSMSG;
    msg.to_id = to_id;
    msg.payload.resize(0x30, 0);
    auto w32 = [&](size_t off, uint32_t v) { memcpy(msg.payload.data() + off, &v, 4); };
    w32(0x00, DPSYS_CREATEPLAYERORGROUP);
    w32(0x04, DPPLAYERTYPE_PLAYER);
    w32(0x08, pl.id);
    w32(0x0c, (uint32_t)g_dp.players.size());
    w32(0x18, 16u);
    w32(0x2c, pl.is_host ? DPPLAYER_HOST : 0u);
    g_dp.rx_queue.push_back(std::move(msg));
}

static void dp_push_sys_destroy_player(uint32_t to_id, uint32_t pid) {
    DpMessage msg;
    msg.from_id = DPID_SYSMSG;
    msg.to_id = to_id;
    msg.payload.resize(0x30, 0);
    auto w32 = [&](size_t off, uint32_t v) { memcpy(msg.payload.data() + off, &v, 4); };
    w32(0x00, DPSYS_DESTROYPLAYERORGROUP);
    w32(0x04, DPPLAYERTYPE_PLAYER);
    w32(0x08, pid);
    w32(0x0c, (uint32_t)g_dp.players.size());
    g_dp.rx_queue.push_back(std::move(msg));
}

struct SessionWire {
    uint8_t  guid_instance[16];
    uint8_t  guid_app[16];
    uint32_t flags;
    uint32_t max_players;
    uint32_t cur_players;
    uint32_t user[4];
    char     name[64];
};

struct PlayerWire {
    uint32_t id;
    uint32_t flags;
    char     short_name[64];
};

static void dp_poll_network() {
    if (g_dp.sock < 0) return;
    uint8_t buf[65536];
    for (int iter = 0; iter < 64; ++iter) {
        sockaddr_in src{};
        socklen_t sl = sizeof(src);
        ssize_t n = recvfrom(g_dp.sock, buf, sizeof(buf), 0, (sockaddr*)&src, &sl);
        if (n < (ssize_t)sizeof(WireHeader)) break;

        WireHeader hdr{};
        memcpy(&hdr, buf, sizeof(hdr));
        if (hdr.magic != kPktMagic) continue;
        if (sizeof(WireHeader) + hdr.payload_len > (size_t)n) continue;
        const uint8_t* payload = buf + sizeof(WireHeader);

        switch ((PktType)hdr.type) {
            case PKT_DISCOVER: {
                if (g_dp.in_session && g_dp.is_host) {
                    SessionWire sw{};
                    memcpy(sw.guid_instance, g_dp.guid_instance, 16);
                    memcpy(sw.guid_app, g_dp.guid_app, 16);
                    sw.flags = g_dp.session_flags;
                    sw.max_players = g_dp.max_players;
                    sw.cur_players = (uint32_t)(g_dp.players.empty() ? 1 : g_dp.players.size());
                    memcpy(sw.user, g_dp.user, sizeof(sw.user));
                    snprintf(sw.name, sizeof(sw.name), "%s", g_dp.session_name.c_str());
                    dp_send_wire(src, PKT_SESSION_INFO, 0, 0, &sw, sizeof(sw));
                }
                break;
            }
            case PKT_SESSION_INFO: {
                if (hdr.payload_len < sizeof(SessionWire)) break;
                SessionWire sw{};
                memcpy(&sw, payload, sizeof(sw));
                sw.name[sizeof(sw.name) - 1] = '\0';
                /* Skip our own hosted session */
                if (g_dp.in_session && g_dp.is_host &&
                    memcmp(sw.guid_instance, g_dp.guid_instance, 16) == 0) {
                    break;
                }
                bool found = false;
                for (auto& d : g_dp.discovered) {
                    if (memcmp(d.guid_instance, sw.guid_instance, 16) == 0) {
                        d.flags = sw.flags;
                        d.max_players = sw.max_players;
                        d.cur_players = sw.cur_players;
                        memcpy(d.user, sw.user, sizeof(d.user));
                        d.name = sw.name;
                        d.host_addr = src;
                        d.last_seen = now_sec();
                        found = true;
                        break;
                    }
                }
                if (!found) {
                    DpDiscoveredSession d{};
                    memcpy(d.guid_instance, sw.guid_instance, 16);
                    memcpy(d.guid_app, sw.guid_app, 16);
                    d.flags = sw.flags;
                    d.max_players = sw.max_players;
                    d.cur_players = sw.cur_players;
                    memcpy(d.user, sw.user, sizeof(d.user));
                    d.name = sw.name;
                    d.host_addr = src;
                    d.last_seen = now_sec();
                    g_dp.discovered.push_back(std::move(d));
                }
                break;
            }
            case PKT_JOIN_REQ: {
                if (!g_dp.in_session || !g_dp.is_host) break;
                if (hdr.payload_len < sizeof(PlayerWire)) break;
                PlayerWire pw{};
                memcpy(&pw, payload, sizeof(pw));
                pw.short_name[sizeof(pw.short_name) - 1] = '\0';

                uint32_t assigned = ++g_dp.next_player_id;
                DpPlayer np{};
                np.id = assigned;
                np.short_name = pw.short_name;
                np.long_name = pw.short_name;
                np.is_local = false;
                np.is_host = false;
                np.addr = src;
                np.has_addr = true;

                /* Reply with assigned ID and existing players */
                PlayerWire ack{};
                ack.id = assigned;
                ack.flags = 0;
                snprintf(ack.short_name, sizeof(ack.short_name), "%s", np.short_name.c_str());
                dp_send_wire(src, PKT_JOIN_ACK, g_dp.local_player_id, assigned, &ack, sizeof(ack));
                for (const auto& ep : g_dp.players) {
                    PlayerWire epw{};
                    epw.id = ep.id;
                    epw.flags = ep.is_host ? DPPLAYER_HOST : 0u;
                    snprintf(epw.short_name, sizeof(epw.short_name), "%s", ep.short_name.c_str());
                    dp_send_wire(src, PKT_PLAYER_ADD, g_dp.local_player_id, assigned, &epw, sizeof(epw));
                }
                /* Notify existing remote peers about the new player */
                PlayerWire npw{};
                npw.id = np.id;
                npw.flags = 0;
                snprintf(npw.short_name, sizeof(npw.short_name), "%s", np.short_name.c_str());
                for (const auto& ep : g_dp.players) {
                    if (!ep.is_local && ep.has_addr) {
                        dp_send_wire(ep.addr, PKT_PLAYER_ADD, g_dp.local_player_id, ep.id, &npw, sizeof(npw));
                    }
                }
                g_dp.players.push_back(np);
                if (g_dp.local_player_id) dp_push_sys_create_player(g_dp.local_player_id, np);
                break;
            }
            case PKT_JOIN_ACK: {
                if (hdr.payload_len < sizeof(PlayerWire)) break;
                PlayerWire ack{};
                memcpy(&ack, payload, sizeof(ack));
                if (g_dp.local_player_id && ack.id) {
                    for (auto& p : g_dp.players) {
                        if (p.is_local) p.id = ack.id;
                    }
                    g_dp.local_player_id = ack.id;
                }
                break;
            }
            case PKT_PLAYER_ADD: {
                if (hdr.payload_len < sizeof(PlayerWire)) break;
                PlayerWire pw{};
                memcpy(&pw, payload, sizeof(pw));
                pw.short_name[sizeof(pw.short_name) - 1] = '\0';
                bool exists = false;
                for (const auto& p : g_dp.players) {
                    if (p.id == pw.id) { exists = true; break; }
                }
                if (!exists) {
                    DpPlayer np{};
                    np.id = pw.id;
                    np.short_name = pw.short_name;
                    np.long_name = pw.short_name;
                    np.is_local = false;
                    np.is_host = (pw.flags & DPPLAYER_HOST) != 0;
                    np.addr = src;
                    np.has_addr = true;
                    g_dp.players.push_back(np);
                    if (g_dp.local_player_id) dp_push_sys_create_player(g_dp.local_player_id, np);
                }
                break;
            }
            case PKT_PLAYER_DEL: {
                uint32_t pid = hdr.from_id;
                for (auto it = g_dp.players.begin(); it != g_dp.players.end(); ++it) {
                    if (it->id == pid && !it->is_local) {
                        g_dp.players.erase(it);
                        if (g_dp.local_player_id) dp_push_sys_destroy_player(g_dp.local_player_id, pid);
                        break;
                    }
                }
                break;
            }
            case PKT_APP_DATA: {
                /* If host, relay broadcasts/peer-to-peer messages to other peers */
                if (g_dp.is_host) {
                    for (const auto& p : g_dp.players) {
                        if (!p.is_local && p.has_addr && p.id != hdr.from_id &&
                            (hdr.to_id == DPID_ALLPLAYERS || hdr.to_id == p.id)) {
                            dp_send_wire(p.addr, PKT_APP_DATA, hdr.from_id, hdr.to_id, payload, hdr.payload_len);
                        }
                    }
                }
                if (hdr.to_id == DPID_ALLPLAYERS || hdr.to_id == g_dp.local_player_id) {
                    DpMessage m;
                    m.from_id = hdr.from_id;
                    m.to_id = g_dp.local_player_id ? g_dp.local_player_id : hdr.to_id;
                    m.payload.assign(payload, payload + hdr.payload_len);
                    g_dp.rx_queue.push_back(std::move(m));
                }
                break;
            }
            default:
                break;
        }
    }
}

static void dp_broadcast_discover() {
    if (!dp_open_socket(false)) return;
    uint16_t base = dp_base_port();

    /* Broadcast on LAN + loopback (for local multi-instance testing) */
    for (int off = 0; off < 4; ++off) {
        sockaddr_in bcast{};
        bcast.sin_family = AF_INET;
        bcast.sin_port = htons((uint16_t)(base + off));
        bcast.sin_addr.s_addr = INADDR_BROADCAST;
        dp_send_wire(bcast, PKT_DISCOVER, 0, 0, nullptr, 0);

        sockaddr_in lo{};
        lo.sin_family = AF_INET;
        lo.sin_port = htons((uint16_t)(base + off));
        lo.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
        dp_send_wire(lo, PKT_DISCOVER, 0, 0, nullptr, 0);
    }

    if (!g_dp.target_host.empty()) {
        struct in_addr ia{};
        if (inet_pton(AF_INET, g_dp.target_host.c_str(), &ia) == 1) {
            for (int off = 0; off < 4; ++off) {
                sockaddr_in dst{};
                dst.sin_family = AF_INET;
                dst.sin_port = htons((uint16_t)(base + off));
                dst.sin_addr = ia;
                dp_send_wire(dst, PKT_DISCOVER, 0, 0, nullptr, 0);
            }
        }
    }
}

/* ============================================================
 * IDirectPlayLobby3A methods
 * ============================================================ */
static void dpl_QueryInterface(CPU* cpu) {
    uint32_t me = arg_u32(cpu, 0), pp = arg_u32(cpu, 2);
    if (pp) MEM32(cpu, pp) = me;
    ret_stdcall(cpu, 3, DP_OK);
}
static void dpl_AddRef(CPU* cpu)  { ret_stdcall(cpu, 1, 2); }
static void dpl_Release(CPU* cpu) { ret_stdcall(cpu, 1, 0); }
static void dpl_Connect(CPU* cpu) { ret_stdcall(cpu, 4, DPERR_NOTLOBBIED); }
static void dpl_GetConnectionSettings(CPU* cpu) { ret_stdcall(cpu, 4, DPERR_NOTLOBBIED); }
static void dpl_CreateCompoundAddress(CPU* cpu) {
    /* (this, lpElements, dwElementCount, lpAddress, lpdwAddressSize)
     * DPCOMPOUNDADDRESSELEMENT is 24 bytes:
     *   +0x00 GUID   guidDataType (16 bytes inline)
     *   +0x10 DWORD  dwDataSize
     *   +0x14 LPVOID lpData
     */
    uint32_t elems_va = arg_u32(cpu, 1);
    uint32_t count    = arg_u32(cpu, 2);
    uint32_t out_va   = arg_u32(cpu, 3);
    uint32_t psize_va = arg_u32(cpu, 4);
    if (!psize_va || !elems_va) { ret_stdcall(cpu, 5, DPERR_INVALIDPARAMS); return; }
    if (count > 32u) count = 32u;

    /* Serialize each element as [16-byte GUID][4-byte size][data bytes] */
    uint32_t needed = 4u; /* element count header */
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t elem_va = elems_va + i * 24u;
        if (elem_va + 24u >= GUEST_ARENA_SIZE) break;
        uint32_t sz = MEM32(cpu, elem_va + 0x10u);
        if (sz > 4096u) sz = 4096u;
        needed += 20u + sz;
    }
    uint32_t avail = MEM32(cpu, psize_va);
    MEM32(cpu, psize_va) = needed;
    if (!out_va || avail < needed) {
        ret_stdcall(cpu, 5, DPERR_BUFFERTOOSMALL);
        return;
    }
    uint32_t off = out_va;
    MEM32(cpu, off) = count;
    off += 4u;
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t elem_va = elems_va + i * 24u;
        if (elem_va + 24u >= GUEST_ARENA_SIZE) break;
        uint32_t sz      = MEM32(cpu, elem_va + 0x10u);
        uint32_t data_va = MEM32(cpu, elem_va + 0x14u);
        if (sz > 4096u) sz = 4096u;
        memcpy(cpu->mem + off, cpu->mem + elem_va, 16);
        off += 16u;
        MEM32(cpu, off) = sz;
        off += 4u;
        if (data_va && sz > 0 && data_va + sz < GUEST_ARENA_SIZE) {
            memcpy(cpu->mem + off, cpu->mem + data_va, sz);
        } else if (sz > 0) {
            memset(cpu->mem + off, 0, sz);
        }
        off += sz;
    }
    ret_stdcall(cpu, 5, DP_OK);
}
static void dpl_EnumAddress(CPU* cpu) {
    /* (this, lpEnumAddressCallback, lpAddress, dwAddressSize, lpContext) */
    ret_stdcall(cpu, 5, DP_OK);
}
static void dpl_unimpl(CPU* cpu) {
    dp_log_msg("[DPLAY] Unimplemented IDirectPlayLobby method from 0x%08x\n", cpu->last_call_va);
    ret_stdcall(cpu, 1, DP_OK);
}

/* ============================================================
 * IDirectPlay4A methods
 * ============================================================ */
static void dp_QueryInterface(CPU* cpu) {
    uint32_t me = arg_u32(cpu, 0), pp = arg_u32(cpu, 2);
    if (pp) MEM32(cpu, pp) = me;
    ret_stdcall(cpu, 3, DP_OK);
}
static void dp_AddRef(CPU* cpu)  { ret_stdcall(cpu, 1, 2); }
static void dp_Release(CPU* cpu) { ret_stdcall(cpu, 1, 0); }

static void dp_Close(CPU* cpu) {
    std::lock_guard<std::recursive_mutex> lk(g_dp_mtx);
    dp_log_msg("[DPLAY] Close\n");
    if (g_dp.in_session && g_dp.local_player_id) {
        for (const auto& p : g_dp.players) {
            if (!p.is_local && p.has_addr) {
                dp_send_wire(p.addr, PKT_PLAYER_DEL, g_dp.local_player_id, p.id, nullptr, 0);
            }
        }
    }
    g_dp.in_session = false;
    g_dp.is_host = false;
    g_dp.local_player_id = 0;
    g_dp.players.clear();
    g_dp.rx_queue.clear();
    ret_stdcall(cpu, 1, DP_OK);
}

static void dp_CreatePlayer(CPU* cpu) {
    /* (this, lpidPlayer, lpPlayerName, hEvent, lpData, dwDataSize, dwFlags) */
    std::lock_guard<std::recursive_mutex> lk(g_dp_mtx);
    uint32_t lpid_va   = arg_u32(cpu, 1);
    uint32_t name_va   = arg_u32(cpu, 2);
    uint32_t data_va   = arg_u32(cpu, 4);
    uint32_t data_sz   = arg_u32(cpu, 5);

    std::string sname = "Commander", lname = "Commander";
    if (name_va && name_va + 16u < GUEST_ARENA_SIZE) {
        uint32_t sn_va = MEM32(cpu, name_va + 8u);
        uint32_t ln_va = MEM32(cpu, name_va + 12u);
        if (sn_va && sn_va < GUEST_ARENA_SIZE) sname = guest_cstr_ro(cpu, sn_va);
        if (ln_va && ln_va < GUEST_ARENA_SIZE) lname = guest_cstr_ro(cpu, ln_va);
        else lname = sname;
    }

    uint32_t pid = g_dp.is_host ? 1u : (uint32_t)(100u + (rand() % 9000));
    DpPlayer pl{};
    pl.id = pid;
    pl.short_name = sname;
    pl.long_name = lname;
    pl.is_local = true;
    pl.is_host = g_dp.is_host;
    if (data_va && data_sz > 0 && data_sz <= 4096u && data_va + data_sz < GUEST_ARENA_SIZE) {
        pl.data.assign(cpu->mem + data_va, cpu->mem + data_va + data_sz);
    }
    g_dp.local_player_id = pid;
    g_dp.players.push_back(pl);

    if (!g_dp.is_host && g_dp.in_session) {
        PlayerWire pw{};
        pw.id = pid;
        pw.flags = 0;
        snprintf(pw.short_name, sizeof(pw.short_name), "%s", sname.c_str());
        dp_send_wire(g_dp.host_addr, PKT_JOIN_REQ, pid, 0, &pw, sizeof(pw));
        for (int i = 0; i < 15; ++i) {
            usleep(10000);
            dp_poll_network();
            if (g_dp.local_player_id != pid) break;
        }
        pid = g_dp.local_player_id;
    }

    if (lpid_va) MEM32(cpu, lpid_va) = pid;
    dp_log_msg("[DPLAY] CreatePlayer id=%u name='%s' host=%d\n", pid, sname.c_str(), g_dp.is_host ? 1 : 0);
    ret_stdcall(cpu, 7, DP_OK);
}

static void dp_DestroyPlayer(CPU* cpu) {
    uint32_t pid = arg_u32(cpu, 1);
    for (auto it = g_dp.players.begin(); it != g_dp.players.end(); ++it) {
        if (it->id == pid) {
            g_dp.players.erase(it);
            break;
        }
    }
    if (g_dp.local_player_id == pid) g_dp.local_player_id = 0;
    ret_stdcall(cpu, 2, DP_OK);
}

static void dp_EnumPlayers(CPU* cpu) {
    /* (this, lpguidInstance, lpEnumPlayersCallback2, lpContext, dwFlags) */
    uint32_t cb_va  = arg_u32(cpu, 2);
    uint32_t ctx_va = arg_u32(cpu, 3);
    std::vector<DpPlayer> snap;
    {
        std::lock_guard<std::recursive_mutex> lk(g_dp_mtx);
        dp_poll_network();
        snap = g_dp.players;
        dp_ensure_scratch();
    }
    dp_log_msg("[DPLAY] EnumPlayers cb=0x%08x count=%zu\n", cb_va, snap.size());
    if (!cb_va) { ret_stdcall(cpu, 5, DP_OK); return; }

    uint32_t name_va = g_dp.scratch_va + 256u;
    uint32_t str_va  = g_dp.scratch_va + 320u;

    for (const auto& p : snap) {
        size_t slen = p.short_name.size();
        if (slen > 120) slen = 120;
        memcpy(cpu->mem + str_va, p.short_name.c_str(), slen);
        cpu->mem[str_va + slen] = 0;
        MEM32(cpu, name_va + 0)  = 16u;
        MEM32(cpu, name_va + 4)  = 0u;
        MEM32(cpu, name_va + 8)  = str_va;
        MEM32(cpu, name_va + 12) = str_va;

        uint32_t pflags = (p.is_local ? DPPLAYER_LOCAL : 0u) | (p.is_host ? DPPLAYER_HOST : 0u);
        uint32_t args[5] = { p.id, DPPLAYERTYPE_PLAYER, name_va, pflags, ctx_va };
        uint32_t cont = guest_call_stdcall_n(cpu, cb_va, args, 5);
        if (!cont) break;
    }
    ret_stdcall(cpu, 5, DP_OK);
}

static void dp_EnumSessions(CPU* cpu) {
    /* (this, lpsd, dwTimeout, lpEnumSessionsCallback2, lpContext, dwFlags) */
    uint32_t cb_va  = arg_u32(cpu, 3);
    uint32_t ctx_va = arg_u32(cpu, 4);
    uint32_t flags  = arg_u32(cpu, 5);
    if (flags & 0x00000020u /* DPENUMSESSIONS_STOPASYNC */) {
        ret_stdcall(cpu, 6, DP_OK);
        return;
    }

    std::vector<DpDiscoveredSession> snap;
    {
        std::lock_guard<std::recursive_mutex> lk(g_dp_mtx);
        dp_broadcast_discover();
        bool async = (flags & 0x00000010u /* DPENUMSESSIONS_ASYNC */) != 0;
        int polls = async ? 2 : 6;
        for (int i = 0; i < polls; ++i) {
            dp_poll_network();
            if (!g_dp.discovered.empty()) break;
            usleep(5000);
        }
        double now = now_sec();
        for (auto it = g_dp.discovered.begin(); it != g_dp.discovered.end();) {
            if (now - it->last_seen > 10.0) it = g_dp.discovered.erase(it);
            else ++it;
        }
        snap = g_dp.discovered;
        dp_ensure_scratch();
    }

    if (cb_va) {
        dp_ensure_scratch();
        uint32_t sd_va  = g_dp.scratch_va + 512u;
        uint32_t str_va = g_dp.scratch_va + 640u;
        uint32_t to_va  = g_dp.scratch_va + 768u;
        MEM32(cpu, to_va) = 0;

        for (const auto& d : snap) {
            memset(cpu->mem + sd_va, 0, 80);
            size_t nlen = d.name.size();
            if (nlen > 63) nlen = 63;
            memcpy(cpu->mem + str_va, d.name.c_str(), nlen);
            cpu->mem[str_va + nlen] = 0;

            MEM32(cpu, sd_va + 0x00) = 80u;
            MEM32(cpu, sd_va + 0x04) = d.flags;
            memcpy(cpu->mem + sd_va + 0x08, d.guid_instance, 16);
            memcpy(cpu->mem + sd_va + 0x18, d.guid_app, 16);
            MEM32(cpu, sd_va + 0x28) = d.max_players;
            MEM32(cpu, sd_va + 0x2c) = d.cur_players;
            MEM32(cpu, sd_va + 0x30) = str_va;
            MEM32(cpu, sd_va + 0x34) = 0u;
            MEM32(cpu, sd_va + 0x40) = d.user[0];
            MEM32(cpu, sd_va + 0x44) = d.user[1];
            MEM32(cpu, sd_va + 0x48) = d.user[2];
            MEM32(cpu, sd_va + 0x4c) = d.user[3];

            uint32_t args[4] = { sd_va, to_va, 0u, ctx_va };
            uint32_t cont = guest_call_stdcall_n(cpu, cb_va, args, 4);
            if (!cont) break;
        }
    }
    ret_stdcall(cpu, 6, DP_OK);
}

static void dp_GetCaps(CPU* cpu) {
    /* (this, lpDPCaps, dwFlags) */
    uint32_t caps_va = arg_u32(cpu, 1);
    if (caps_va) {
        uint32_t sz = MEM32(cpu, caps_va);
        if (sz < 40u) sz = 40u;
        memset(cpu->mem + caps_va, 0, 40);
        MEM32(cpu, caps_va + 0x00) = sz;
        MEM32(cpu, caps_va + 0x04) = (g_dp.is_host ? 0x00000002u : 0u) | 0x00000004u; /* ISHOST | GUARANTEEDSUPPORTED */
        MEM32(cpu, caps_va + 0x08) = 65535u;  /* dwMaxBufferSize */
        MEM32(cpu, caps_va + 0x0c) = 1024u;   /* dwMaxQueueSize */
        MEM32(cpu, caps_va + 0x10) = 8u;      /* dwMaxPlayers */
        MEM32(cpu, caps_va + 0x14) = 100000u; /* dwHundredBaud */
        MEM32(cpu, caps_va + 0x18) = 10u;     /* dwLatency */
        MEM32(cpu, caps_va + 0x1c) = 8u;      /* dwMaxLocalPlayers */
        MEM32(cpu, caps_va + 0x20) = 20u;     /* dwHeaderLength */
        MEM32(cpu, caps_va + 0x24) = 5000u;   /* dwTimeout */
    }
    ret_stdcall(cpu, 3, DP_OK);
}

static void dp_GetMessageCount(CPU* cpu) {
    uint32_t cnt_va = arg_u32(cpu, 2);
    dp_poll_network();
    if (cnt_va) MEM32(cpu, cnt_va) = (uint32_t)g_dp.rx_queue.size();
    ret_stdcall(cpu, 3, DP_OK);
}

static void dp_GetPlayerData(CPU* cpu) {
    uint32_t pid = arg_u32(cpu, 1), data_va = arg_u32(cpu, 2), psz_va = arg_u32(cpu, 3);
    for (const auto& p : g_dp.players) {
        if (p.id == pid) {
            uint32_t need = (uint32_t)p.data.size();
            uint32_t avail = psz_va ? MEM32(cpu, psz_va) : 0;
            if (psz_va) MEM32(cpu, psz_va) = need;
            if (need == 0) { ret_stdcall(cpu, 5, DP_OK); return; }
            if (!data_va || avail < need) { ret_stdcall(cpu, 5, DPERR_BUFFERTOOSMALL); return; }
            memcpy(cpu->mem + data_va, p.data.data(), need);
            ret_stdcall(cpu, 5, DP_OK);
            return;
        }
    }
    if (psz_va) MEM32(cpu, psz_va) = 0;
    ret_stdcall(cpu, 5, DPERR_INVALIDPLAYER);
}

static void dp_GetSessionDesc(CPU* cpu) {
    uint32_t data_va = arg_u32(cpu, 1), psz_va = arg_u32(cpu, 2);
    uint32_t need = 80u + (uint32_t)g_dp.session_name.size() + 1u;
    uint32_t avail = psz_va ? MEM32(cpu, psz_va) : 0;
    if (psz_va) MEM32(cpu, psz_va) = need;
    if (!data_va || avail < need) { ret_stdcall(cpu, 3, DPERR_BUFFERTOOSMALL); return; }
    memset(cpu->mem + data_va, 0, 80);
    MEM32(cpu, data_va + 0x00) = 80u;
    MEM32(cpu, data_va + 0x04) = g_dp.session_flags;
    memcpy(cpu->mem + data_va + 0x08, g_dp.guid_instance, 16);
    memcpy(cpu->mem + data_va + 0x18, g_dp.guid_app, 16);
    MEM32(cpu, data_va + 0x28) = g_dp.max_players;
    MEM32(cpu, data_va + 0x2c) = (uint32_t)g_dp.players.size();
    uint32_t name_va = data_va + 80u;
    memcpy(cpu->mem + name_va, g_dp.session_name.c_str(), g_dp.session_name.size() + 1u);
    MEM32(cpu, data_va + 0x30) = name_va;
    MEM32(cpu, data_va + 0x40) = g_dp.user[0];
    MEM32(cpu, data_va + 0x44) = g_dp.user[1];
    MEM32(cpu, data_va + 0x48) = g_dp.user[2];
    MEM32(cpu, data_va + 0x4c) = g_dp.user[3];
    ret_stdcall(cpu, 3, DP_OK);
}

static uint32_t dp_open_impl(CPU* cpu, uint32_t sd_va, uint32_t flags) {
    std::lock_guard<std::recursive_mutex> lk(g_dp_mtx);
    dp_log_msg("[DPLAY] Open sd=0x%08x flags=0x%x\n", sd_va, flags);

    g_dp.players.clear();
    g_dp.rx_queue.clear();
    g_dp.local_player_id = 0;

    if (flags & DPOPEN_CREATE) {
        if (!dp_open_socket(true)) {
            dp_log_msg("[DPLAY] Open(CREATE) failed to open UDP socket\n");
            return DPERR_GENERIC;
        }
        g_dp.in_session = true;
        g_dp.is_host = true;
        g_dp.next_player_id = 1;
        if (sd_va && sd_va + 0x50u < GUEST_ARENA_SIZE) {
            g_dp.session_flags = MEM32(cpu, sd_va + 0x04);
            memcpy(g_dp.guid_instance, cpu->mem + sd_va + 0x08, 16);
            memcpy(g_dp.guid_app, cpu->mem + sd_va + 0x18, 16);
            g_dp.max_players = MEM32(cpu, sd_va + 0x28);
            if (g_dp.max_players == 0 || g_dp.max_players > 8) g_dp.max_players = 8;
            uint32_t name_va = MEM32(cpu, sd_va + 0x30);
            g_dp.session_name = (name_va && name_va < GUEST_ARENA_SIZE) ? guest_cstr_ro(cpu, name_va) : "KKND2 LAN Game";
            g_dp.user[0] = MEM32(cpu, sd_va + 0x40);
            g_dp.user[1] = MEM32(cpu, sd_va + 0x44);
            g_dp.user[2] = MEM32(cpu, sd_va + 0x48);
            g_dp.user[3] = MEM32(cpu, sd_va + 0x4c);
        }
        bool all_zero = true;
        for (int i = 0; i < 16; ++i) if (g_dp.guid_instance[i]) all_zero = false;
        if (all_zero) {
            uint32_t r0 = (uint32_t)time(nullptr) ^ (uint32_t)getpid();
            uint32_t r1 = (uint32_t)rand();
            memcpy(g_dp.guid_instance + 0, &r0, 4);
            memcpy(g_dp.guid_instance + 4, &r1, 4);
            if (sd_va && sd_va + 0x18u < GUEST_ARENA_SIZE) memcpy(cpu->mem + sd_va + 0x08, g_dp.guid_instance, 16);
        }
        dp_log_msg("[DPLAY] Hosted session '%s' on UDP port %u\n",
                   g_dp.session_name.c_str(), g_dp.bound_port);
        return DP_OK;
    }

    if (flags & DPOPEN_JOIN) {
        if (!dp_open_socket(false)) return DPERR_GENERIC;
        uint8_t want_guid[16]{};
        if (sd_va && sd_va + 0x18u < GUEST_ARENA_SIZE) memcpy(want_guid, cpu->mem + sd_va + 0x08, 16);
        bool matched = false;
        for (const auto& d : g_dp.discovered) {
            if (memcmp(d.guid_instance, want_guid, 16) == 0) {
                g_dp.host_addr = d.host_addr;
                g_dp.session_name = d.name;
                memcpy(g_dp.guid_instance, d.guid_instance, 16);
                memcpy(g_dp.guid_app, d.guid_app, 16);
                g_dp.max_players = d.max_players;
                matched = true;
                break;
            }
        }
        if (!matched && !g_dp.target_host.empty()) {
            struct in_addr ia{};
            if (inet_pton(AF_INET, g_dp.target_host.c_str(), &ia) == 1) {
                g_dp.host_addr.sin_family = AF_INET;
                g_dp.host_addr.sin_addr = ia;
                g_dp.host_addr.sin_port = htons(dp_base_port());
                matched = true;
            }
        }
        if (!matched) return DPERR_GENERIC;
        g_dp.in_session = true;
        g_dp.is_host = false;
        dp_log_msg("[DPLAY] Joined session '%s'\n", g_dp.session_name.c_str());
        return DP_OK;
    }

    return DP_OK;
}

static void dp_Open(CPU* cpu) {
    /* (this, lpsd, dwFlags) */
    ret_stdcall(cpu, 3, dp_open_impl(cpu, arg_u32(cpu, 1), arg_u32(cpu, 2)));
}

static void dp_SecureOpen(CPU* cpu) {
    /* (this, lpsd, dwFlags, lpSecurity, lpCredentials) */
    ret_stdcall(cpu, 5, dp_open_impl(cpu, arg_u32(cpu, 1), arg_u32(cpu, 2)));
}

static void dp_Receive(CPU* cpu) {
    /* (this, lpidFrom, lpidTo, dwFlags, lpData, lpdwDataSize) */
    std::lock_guard<std::recursive_mutex> lk(g_dp_mtx);
    uint32_t pfrom = arg_u32(cpu, 1);
    uint32_t pto   = arg_u32(cpu, 2);
    uint32_t flags = arg_u32(cpu, 3);
    uint32_t pdata = arg_u32(cpu, 4);
    uint32_t psz   = arg_u32(cpu, 5);

    dp_poll_network();
    if (g_dp.rx_queue.empty()) {
        ret_stdcall(cpu, 6, DPERR_NOMESSAGES);
        return;
    }
    const DpMessage& m = g_dp.rx_queue.front();
    uint32_t need = (uint32_t)m.payload.size();
    uint32_t avail = psz ? MEM32(cpu, psz) : 0u;
    if (psz) MEM32(cpu, psz) = need;
    if (!pdata || avail < need) {
        ret_stdcall(cpu, 6, DPERR_BUFFERTOOSMALL);
        return;
    }
    if (need > 0 && pdata + need < GUEST_ARENA_SIZE) memcpy(cpu->mem + pdata, m.payload.data(), need);
    if (pfrom) MEM32(cpu, pfrom) = m.from_id;
    if (pto)   MEM32(cpu, pto)   = m.to_id;
    if (!(flags & DPRECEIVE_PEEK)) {
        g_dp.rx_queue.pop_front();
    }
    ret_stdcall(cpu, 6, DP_OK);
}

static void dp_Send(CPU* cpu) {
    /* (this, idFrom, idTo, dwFlags, lpData, dwDataSize) */
    uint32_t id_from = arg_u32(cpu, 1);
    uint32_t id_to   = arg_u32(cpu, 2);
    uint32_t data_va = arg_u32(cpu, 4);
    uint32_t data_sz = arg_u32(cpu, 5);

    if (data_va && data_sz > 0 && data_sz <= 65000u && g_dp.in_session) {
        if (g_dp.is_host) {
            for (const auto& p : g_dp.players) {
                if (!p.is_local && p.has_addr && (id_to == DPID_ALLPLAYERS || id_to == p.id)) {
                    dp_send_wire(p.addr, PKT_APP_DATA, id_from, id_to, cpu->mem + data_va, data_sz);
                }
            }
        } else {
            dp_send_wire(g_dp.host_addr, PKT_APP_DATA, id_from, id_to, cpu->mem + data_va, data_sz);
        }
    }
    ret_stdcall(cpu, 6, DP_OK);
}

static void dp_SetPlayerData(CPU* cpu) {
    uint32_t pid = arg_u32(cpu, 1), data_va = arg_u32(cpu, 2), data_sz = arg_u32(cpu, 3);
    for (auto& p : g_dp.players) {
        if (p.id == pid) {
            if (data_va && data_sz > 0 && data_sz <= 4096u) {
                p.data.assign(cpu->mem + data_va, cpu->mem + data_va + data_sz);
            } else {
                p.data.clear();
            }
            break;
        }
    }
    ret_stdcall(cpu, 5, DP_OK);
}

static void dp_SetSessionDesc(CPU* cpu) {
    uint32_t sd_va = arg_u32(cpu, 1);
    if (sd_va) {
        g_dp.session_flags = MEM32(cpu, sd_va + 0x04);
        g_dp.max_players = MEM32(cpu, sd_va + 0x28);
        uint32_t name_va = MEM32(cpu, sd_va + 0x30);
        if (name_va) g_dp.session_name = guest_cstr_ro(cpu, name_va);
        g_dp.user[0] = MEM32(cpu, sd_va + 0x40);
        g_dp.user[1] = MEM32(cpu, sd_va + 0x44);
        g_dp.user[2] = MEM32(cpu, sd_va + 0x48);
        g_dp.user[3] = MEM32(cpu, sd_va + 0x4c);
    }
    ret_stdcall(cpu, 3, DP_OK);
}


static void dp_GetPlayerAddress(CPU* cpu) {
    /* (this, idPlayer, lpAddress, lpdwAddressSize) */
    uint32_t psize_va = arg_u32(cpu, 3);
    if (psize_va) MEM32(cpu, psize_va) = 0u;
    ret_stdcall(cpu, 4, DPERR_GENERIC);
}

static void dp_EnumConnections(CPU* cpu) {
    /* (this, lpguidApplication, lpEnumCallback, lpContext, dwFlags) */
    uint32_t cb_va  = arg_u32(cpu, 2);
    uint32_t ctx_va = arg_u32(cpu, 3);
    if (!cb_va) { ret_stdcall(cpu, 5, DP_OK); return; }

    dp_ensure_scratch();
    uint32_t guid_va = g_dp.scratch_va + 0u;
    uint32_t conn_va = g_dp.scratch_va + 32u;
    uint32_t name_va = g_dp.scratch_va + 64u;
    uint32_t str_va  = g_dp.scratch_va + 96u;

    memcpy(cpu->mem + guid_va, kDPSPGUID_TCPIP, 16);
    memset(cpu->mem + conn_va, 0, 32);
    memcpy(cpu->mem + conn_va, kDPSPGUID_TCPIP, 16);

    const char* sp_name = "Internet TCP/IP Connection For DirectPlay";
    memcpy(cpu->mem + str_va, sp_name, strlen(sp_name) + 1);

    MEM32(cpu, name_va + 0)  = 16u;
    MEM32(cpu, name_va + 4)  = 0u;
    MEM32(cpu, name_va + 8)  = str_va;
    MEM32(cpu, name_va + 12) = str_va;

    uint32_t tbl1 = MEM32(cpu, 0x004b9238u);
    uint32_t tbl2 = MEM32(cpu, 0x004b923cu);
    int m1 = (tbl1 && tbl1 + 16u < GUEST_ARENA_SIZE) ? (memcmp(cpu->mem + tbl1, kDPSPGUID_TCPIP, 16) == 0) : 0;
    int m2 = (tbl2 && tbl2 + 16u < GUEST_ARENA_SIZE) ? (memcmp(cpu->mem + tbl2, kDPSPGUID_TCPIP, 16) == 0) : 0;
    dp_log_msg("[DPLAY] EnumConnections cb=0x%08x ctx=0x%08x tbl1=0x%08x(match=%d) tbl2=0x%08x(match=%d)\n",
               cb_va, ctx_va, tbl1, m1, tbl2, m2);

    /* Callback signature: BOOL CALLBACK EnumConnectionsCallback(
     *   LPCGUID lpguidSP, LPVOID lpConnection, DWORD dwConnectionSize,
     *   LPCDPNAME lpName, DWORD dwFlags, LPVOID lpContext) */
    uint32_t args[6] = { guid_va, conn_va, 16u, name_va, 0u, ctx_va };
    uint32_t cb_ret = guest_call_stdcall_n(cpu, cb_va, args, 6);
    dp_log_msg("[DPLAY] EnumConnections cb returned %u\n", cb_ret);
    ret_stdcall(cpu, 5, DP_OK);
}

static void dp_InitializeConnection(CPU* cpu) {
    /* (this, lpConnection, dwFlags) */
    uint32_t conn_va = arg_u32(cpu, 1);
    g_dp.target_host.clear();
    if (conn_va) {
        /* Try parsing our CreateCompoundAddress TLV format to extract DPAID_INet IP */
        uint32_t cnt = MEM32(cpu, conn_va);
        if (cnt > 0 && cnt <= 16u) {
            uint32_t off = conn_va + 4u;
            for (uint32_t i = 0; i < cnt; ++i) {
                if (off + 20u >= GUEST_ARENA_SIZE) break;
                const uint8_t* g = cpu->mem + off;
                uint32_t sz = MEM32(cpu, off + 16u);
                off += 20u;
                if (sz > 4096u || off + sz >= GUEST_ARENA_SIZE) break;
                if (memcmp(g, kDPAID_INet, 16) == 0 && sz > 0) {
                    std::string s((const char*)(cpu->mem + off), strnlen((const char*)(cpu->mem + off), sz));
                    if (!s.empty()) g_dp.target_host = s;
                }
                off += sz;
            }
        }
    }
    dp_open_socket(false);
    dp_log_msg("[DPLAY] InitializeConnection (target='%s')\n",
               g_dp.target_host.empty() ? "LAN broadcast" : g_dp.target_host.c_str());
    ret_stdcall(cpu, 3, DP_OK);
}

static void dp_SendChatMessage(CPU* cpu) {
    /* (this, idFrom, idTo, dwFlags, lpChatMessage) */
    ret_stdcall(cpu, 5, DP_OK);
}

static void dp_GetPlayerFlags(CPU* cpu) {
    /* (this, idPlayer, lpdwFlags) */
    std::lock_guard<std::recursive_mutex> lk(g_dp_mtx);
    uint32_t pid = arg_u32(cpu, 1), pflags = arg_u32(cpu, 2);
    uint32_t fl = 0;
    for (const auto& p : g_dp.players) {
        if (p.id == pid) {
            if (p.is_local) fl |= DPPLAYER_LOCAL;
            if (p.is_host)  fl |= DPPLAYER_HOST;
            break;
        }
    }
    if (pflags) MEM32(cpu, pflags) = fl;
    ret_stdcall(cpu, 3, DP_OK);
}

static void dp_unimpl(CPU* cpu) {
    dp_log_msg("[DPLAY] Unimplemented IDirectPlay method from 0x%08x\n", cpu->last_call_va);
    ret_stdcall(cpu, 1, DP_OK);
}

static void init_dplay_vtables(CPU* cpu) {
    if (g_dp.dp_vtable_va) return;

    auto make_vt = [&](int n, const char* pfx, Win32Handler def) -> uint32_t {
        uint32_t vt = ddraw_mem_alloc((uint32_t)n * 4u);
        for (int i = 0; i < n; ++i) {
            char name[48];
            snprintf(name, sizeof(name), "%s::Slot%02x", pfx, i * 4);
            MEM32(cpu, vt + (uint32_t)i * 4u) = win32_register_com_thunk(name, def);
        }
        return vt;
    };

    /* IDirectPlay4A (56 slots: +0x00..+0xdc) */
    g_dp.dp_vtable_va = make_vt(56, "IDirectPlay4A", dp_unimpl);
    MEM32(cpu, g_dp.dp_vtable_va + 0x00) = win32_register_com_thunk("IDP4::QI", dp_QueryInterface);
    MEM32(cpu, g_dp.dp_vtable_va + 0x04) = win32_register_com_thunk("IDP4::AddRef", dp_AddRef);
    MEM32(cpu, g_dp.dp_vtable_va + 0x08) = win32_register_com_thunk("IDP4::Release", dp_Release);
    MEM32(cpu, g_dp.dp_vtable_va + 0x10) = win32_register_com_thunk("IDP4::Close", dp_Close);
    MEM32(cpu, g_dp.dp_vtable_va + 0x18) = win32_register_com_thunk("IDP4::CreatePlayer", dp_CreatePlayer);
    MEM32(cpu, g_dp.dp_vtable_va + 0x24) = win32_register_com_thunk("IDP4::DestroyPlayer", dp_DestroyPlayer);
    MEM32(cpu, g_dp.dp_vtable_va + 0x30) = win32_register_com_thunk("IDP4::EnumPlayers", dp_EnumPlayers);
    MEM32(cpu, g_dp.dp_vtable_va + 0x34) = win32_register_com_thunk("IDP4::EnumSessions", dp_EnumSessions);
    MEM32(cpu, g_dp.dp_vtable_va + 0x38) = win32_register_com_thunk("IDP4::GetCaps", dp_GetCaps);
    MEM32(cpu, g_dp.dp_vtable_va + 0x44) = win32_register_com_thunk("IDP4::GetMessageCount", dp_GetMessageCount);
    MEM32(cpu, g_dp.dp_vtable_va + 0x48) = win32_register_com_thunk("IDP4::GetPlayerAddress", dp_GetPlayerAddress);
    MEM32(cpu, g_dp.dp_vtable_va + 0x50) = win32_register_com_thunk("IDP4::GetPlayerData", dp_GetPlayerData);
    MEM32(cpu, g_dp.dp_vtable_va + 0x58) = win32_register_com_thunk("IDP4::GetSessionDesc", dp_GetSessionDesc);
    MEM32(cpu, g_dp.dp_vtable_va + 0x60) = win32_register_com_thunk("IDP4::Open", dp_Open);
    MEM32(cpu, g_dp.dp_vtable_va + 0x64) = win32_register_com_thunk("IDP4::Receive", dp_Receive);
    MEM32(cpu, g_dp.dp_vtable_va + 0x68) = win32_register_com_thunk("IDP4::Send", dp_Send);
    MEM32(cpu, g_dp.dp_vtable_va + 0x74) = win32_register_com_thunk("IDP4::SetPlayerData", dp_SetPlayerData);
    MEM32(cpu, g_dp.dp_vtable_va + 0x7c) = win32_register_com_thunk("IDP4::SetSessionDesc", dp_SetSessionDesc);
    MEM32(cpu, g_dp.dp_vtable_va + 0x8c) = win32_register_com_thunk("IDP4::EnumConnections", dp_EnumConnections);
    MEM32(cpu, g_dp.dp_vtable_va + 0x98) = win32_register_com_thunk("IDP4::InitializeConnection", dp_InitializeConnection);
    MEM32(cpu, g_dp.dp_vtable_va + 0x9c) = win32_register_com_thunk("IDP4::SecureOpen", dp_SecureOpen);
    MEM32(cpu, g_dp.dp_vtable_va + 0xa0) = win32_register_com_thunk("IDP4::SendChatMessage", dp_SendChatMessage);
    MEM32(cpu, g_dp.dp_vtable_va + 0xb8) = win32_register_com_thunk("IDP4::GetPlayerFlags", dp_GetPlayerFlags);

    /* IDirectPlayLobby3A (24 slots: +0x00..+0x5c) */
    g_dp.dpl_vtable_va = make_vt(24, "IDirectPlayLobby3A", dpl_unimpl);
    MEM32(cpu, g_dp.dpl_vtable_va + 0x00) = win32_register_com_thunk("IDPL3::QI", dpl_QueryInterface);
    MEM32(cpu, g_dp.dpl_vtable_va + 0x04) = win32_register_com_thunk("IDPL3::AddRef", dpl_AddRef);
    MEM32(cpu, g_dp.dpl_vtable_va + 0x08) = win32_register_com_thunk("IDPL3::Release", dpl_Release);
    MEM32(cpu, g_dp.dpl_vtable_va + 0x0c) = win32_register_com_thunk("IDPL3::Connect", dpl_Connect);
    MEM32(cpu, g_dp.dpl_vtable_va + 0x14) = win32_register_com_thunk("IDPL3::EnumAddress", dpl_EnumAddress);
    MEM32(cpu, g_dp.dpl_vtable_va + 0x20) = win32_register_com_thunk("IDPL3::GetConnectionSettings", dpl_GetConnectionSettings);
    MEM32(cpu, g_dp.dpl_vtable_va + 0x38) = win32_register_com_thunk("IDPL3::CreateCompoundAddress", dpl_CreateCompoundAddress);

    g_dp.dp_obj_va = ddraw_mem_alloc(16);
    MEM32(cpu, g_dp.dp_obj_va) = g_dp.dp_vtable_va;
    g_dp.dpl_obj_va = ddraw_mem_alloc(16);
    MEM32(cpu, g_dp.dpl_obj_va) = g_dp.dpl_vtable_va;
}

static void h_CoCreateInstance_dplay(CPU* cpu) {
    /* (rclsid, pUnkOuter, dwClsContext, riid, ppv) */
    uint32_t clsid_va = arg_u32(cpu, 0);
    uint32_t riid_va  = arg_u32(cpu, 3);
    uint32_t ppv_va   = arg_u32(cpu, 4);
    if (!clsid_va || !ppv_va) {
        ret_stdcall(cpu, 5, DPERR_INVALIDPARAMS);
        return;
    }
    init_dplay_vtables(cpu);
    const uint8_t* g = cpu->mem + clsid_va;
    if (clsid_va == 0x004ac418u || memcmp(g, kCLSID_DirectPlay, 16) == 0) {
        MEM32(cpu, ppv_va) = g_dp.dp_obj_va;
        dp_log_msg("[DPLAY] CoCreateInstance(CLSID_DirectPlay va=0x%08x riid=0x%08x) -> 0x%08x\n",
                   clsid_va, riid_va, g_dp.dp_obj_va);
        ret_stdcall(cpu, 5, DP_OK);
        return;
    }
    if (clsid_va == 0x004ac3f8u || memcmp(g, kCLSID_DirectPlayLobby, 16) == 0) {
        MEM32(cpu, ppv_va) = g_dp.dpl_obj_va;
        dp_log_msg("[DPLAY] CoCreateInstance(CLSID_DirectPlayLobby va=0x%08x riid=0x%08x) -> 0x%08x\n",
                   clsid_va, riid_va, g_dp.dpl_obj_va);
        ret_stdcall(cpu, 5, DP_OK);
        return;
    }
    dp_log_msg("[DPLAY] CoCreateInstance UNKNOWN clsid_va=0x%08x %02x%02x%02x%02x-%02x%02x-%02x%02x\n",
               clsid_va, g[3], g[2], g[1], g[0], g[5], g[4], g[7], g[6]);
    ret_stdcall(cpu, 5, 0x80040154u /* REGDB_E_CLASSNOTREG */);
}

static void h_DirectPlayCreate_dplay(CPU* cpu) {
    /* (lpGUID, lplpDP, pUnk) */
    uint32_t ppv_va = arg_u32(cpu, 1);
    init_dplay_vtables(cpu);
    if (ppv_va) MEM32(cpu, ppv_va) = g_dp.dp_obj_va;
    fprintf(stderr, "[DPLAY] DirectPlayCreate -> 0x%08x\n", g_dp.dp_obj_va);
    ret_stdcall(cpu, 3, DP_OK);
}

void win32_register_dplay(void (*reg)(uint32_t, const char*, Win32Handler)) {
    reg(0x004ab01cu, "DirectPlayCreate", h_DirectPlayCreate_dplay);
    reg(0x004ab2bcu, "CoCreateInstance", h_CoCreateInstance_dplay);
}
