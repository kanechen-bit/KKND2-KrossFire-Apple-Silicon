#include "win32_hle.h"
#include "mem.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <dirent.h>
#include <errno.h>
#include <fcntl.h>
#include <fnmatch.h>
#include <sys/stat.h>
#include <sys/time.h>
#include <sys/statvfs.h>
#include <time.h>
#include <unistd.h>
#include <string>
#include <vector>
#include <unordered_map>
#include <mutex>
#include <condition_variable>
#include <thread>
#include <atomic>
#include <memory>
#include <chrono>
#include <algorithm>
#include <strings.h>

/* ============================================================
 * Case-insensitive Windows -> POSIX path translation
 * ============================================================ */
static std::string win_to_posix_path(const char* in_path, int for_write) {
    if (!in_path || !*in_path) return ".";
    std::string p = in_path;
    for (char& c : p) if (c == '\\') c = '/';

    /* Strip drive letter prefix e.g. "C:/..." or "D:/..." */
    if (p.size() >= 2 && isalpha((unsigned char)p[0]) && p[1] == ':') {
        if (p.size() >= 3 && p[2] == '/') p = p.substr(3);
        else p = p.substr(2);
    }
    while (p.rfind("./", 0) == 0) p = p.substr(2);
    if (p.empty() || p == ".") return std::string(g_rt_cfg.game_dir);

    /* Walk components resolving case-insensitively inside game_dir (or absolute path if already POSIX under game_dir) */
    std::string base = g_rt_cfg.game_dir;
    if (p[0] == '/' && p.rfind(base, 0) == 0) {
        p = p.substr(base.size());
        if (!p.empty() && p[0] == '/') p = p.substr(1);
    } else if (p[0] == '/') {
        return p;
    }

    std::string cur = base;
    size_t pos = 0;
    while (pos < p.size()) {
        size_t slash = p.find('/', pos);
        std::string comp = (slash == std::string::npos) ? p.substr(pos) : p.substr(pos, slash - pos);
        pos = (slash == std::string::npos) ? p.size() : slash + 1;
        if (comp.empty() || comp == ".") continue;
        if (comp == "..") {
            size_t ls = cur.rfind('/');
            if (ls != std::string::npos && cur.size() > base.size()) cur = cur.substr(0, ls);
            continue;
        }
        std::string exact = cur + "/" + comp;
        struct stat st;
        if (stat(exact.c_str(), &st) == 0) {
            cur = exact;
            continue;
        }
        /* Case-insensitive directory lookup */
        DIR* d = opendir(cur.c_str());
        std::string matched;
        if (d) {
            struct dirent* de;
            while ((de = readdir(d)) != nullptr) {
                if (strcasecmp(de->d_name, comp.c_str()) == 0) {
                    matched = cur + "/" + de->d_name;
                    break;
                }
            }
            closedir(d);
        }
        if (!matched.empty()) {
            cur = matched;
        } else if (for_write) {
            cur = exact;
        } else {
            cur = exact;
        }
    }
    return cur;
}

/* ============================================================
 * File, Mapping & FindFirst handles
 * ============================================================ */
struct FileHandle {
    int fd;
    bool is_std;
    std::string path;
    uint32_t size;
};
struct MapHandle {
    int fd;
    uint32_t size;
    uint32_t mapped_va;
};
struct FindHandle {
    std::string dir;
    std::string pattern;
    std::vector<std::string> matches;
    size_t idx;
};

struct SyncObj {
    bool is_thread;
    bool manual_reset;
    bool signaled;
    std::mutex mtx;
    std::condition_variable cv;
};

static std::recursive_mutex g_k32_mtx;
static std::mutex g_cs_mtx;
static std::unordered_map<uint32_t, std::recursive_mutex*> g_cs_map;
static std::unordered_map<uint32_t, std::shared_ptr<SyncObj>> g_sync_objs;

static std::unordered_map<uint32_t, FileHandle> g_files;
static std::unordered_map<uint32_t, MapHandle>  g_maps;
static std::unordered_map<uint32_t, FindHandle> g_finds;
static std::atomic<uint32_t> g_next_handle{0x100u};
static thread_local std::unordered_map<uint32_t, uint32_t> g_tls_slots;
static std::atomic<uint32_t> g_next_tls{1};
static thread_local uint32_t g_current_tid = 1001u;
static std::atomic<uint32_t> g_next_tid{1002u};
static uint32_t g_env_a_va = 0, g_env_w_va = 0, g_cmdline_va = 0, g_unhandled_filter_va = 0;

static uint64_t g_boot_ms = 0;
static uint64_t now_ms() {
    struct timeval tv;
    gettimeofday(&tv, nullptr);
    uint64_t ms = (uint64_t)tv.tv_sec * 1000ULL + (uint64_t)tv.tv_usec / 1000ULL;
    if (!g_boot_ms) g_boot_ms = ms;
    return ms;
}

static void init_crt_strings(CPU* cpu) {
    if (g_cmdline_va) return;
    g_cmdline_va = SCRATCH_BASE_VA + 0x1000u;
    snprintf((char*)(cpu->mem + g_cmdline_va), 256, "\"KKND2.exe\"");

    g_env_a_va = SCRATCH_BASE_VA + 0x2000u;
    const char* env_a = "PATH=C:\\KKND2\0TEMP=C:\\TEMP\0WINDIR=C:\\WINDOWS\0\0";
    memcpy(cpu->mem + g_env_a_va, env_a, 46);

    g_env_w_va = SCRATCH_BASE_VA + 0x3000u;
    for (int i = 0; i < 46; i++) {
        MEM16(cpu, g_env_w_va + i * 2) = (uint16_t)(uint8_t)env_a[i];
    }
}

/* ============================================================
 * KERNEL32 Implementations
 * ============================================================ */
static void h_GetVersion(CPU* cpu) { ret_stdcall(cpu, 0, 0x040A08AEu); } /* Win98 / Win32 4.10 */

static void h_GetCommandLineA(CPU* cpu) {
    init_crt_strings(cpu);
    ret_stdcall(cpu, 0, g_cmdline_va);
}

static void h_GetStartupInfoA(CPU* cpu) {
    uint32_t p = arg_u32(cpu, 0);
    if (p) {
        memset(cpu->mem + p, 0, 68);
        MEM32(cpu, p + 0) = 68; /* cb */
        MEM32(cpu, p + 48) = 1; /* SW_SHOWNORMAL */
    }
    ret_stdcall(cpu, 1, 0);
}

static void h_GetEnvironmentStrings(CPU* cpu) {
    init_crt_strings(cpu);
    ret_stdcall(cpu, 0, g_env_a_va);
}
static void h_GetEnvironmentStringsW(CPU* cpu) {
    init_crt_strings(cpu);
    ret_stdcall(cpu, 0, g_env_w_va);
}
static void h_FreeEnvironmentStringsA(CPU* cpu) { ret_stdcall(cpu, 1, 1); }
static void h_FreeEnvironmentStringsW(CPU* cpu) { ret_stdcall(cpu, 1, 1); }

static void h_GetModuleHandleA(CPU* cpu) {
    uint32_t p = arg_u32(cpu, 0);
    if (!p) { ret_stdcall(cpu, 1, PE_IMAGE_BASE); return; }
    const char* name = guest_cstr_ro(cpu, p);
    if (strcasecmp(name, "KKND2.exe") == 0 || strcasecmp(name, "KERNEL32.dll") == 0 ||
        strcasecmp(name, "KERNEL32") == 0 || strcasecmp(name, "USER32.dll") == 0) {
        ret_stdcall(cpu, 1, strcasecmp(name, "KKND2.exe") == 0 ? PE_IMAGE_BASE : 0x70000000u);
    } else {
        ret_stdcall(cpu, 1, 0);
    }
}

static void h_GetModuleFileNameA(CPU* cpu) {
    uint32_t hmod = arg_u32(cpu, 0), buf = arg_u32(cpu, 1), sz = arg_u32(cpu, 2);
    (void)hmod;
    char full[1200];
    snprintf(full, sizeof(full), "%s/KKND2.exe", g_rt_cfg.game_dir);
    uint32_t len = (uint32_t)strlen(full);
    if (sz && buf) {
        uint32_t cp = len < sz - 1 ? len : sz - 1;
        memcpy(cpu->mem + buf, full, cp);
        cpu->mem[buf + cp] = 0;
        ret_stdcall(cpu, 3, cp);
    } else {
        ret_stdcall(cpu, 3, 0);
    }
}

static void h_GetStdHandle(CPU* cpu) {
    uint32_t n = arg_u32(cpu, 0);
    if (n == 0xFFFFFFF6u) ret_stdcall(cpu, 1, 1);
    else if (n == 0xFFFFFFF5u) ret_stdcall(cpu, 1, 2);
    else if (n == 0xFFFFFFF4u) ret_stdcall(cpu, 1, 3);
    else ret_stdcall(cpu, 1, 0xFFFFFFFFu);
}
static void h_SetStdHandle(CPU* cpu) { ret_stdcall(cpu, 2, 1); }
static void h_SetHandleCount(CPU* cpu) { ret_stdcall(cpu, 1, arg_u32(cpu, 0)); }
static void h_GetFileType(CPU* cpu) {
    uint32_t h = arg_u32(cpu, 0);
    ret_stdcall(cpu, 1, (h <= 3) ? 2u /* FILE_TYPE_CHAR */ : 1u /* FILE_TYPE_DISK */);
}

static void h_HeapCreate(CPU* cpu)  { (void)arg_u32(cpu, 0); ret_stdcall(cpu, 3, 0xABCD0001u); }
static void h_HeapDestroy(CPU* cpu) { ret_stdcall(cpu, 1, 1); }
static void h_HeapAlloc(CPU* cpu) {
    uint32_t flags = arg_u32(cpu, 1), bytes = arg_u32(cpu, 2);
    ret_stdcall(cpu, 3, guest_alloc(bytes, (flags & 8u) != 0));
}
static void h_HeapFree(CPU* cpu) {
    guest_free(arg_u32(cpu, 2));
    ret_stdcall(cpu, 3, 1);
}
static void h_HeapReAlloc(CPU* cpu) {
    uint32_t flags = arg_u32(cpu, 1), ptr = arg_u32(cpu, 2), bytes = arg_u32(cpu, 3);
    ret_stdcall(cpu, 4, guest_realloc(ptr, bytes, (flags & 8u) != 0));
}
static void h_HeapSize(CPU* cpu) {
    ret_stdcall(cpu, 3, guest_size(arg_u32(cpu, 2)));
}
static void h_VirtualAlloc(CPU* cpu) {
    uint32_t sz = arg_u32(cpu, 1);
    uint32_t addr = arg_u32(cpu, 0);
    uint32_t ftype = arg_u32(cpu, 2);
    /* MSVC CRT SBH commits inside an already-reserved block passing non-NULL addr */
    if (addr && !(ftype & 0x2000u) && addr >= HEAP_BASE_VA && addr < HEAP_BASE_VA + HEAP_SIZE) {
        ret_stdcall(cpu, 4, addr);
        return;
    }
    ret_stdcall(cpu, 4, guest_alloc(sz ? sz : 4096u, 1));
}
static void h_VirtualFree(CPU* cpu) {
    uint32_t addr = arg_u32(cpu, 0), ftype = arg_u32(cpu, 2);
    if (ftype & 0x8000u) guest_free(addr);
    ret_stdcall(cpu, 3, 1);
}
static void h_LocalAlloc(CPU* cpu) {
    uint32_t flags = arg_u32(cpu, 0), sz = arg_u32(cpu, 1);
    ret_stdcall(cpu, 2, guest_alloc(sz, (flags & 0x40u) != 0));
}
static void h_LocalFree(CPU* cpu) {
    guest_free(arg_u32(cpu, 0));
    ret_stdcall(cpu, 1, 0);
}

static void h_GlobalMemoryStatus(CPU* cpu) {
    uint32_t p = arg_u32(cpu, 0);
    if (p) {
        MEM32(cpu, p + 0) = 32;                /* dwLength */
        MEM32(cpu, p + 4) = 25;                /* dwMemoryLoad */
        MEM32(cpu, p + 8) = 256u * 1024 * 1024;
        MEM32(cpu, p + 12) = 192u * 1024 * 1024;
        MEM32(cpu, p + 16) = 512u * 1024 * 1024;
        MEM32(cpu, p + 20) = 384u * 1024 * 1024;
        MEM32(cpu, p + 24) = 512u * 1024 * 1024;
        MEM32(cpu, p + 28) = 384u * 1024 * 1024;
    }
    ret_stdcall(cpu, 1, 0);
}

static void h_CreateFileA(CPU* cpu) {
    const char* name = guest_cstr_ro(cpu, arg_u32(cpu, 0));
    uint32_t access = arg_u32(cpu, 1);
    uint32_t disp = arg_u32(cpu, 4);
    /* Reject anti-debug kernel devices cleanly */
    if (!name || strncmp(name, "\\\\.\\", 4) == 0) {
        g_last_error = 2; /* ERROR_FILE_NOT_FOUND */
        ret_stdcall(cpu, 7, 0xFFFFFFFFu);
        return;
    }
    int want_write = (access & 0x40000000u) != 0;
    int flags = want_write ? O_RDWR : O_RDONLY;
    if (disp == 1) flags |= O_CREAT | O_EXCL;        /* CREATE_NEW */
    else if (disp == 2) flags |= O_CREAT | O_TRUNC;  /* CREATE_ALWAYS */
    else if (disp == 4) flags |= O_CREAT;            /* OPEN_ALWAYS */
    else if (disp == 5) flags |= O_TRUNC;            /* TRUNCATE_EXISTING */

    std::string px = win_to_posix_path(name, want_write || (flags & O_CREAT));
    int fd = open(px.c_str(), flags, 0644);
    if (fd < 0) {
        g_last_error = (errno == ENOENT) ? 2u : 5u;
        ret_stdcall(cpu, 7, 0xFFFFFFFFu);
        return;
    }
    struct stat st;
    fstat(fd, &st);
    uint32_t h = g_next_handle++;
    {
        std::lock_guard<std::recursive_mutex> lk(g_k32_mtx);
        g_files[h] = FileHandle{fd, false, px, (uint32_t)st.st_size};
    }
    g_last_error = 0;
    ret_stdcall(cpu, 7, h);
}

static void h_ReadFile(CPU* cpu) {
    uint32_t h = arg_u32(cpu, 0), buf = arg_u32(cpu, 1), n = arg_u32(cpu, 2), out_n = arg_u32(cpu, 3);
    int fd = -1;
    {
        std::lock_guard<std::recursive_mutex> lk(g_k32_mtx);
        auto it = g_files.find(h);
        if (it != g_files.end()) fd = it->second.fd;
    }
    if (fd < 0) { ret_stdcall(cpu, 5, 0); return; }
    ssize_t r = read(fd, cpu->mem + buf, n);
    if (r < 0) { if (out_n) MEM32(cpu, out_n) = 0; ret_stdcall(cpu, 5, 0); return; }
    if (out_n) MEM32(cpu, out_n) = (uint32_t)r;
    ret_stdcall(cpu, 5, 1);
}

static void h_WriteFile(CPU* cpu) {
    uint32_t h = arg_u32(cpu, 0), buf = arg_u32(cpu, 1), n = arg_u32(cpu, 2), out_n = arg_u32(cpu, 3);
    if (h == 2 || h == 3) {
        ssize_t w = write(h == 2 ? STDOUT_FILENO : STDERR_FILENO, cpu->mem + buf, n);
        if (out_n) MEM32(cpu, out_n) = (w >= 0 ? (uint32_t)w : 0u);
        ret_stdcall(cpu, 5, 1);
        return;
    }
    int fd = -1;
    {
        std::lock_guard<std::recursive_mutex> lk(g_k32_mtx);
        auto it = g_files.find(h);
        if (it != g_files.end()) fd = it->second.fd;
    }
    if (fd < 0) { ret_stdcall(cpu, 5, 0); return; }
    ssize_t w = write(fd, cpu->mem + buf, n);
    if (w < 0) { if (out_n) MEM32(cpu, out_n) = 0; ret_stdcall(cpu, 5, 0); return; }
    if (out_n) MEM32(cpu, out_n) = (uint32_t)w;
    ret_stdcall(cpu, 5, 1);
}

static void h_SetFilePointer(CPU* cpu) {
    uint32_t h = arg_u32(cpu, 0);
    int32_t dist = (int32_t)arg_u32(cpu, 1);
    uint32_t hi_ptr = arg_u32(cpu, 2);
    uint32_t method = arg_u32(cpu, 3);
    int fd = -1;
    {
        std::lock_guard<std::recursive_mutex> lk(g_k32_mtx);
        auto it = g_files.find(h);
        if (it != g_files.end()) fd = it->second.fd;
    }
    if (fd < 0) { ret_stdcall(cpu, 4, 0xFFFFFFFFu); return; }
    int whence = (method == 1) ? SEEK_CUR : ((method == 2) ? SEEK_END : SEEK_SET);
    off_t r = lseek(fd, dist, whence);
    if (r < 0) { ret_stdcall(cpu, 4, 0xFFFFFFFFu); return; }
    if (hi_ptr) MEM32(cpu, hi_ptr) = 0;
    ret_stdcall(cpu, 4, (uint32_t)r);
}

static void h_SetEndOfFile(CPU* cpu) {
    int fd = -1;
    {
        std::lock_guard<std::recursive_mutex> lk(g_k32_mtx);
        auto it = g_files.find(arg_u32(cpu, 0));
        if (it != g_files.end()) fd = it->second.fd;
    }
    if (fd < 0) { ret_stdcall(cpu, 1, 0); return; }
    off_t cur = lseek(fd, 0, SEEK_CUR);
    ret_stdcall(cpu, 1, (ftruncate(fd, cur) == 0) ? 1u : 0u);
}

static void h_FlushFileBuffers(CPU* cpu) { (void)arg_u32(cpu, 0); ret_stdcall(cpu, 1, 1); }

static void h_GetFileSize(CPU* cpu) {
    uint32_t h = arg_u32(cpu, 0), hi = arg_u32(cpu, 1);
    int fd = -1;
    {
        std::lock_guard<std::recursive_mutex> lk(g_k32_mtx);
        auto it = g_files.find(h);
        if (it != g_files.end()) fd = it->second.fd;
    }
    if (fd < 0) { ret_stdcall(cpu, 2, 0xFFFFFFFFu); return; }
    struct stat st;
    if (fstat(fd, &st) != 0) { ret_stdcall(cpu, 2, 0xFFFFFFFFu); return; }
    if (hi) MEM32(cpu, hi) = 0;
    ret_stdcall(cpu, 2, (uint32_t)st.st_size);
}

static void h_CloseHandle(CPU* cpu) {
    uint32_t h = arg_u32(cpu, 0);
    std::lock_guard<std::recursive_mutex> lk(g_k32_mtx);
    auto itf = g_files.find(h);
    if (itf != g_files.end()) { close(itf->second.fd); g_files.erase(itf); ret_stdcall(cpu, 1, 1); return; }
    auto itm = g_maps.find(h);
    if (itm != g_maps.end()) { g_maps.erase(itm); ret_stdcall(cpu, 1, 1); return; }
    g_sync_objs.erase(h);
    ret_stdcall(cpu, 1, 1);
}

static void h_CreateFileMappingA(CPU* cpu) {
    uint32_t h = arg_u32(cpu, 0);
    std::lock_guard<std::recursive_mutex> lk(g_k32_mtx);
    auto it = g_files.find(h);
    if (it == g_files.end()) { ret_stdcall(cpu, 6, 0); return; }
    struct stat st; fstat(it->second.fd, &st);
    uint32_t mh = g_next_handle++;
    g_maps[mh] = MapHandle{it->second.fd, (uint32_t)st.st_size, 0};
    ret_stdcall(cpu, 6, mh);
}

static void h_MapViewOfFile(CPU* cpu) {
    uint32_t mh = arg_u32(cpu, 0);
    std::lock_guard<std::recursive_mutex> lk(g_k32_mtx);
    auto it = g_maps.find(mh);
    if (it == g_maps.end()) { ret_stdcall(cpu, 5, 0); return; }
    if (!it->second.mapped_va) {
        uint32_t va = mmap_mem_alloc(it->second.size ? it->second.size : 4096u);
        if (!va) { ret_stdcall(cpu, 5, 0); return; }
        pread(it->second.fd, cpu->mem + va, it->second.size, 0);
        it->second.mapped_va = va;
    }
    ret_stdcall(cpu, 5, it->second.mapped_va + arg_u32(cpu, 3));
}
static void h_UnmapViewOfFile(CPU* cpu) { ret_stdcall(cpu, 1, 1); }

static void fill_find_data(CPU* cpu, uint32_t fd_va, const std::string& dir, const std::string& name) {
    memset(cpu->mem + fd_va, 0, 320);
    std::string full = dir + "/" + name;
    struct stat st;
    stat(full.c_str(), &st);
    MEM32(cpu, fd_va + 0) = S_ISDIR(st.st_mode) ? 0x10u : 0x80u; /* DIR or NORMAL */
    MEM32(cpu, fd_va + 32) = (uint32_t)st.st_size;
    snprintf((char*)(cpu->mem + fd_va + 44), 260, "%s", name.c_str());
}

static void h_FindFirstFileA(CPU* cpu) {
    const char* pat_in = guest_cstr_ro(cpu, arg_u32(cpu, 0));
    uint32_t fd_va = arg_u32(cpu, 1);
    std::string s = pat_in ? pat_in : "*";
    for (char& c : s) if (c == '\\') c = '/';
    size_t ls = s.rfind('/');
    std::string dir_raw = (ls == std::string::npos) ? "." : s.substr(0, ls);
    std::string pat = (ls == std::string::npos) ? s : s.substr(ls + 1);
    std::string px_dir = win_to_posix_path(dir_raw.c_str(), 0);

    FindHandle fh;
    fh.dir = px_dir;
    fh.pattern = pat;
    fh.idx = 0;
    DIR* d = opendir(px_dir.c_str());
    if (d) {
        struct dirent* de;
        while ((de = readdir(d)) != nullptr) {
            if (strcmp(de->d_name, ".") == 0 || strcmp(de->d_name, "..") == 0) continue;
            if (fnmatch(pat.c_str(), de->d_name, FNM_CASEFOLD) == 0 || pat == "*.*") {
                fh.matches.push_back(de->d_name);
            }
        }
        closedir(d);
    }
    if (fh.matches.empty()) {
        g_last_error = 2;
        ret_stdcall(cpu, 2, 0xFFFFFFFFu);
        return;
    }
    std::sort(fh.matches.begin(), fh.matches.end(),
              [](const std::string& a, const std::string& b) {
                  int r = strcasecmp(a.c_str(), b.c_str());
                  return r != 0 ? (r < 0) : (a < b);
              });
    fill_find_data(cpu, fd_va, fh.dir, fh.matches[0]);
    fh.idx = 1;
    uint32_t h = g_next_handle++;
    {
        std::lock_guard<std::recursive_mutex> lk(g_k32_mtx);
        g_finds[h] = std::move(fh);
    }
    ret_stdcall(cpu, 2, h);
}

static void h_FindNextFileA(CPU* cpu) {
    uint32_t h = arg_u32(cpu, 0), fd_va = arg_u32(cpu, 1);
    std::lock_guard<std::recursive_mutex> lk(g_k32_mtx);
    auto it = g_finds.find(h);
    if (it == g_finds.end() || it->second.idx >= it->second.matches.size()) {
        g_last_error = 18; /* ERROR_NO_MORE_FILES */
        ret_stdcall(cpu, 2, 0);
        return;
    }
    fill_find_data(cpu, fd_va, it->second.dir, it->second.matches[it->second.idx++]);
    ret_stdcall(cpu, 2, 1);
}

static void h_FindClose(CPU* cpu) {
    std::lock_guard<std::recursive_mutex> lk(g_k32_mtx);
    g_finds.erase(arg_u32(cpu, 0));
    ret_stdcall(cpu, 1, 1);
}

static void h_DeleteFileA(CPU* cpu) {
    std::string px = win_to_posix_path(guest_cstr_ro(cpu, arg_u32(cpu, 0)), 1);
    ret_stdcall(cpu, 1, (unlink(px.c_str()) == 0) ? 1u : 0u);
}

static void h_GetFullPathNameA(CPU* cpu) {
    const char* fn = guest_cstr_ro(cpu, arg_u32(cpu, 0));
    uint32_t nbuf = arg_u32(cpu, 1), buf = arg_u32(cpu, 2), fpart = arg_u32(cpu, 3);
    std::string px = win_to_posix_path(fn, 0);
    uint32_t len = (uint32_t)px.size();
    if (buf && nbuf) {
        uint32_t cp = len < nbuf - 1 ? len : nbuf - 1;
        memcpy(cpu->mem + buf, px.c_str(), cp);
        cpu->mem[buf + cp] = 0;
        if (fpart) {
            const char* sl = strrchr((const char*)(cpu->mem + buf), '/');
            MEM32(cpu, fpart) = sl ? (uint32_t)((const uint8_t*)(sl + 1) - cpu->mem) : buf;
        }
    }
    ret_stdcall(cpu, 4, len);
}

static void h_GetCurrentDirectoryA(CPU* cpu) {
    uint32_t n = arg_u32(cpu, 0), buf = arg_u32(cpu, 1);
    uint32_t len = (uint32_t)strlen(g_rt_cfg.game_dir);
    if (buf && n > len) {
        memcpy(cpu->mem + buf, g_rt_cfg.game_dir, len + 1);
        ret_stdcall(cpu, 2, len);
    } else {
        ret_stdcall(cpu, 2, len + 1);
    }
}

static void h_GetTempPathA(CPU* cpu) {
    uint32_t n = arg_u32(cpu, 0), buf = arg_u32(cpu, 1);
    const char* tmp = "/tmp/";
    if (buf && n > 5) memcpy(cpu->mem + buf, tmp, 6);
    ret_stdcall(cpu, 2, 5);
}

static void h_GetTempFileNameA(CPU* cpu) {
    const char* pfx = guest_cstr_ro(cpu, arg_u32(cpu, 1));
    uint32_t uniq = arg_u32(cpu, 2), out = arg_u32(cpu, 3);
    static uint32_t cnt = 1;
    uint32_t u = uniq ? uniq : cnt++;
    snprintf((char*)(cpu->mem + out), 260, "/tmp/%s%04x.tmp", pfx ? pfx : "kk", u & 0xFFFFu);
    ret_stdcall(cpu, 4, u);
}

static void h_GetDiskFreeSpaceA(CPU* cpu) {
    uint32_t spc = arg_u32(cpu, 1), bps = arg_u32(cpu, 2), fc = arg_u32(cpu, 3), tc = arg_u32(cpu, 4);
    if (spc) MEM32(cpu, spc) = 8;
    if (bps) MEM32(cpu, bps) = 512;
    if (fc)  MEM32(cpu, fc)  = 65535;
    if (tc)  MEM32(cpu, tc)  = 65535;
    ret_stdcall(cpu, 5, 1);
}
static void h_GetDriveTypeA(CPU* cpu) { (void)arg_u32(cpu, 0); ret_stdcall(cpu, 1, 3 /* DRIVE_FIXED */); }
static void h_GetVolumeInformationA(CPU* cpu) {
    uint32_t vname = arg_u32(cpu, 1), vsz = arg_u32(cpu, 2);
    if (vname && vsz) snprintf((char*)(cpu->mem + vname), vsz, "KKND2");
    ret_stdcall(cpu, 8, 1);
}

/* Sync / TLS / Errors / Exceptions */
static void h_GetLastError(CPU* cpu) { ret_stdcall(cpu, 0, g_last_error); }
static void h_SetLastError(CPU* cpu) { g_last_error = arg_u32(cpu, 0); ret_stdcall(cpu, 1, 0); }
static void h_GetCurrentThreadId(CPU* cpu) { ret_stdcall(cpu, 0, g_current_tid); }
static void h_GetCurrentProcess(CPU* cpu)  { ret_stdcall(cpu, 0, 0xFFFFFFFFu); }

static std::recursive_mutex* get_cs(uint32_t cs_va, bool create) {
    std::lock_guard<std::mutex> lk(g_cs_mtx);
    auto it = g_cs_map.find(cs_va);
    if (it != g_cs_map.end()) return it->second;
    if (!create) return nullptr;
    auto* m = new std::recursive_mutex();
    g_cs_map[cs_va] = m;
    return m;
}
static void h_InitializeCriticalSection(CPU* cpu) { get_cs(arg_u32(cpu, 0), true); ret_stdcall(cpu, 1, 0); }
static void h_DeleteCriticalSection(CPU* cpu) {
    uint32_t cs_va = arg_u32(cpu, 0);
    std::lock_guard<std::mutex> lk(g_cs_mtx);
    auto it = g_cs_map.find(cs_va);
    if (it != g_cs_map.end()) { delete it->second; g_cs_map.erase(it); }
    ret_stdcall(cpu, 1, 0);
}
static void h_EnterCriticalSection(CPU* cpu) {
    if (auto* m = get_cs(arg_u32(cpu, 0), true)) m->lock();
    ret_stdcall(cpu, 1, 0);
}
static void h_LeaveCriticalSection(CPU* cpu) {
    if (auto* m = get_cs(arg_u32(cpu, 0), false)) m->unlock();
    ret_stdcall(cpu, 1, 0);
}
static void h_InterlockedIncrement(CPU* cpu) {
    uint32_t p = arg_u32(cpu, 0);
    int32_t v = __atomic_add_fetch((int32_t*)(cpu->mem + p), 1, __ATOMIC_SEQ_CST);
    ret_stdcall(cpu, 1, (uint32_t)v);
}
static void h_InterlockedDecrement(CPU* cpu) {
    uint32_t p = arg_u32(cpu, 0);
    int32_t v = __atomic_sub_fetch((int32_t*)(cpu->mem + p), 1, __ATOMIC_SEQ_CST);
    ret_stdcall(cpu, 1, (uint32_t)v);
}
static void h_TlsAlloc(CPU* cpu) { ret_stdcall(cpu, 0, g_next_tls++); }
static void h_TlsGetValue(CPU* cpu) { ret_stdcall(cpu, 1, g_tls_slots[arg_u32(cpu, 0)]); }
static void h_TlsSetValue(CPU* cpu) { g_tls_slots[arg_u32(cpu, 0)] = arg_u32(cpu, 1); ret_stdcall(cpu, 2, 1); }

/* Time */
static void h_GetTickCount(CPU* cpu) { ret_stdcall(cpu, 0, (uint32_t)now_ms()); }
static void h_QueryPerformanceFrequency(CPU* cpu) {
    uint32_t p = arg_u32(cpu, 0);
    if (p) MEM64(cpu, p) = 1000000ULL;
    ret_stdcall(cpu, 1, 1);
}
static void h_QueryPerformanceCounter(CPU* cpu) {
    uint32_t p = arg_u32(cpu, 0);
    struct timeval tv; gettimeofday(&tv, nullptr);
    if (p) MEM64(cpu, p) = (uint64_t)tv.tv_sec * 1000000ULL + (uint64_t)tv.tv_usec;
    ret_stdcall(cpu, 1, 1);
}
static void h_Sleep(CPU* cpu) {
    uint32_t ms = arg_u32(cpu, 0);
    if (g_current_tid == 1001u) {
        sdl_pump_once(cpu);
        if (ms) usleep((ms > 50 ? 50 : ms) * 1000u);
    } else if (ms) {
        uint32_t rem = ms > 500 ? 500 : ms;
        while (rem > 0 && !g_process_exiting.load(std::memory_order_relaxed)) {
            uint32_t step = rem > 20 ? 20 : rem;
            usleep(step * 1000u);
            rem -= step;
        }
    }
    ret_stdcall(cpu, 1, 0);
}
static void h_SleepEx(CPU* cpu) {
    uint32_t ms = arg_u32(cpu, 0);
    if (g_current_tid == 1001u) {
        sdl_pump_once(cpu);
        if (ms) usleep((ms > 50 ? 50 : ms) * 1000u);
    } else if (ms) {
        uint32_t rem = ms > 500 ? 500 : ms;
        while (rem > 0 && !g_process_exiting.load(std::memory_order_relaxed)) {
            uint32_t step = rem > 20 ? 20 : rem;
            usleep(step * 1000u);
            rem -= step;
        }
    }
    ret_stdcall(cpu, 2, 0);
}
static void h_GetLocalTime(CPU* cpu) {
    uint32_t p = arg_u32(cpu, 0);
    time_t t = time(nullptr);
    struct tm tm; localtime_r(&t, &tm);
    if (p) {
        MEM16(cpu, p + 0)  = (uint16_t)(tm.tm_year + 1900);
        MEM16(cpu, p + 2)  = (uint16_t)(tm.tm_mon + 1);
        MEM16(cpu, p + 4)  = (uint16_t)tm.tm_wday;
        MEM16(cpu, p + 6)  = (uint16_t)tm.tm_mday;
        MEM16(cpu, p + 8)  = (uint16_t)tm.tm_hour;
        MEM16(cpu, p + 10) = (uint16_t)tm.tm_min;
        MEM16(cpu, p + 12) = (uint16_t)tm.tm_sec;
        MEM16(cpu, p + 14) = 0;
    }
    ret_stdcall(cpu, 1, 0);
}
static void h_FileTimeToLocalFileTime(CPU* cpu) {
    uint32_t a = arg_u32(cpu, 0), b = arg_u32(cpu, 1);
    if (a && b) MEM64(cpu, b) = MEM64(cpu, a);
    ret_stdcall(cpu, 2, 1);
}
static void h_FileTimeToSystemTime(CPU* cpu) {
    uint32_t st = arg_u32(cpu, 1);
    if (st) { memset(cpu->mem + st, 0, 16); MEM16(cpu, st) = 2026; MEM16(cpu, st+2) = 1; MEM16(cpu, st+6) = 1; }
    ret_stdcall(cpu, 2, 1);
}
static void h_GetTimeZoneInformation(CPU* cpu) {
    uint32_t p = arg_u32(cpu, 0);
    if (p) memset(cpu->mem + p, 0, 172);
    ret_stdcall(cpu, 1, 0);
}

/* Locale / Codepage / WideChar */
static void h_GetACP(CPU* cpu)   { ret_stdcall(cpu, 0, 1252); }
static void h_GetOEMCP(CPU* cpu) { ret_stdcall(cpu, 0, 437); }
static void h_GetCPInfo(CPU* cpu) {
    uint32_t p = arg_u32(cpu, 1);
    if (p) { memset(cpu->mem + p, 0, 20); MEM32(cpu, p) = 1; cpu->mem[p+4] = '?'; }
    ret_stdcall(cpu, 2, 1);
}
static void h_MultiByteToWideChar(CPU* cpu) {
    const char* s = guest_cstr_ro(cpu, arg_u32(cpu, 2));
    int cb = (int)arg_u32(cpu, 3);
    uint32_t dst = arg_u32(cpu, 4);
    int cch = (int)arg_u32(cpu, 5);
    int len = (cb < 0) ? ((int)strlen(s) + 1) : cb;
    if (cch == 0 || !dst) { ret_stdcall(cpu, 6, (uint32_t)len); return; }
    int n = len < cch ? len : cch;
    for (int i = 0; i < n; i++) MEM16(cpu, dst + i * 2) = (uint16_t)(uint8_t)s[i];
    ret_stdcall(cpu, 6, (uint32_t)n);
}
static void h_WideCharToMultiByte(CPU* cpu) {
    uint32_t src = arg_u32(cpu, 2);
    int cch = (int)arg_u32(cpu, 3);
    uint32_t dst = arg_u32(cpu, 4);
    int cb = (int)arg_u32(cpu, 5);
    int len = 0;
    if (cch < 0) { while (MEM16(cpu, src + len * 2) != 0) len++; len++; }
    else len = cch;
    if (cb == 0 || !dst) { ret_stdcall(cpu, 8, (uint32_t)len); return; }
    int n = len < cb ? len : cb;
    for (int i = 0; i < n; i++) {
        uint16_t ch = MEM16(cpu, src + i * 2);
        cpu->mem[dst + i] = (ch < 256) ? (uint8_t)ch : '?';
    }
    ret_stdcall(cpu, 8, (uint32_t)n);
}
static void h_LCMapStringA(CPU* cpu) {
    uint32_t flags = arg_u32(cpu, 1), src = arg_u32(cpu, 2);
    int cch = (int)arg_u32(cpu, 3);
    uint32_t dst = arg_u32(cpu, 4);
    int cdst = (int)arg_u32(cpu, 5);
    int len = (cch < 0) ? ((int)strlen(guest_cstr_ro(cpu, src)) + 1) : cch;
    if (cdst == 0 || !dst) { ret_stdcall(cpu, 6, (uint32_t)len); return; }
    int n = len < cdst ? len : cdst;
    for (int i = 0; i < n; i++) {
        unsigned char c = cpu->mem[src + i];
        if (flags & 0x100u) c = (unsigned char)tolower(c);
        else if (flags & 0x200u) c = (unsigned char)toupper(c);
        cpu->mem[dst + i] = c;
    }
    ret_stdcall(cpu, 6, (uint32_t)n);
}
static void h_LCMapStringW(CPU* cpu) {
    uint32_t src = arg_u32(cpu, 2); int cch = (int)arg_u32(cpu, 3);
    uint32_t dst = arg_u32(cpu, 4); int cdst = (int)arg_u32(cpu, 5);
    int len = 0;
    if (cch < 0) { while (MEM16(cpu, src + len * 2) != 0) len++; len++; } else len = cch;
    if (cdst == 0 || !dst) { ret_stdcall(cpu, 6, (uint32_t)len); return; }
    int n = len < cdst ? len : cdst;
    memcpy(cpu->mem + dst, cpu->mem + src, (size_t)n * 2);
    ret_stdcall(cpu, 6, (uint32_t)n);
}
static uint16_t char_ctype1(unsigned char c) {
    uint16_t f = 0;
    if (isupper(c)) f |= 0x001;
    if (islower(c)) f |= 0x002;
    if (isdigit(c)) f |= 0x004;
    if (isspace(c)) f |= 0x008;
    if (ispunct(c)) f |= 0x010;
    if (iscntrl(c)) f |= 0x020;
    if (c == ' ' || c == '\t') f |= 0x040;
    if (isxdigit(c)) f |= 0x080;
    if (isalpha(c)) f |= 0x100;
    return f;
}
static void h_GetStringTypeA(CPU* cpu) {
    uint32_t src = arg_u32(cpu, 2); int cch = (int)arg_u32(cpu, 3); uint32_t out = arg_u32(cpu, 4);
    int len = (cch < 0) ? ((int)strlen(guest_cstr_ro(cpu, src)) + 1) : cch;
    for (int i = 0; i < len; i++) MEM16(cpu, out + i * 2) = char_ctype1(cpu->mem[src + i]);
    ret_stdcall(cpu, 5, 1);
}
static void h_GetStringTypeW(CPU* cpu) {
    uint32_t src = arg_u32(cpu, 1); int cch = (int)arg_u32(cpu, 2); uint32_t out = arg_u32(cpu, 3);
    int len = 0;
    if (cch < 0) { while (MEM16(cpu, src + len * 2) != 0) len++; len++; } else len = cch;
    for (int i = 0; i < len; i++) {
        uint16_t wc = MEM16(cpu, src + i * 2);
        MEM16(cpu, out + i * 2) = (wc < 256) ? char_ctype1((unsigned char)wc) : 0;
    }
    ret_stdcall(cpu, 4, 1);
}
static void h_CompareStringA(CPU* cpu) {
    uint32_t flags = arg_u32(cpu, 1);
    const char* s1 = guest_cstr_ro(cpu, arg_u32(cpu, 2));
    int c1 = (int)arg_u32(cpu, 3);
    const char* s2 = guest_cstr_ro(cpu, arg_u32(cpu, 4));
    int c2 = (int)arg_u32(cpu, 5);
    int l1 = (c1 < 0) ? (int)strlen(s1) : c1;
    int l2 = (c2 < 0) ? (int)strlen(s2) : c2;
    int n = l1 < l2 ? l1 : l2;
    int cmp = (flags & 1u) ? strncasecmp(s1, s2, n) : strncmp(s1, s2, n);
    if (cmp == 0) cmp = (l1 < l2) ? -1 : (l1 > l2 ? 1 : 0);
    ret_stdcall(cpu, 6, cmp < 0 ? 1u : (cmp > 0 ? 3u : 2u));
}
static void h_CompareStringW(CPU* cpu) {
    uint32_t s1 = arg_u32(cpu, 2), s2 = arg_u32(cpu, 4);
    int c1 = (int)arg_u32(cpu, 3), c2 = (int)arg_u32(cpu, 5);
    int n = (c1 >= 0 && c2 >= 0) ? (c1 < c2 ? c1 : c2) : 64;
    for (int i = 0; i < n; i++) {
        uint16_t a = MEM16(cpu, s1 + i * 2), b = MEM16(cpu, s2 + i * 2);
        if (a != b) { ret_stdcall(cpu, 6, a < b ? 1u : 3u); return; }
        if (c1 < 0 && a == 0) { ret_stdcall(cpu, 6, 2u); return; }
    }
    ret_stdcall(cpu, 6, 2u);
}
static void h_GetLocaleInfoA(CPU* cpu) {
    uint32_t lctype = arg_u32(cpu, 1), buf = arg_u32(cpu, 2), sz = arg_u32(cpu, 3);
    (void)lctype;
    const char* v = "1";
    uint32_t len = (uint32_t)strlen(v) + 1;
    if (buf && sz >= len) memcpy(cpu->mem + buf, v, len);
    ret_stdcall(cpu, 4, len);
}
static void h_GetLocaleInfoW(CPU* cpu) {
    uint32_t buf = arg_u32(cpu, 2), sz = arg_u32(cpu, 3);
    if (buf && sz >= 2) { MEM16(cpu, buf) = '1'; MEM16(cpu, buf + 2) = 0; }
    ret_stdcall(cpu, 4, 2);
}

/* Dynamic Library / Diagnostics */
static void h_IsDebuggerPresent(CPU* cpu)         { ret_stdcall(cpu, 0, 0); }
static void h_IsProcessorFeaturePresent(CPU* cpu) { (void)arg_u32(cpu, 0); ret_stdcall(cpu, 1, 0); }

static uint32_t g_dyn_isdbg = 0, g_dyn_ispf = 0;
static void h_LoadLibraryA(CPU* cpu) {
    const char* name = guest_cstr_ro(cpu, arg_u32(cpu, 0));
    if (!name) { ret_stdcall(cpu, 1, 0); return; }
    if (strncasecmp(name, "KERNEL32", 8) == 0) { ret_stdcall(cpu, 1, 0x70000001u); return; }
    if (strncasecmp(name, "USER32", 6) == 0)   { ret_stdcall(cpu, 1, 0x70000002u); return; }
    ret_stdcall(cpu, 1, 0x70000099u);
}
static void h_FreeLibrary(CPU* cpu) { ret_stdcall(cpu, 1, 1); }
static void h_GetProcAddress(CPU* cpu) {
    const char* fn = guest_cstr_ro(cpu, arg_u32(cpu, 1));
    if (!fn) { ret_stdcall(cpu, 2, 0); return; }
    if (strcmp(fn, "IsDebuggerPresent") == 0) {
        if (!g_dyn_isdbg) g_dyn_isdbg = win32_register_com_thunk("IsDebuggerPresent", h_IsDebuggerPresent);
        ret_stdcall(cpu, 2, g_dyn_isdbg);
        return;
    }
    if (strcmp(fn, "IsProcessorFeaturePresent") == 0) {
        if (!g_dyn_ispf) g_dyn_ispf = win32_register_com_thunk("IsProcessorFeaturePresent", h_IsProcessorFeaturePresent);
        ret_stdcall(cpu, 2, g_dyn_ispf);
        return;
    }
    ret_stdcall(cpu, 2, win32_lookup_import_thunk(fn));
}

/* Misc Kernel32 */
static void h_IsBadReadPtr(CPU* cpu)  { ret_stdcall(cpu, 2, arg_u32(cpu, 0) < 0x10000u ? 1u : 0u); }
static void h_IsBadWritePtr(CPU* cpu) { ret_stdcall(cpu, 2, arg_u32(cpu, 0) < 0x10000u ? 1u : 0u); }
static void h_IsBadCodePtr(CPU* cpu)  { uint32_t p = arg_u32(cpu, 0); ret_stdcall(cpu, 1, (p >= CODE_START_VA && p < THUNK_END_VA) ? 0u : 1u); }
static void h_SetUnhandledExceptionFilter(CPU* cpu) {
    uint32_t old = g_unhandled_filter_va;
    g_unhandled_filter_va = arg_u32(cpu, 0);
    ret_stdcall(cpu, 1, old);
}
static void h_UnhandledExceptionFilter(CPU* cpu) { ret_stdcall(cpu, 1, 0); }
static void h_RaiseException(CPU* cpu) { ret_stdcall(cpu, 4, 0); }
static void h_RtlUnwind(CPU* cpu)      { ret_stdcall(cpu, 4, 0); }
static void wake_all_sync_objs() {
    std::lock_guard<std::recursive_mutex> lk(g_k32_mtx);
    for (auto& kv : g_sync_objs) {
        std::lock_guard<std::mutex> slk(kv.second->mtx);
        kv.second->signaled = true;
        kv.second->cv.notify_all();
    }
}

static void h_ExitProcess(CPU* cpu) {
    cpu->exit_code = (int)arg_u32(cpu, 0);
    fprintf(stderr, "[SYS] ExitProcess(%d) from 0x%08x\n", cpu->exit_code, cpu->last_call_va);
    g_process_exiting.store(1);
    wake_all_sync_objs();
    cpu->halt = 1;
    cpu->eip = 0x00F1FFFEu;
}
static void h_TerminateProcess(CPU* cpu) {
    cpu->exit_code = (int)arg_u32(cpu, 1);
    fprintf(stderr, "[SYS] TerminateProcess(%d) from 0x%08x\n", cpu->exit_code, cpu->last_call_va);
    g_process_exiting.store(1);
    wake_all_sync_objs();
    cpu->halt = 1;
    cpu->eip = 0x00F1FFFEu;
    ret_stdcall(cpu, 2, 1);
}
static void h_ExitThread(CPU* cpu) {
    cpu->halt = 1;
    cpu->eip = 0x00F1FFFEu;
}
static void h_CreateThread(CPU* cpu) {
    uint32_t lpStartAddr = arg_u32(cpu, 2);
    uint32_t lpParam     = arg_u32(cpu, 3);
    uint32_t lpThreadId  = arg_u32(cpu, 5);
    uint32_t tid = g_next_tid++;
    if (lpThreadId) MEM32(cpu, lpThreadId) = tid;

    uint32_t h = g_next_handle++;
    auto sync_obj = std::make_shared<SyncObj>();
    sync_obj->is_thread = true;
    sync_obj->manual_reset = true;
    sync_obj->signaled = false;
    {
        std::lock_guard<std::recursive_mutex> lk(g_k32_mtx);
        g_sync_objs[h] = sync_obj;
    }

    uint32_t stack_sz   = 65536u;
    uint32_t stack_base = guest_alloc(stack_sz, 1);
    uint32_t stack_top  = stack_base + stack_sz - 64u;
    uint32_t teb_va     = guest_alloc(4096u, 1);
    MEM32(cpu, teb_va + 0x00) = 0xFFFFFFFFu;
    MEM32(cpu, teb_va + 0x04) = stack_top;
    MEM32(cpu, teb_va + 0x08) = stack_base;
    MEM32(cpu, teb_va + 0x18) = teb_va;
    MEM32(cpu, teb_va + 0x20) = 1000u;
    MEM32(cpu, teb_va + 0x24) = tid;

    uint8_t* guest_mem = cpu->mem;
    std::thread([guest_mem, tid, lpStartAddr, lpParam, stack_base, stack_top, teb_va, sync_obj]() {
        g_current_tid = tid;
        CPU tcpu{};
        tcpu.mem = guest_mem;
        tcpu.fs_base = teb_va;
        tcpu.esp = stack_top;
        tcpu.fpu_cw = 0x037Fu;
        mem_set_thread_fault_cpu(&tcpu);

        tcpu.esp -= 4u; MEM32(&tcpu, tcpu.esp) = lpParam;
        tcpu.esp -= 4u; MEM32(&tcpu, tcpu.esp) = 0x00F1FFFEu;
        guest_enter_loop(&tcpu, lpStartAddr, 0x00F1FFFEu);

        {
            std::lock_guard<std::mutex> slk(sync_obj->mtx);
            sync_obj->signaled = true;
            sync_obj->cv.notify_all();
        }
        mem_set_thread_fault_cpu(nullptr);
        if (!g_process_exiting.load(std::memory_order_relaxed)) {
            guest_free(stack_base);
            guest_free(teb_va);
        }
    }).detach();

    ret_stdcall(cpu, 6, h);
}
static void h_SetThreadPriority(CPU* cpu) { ret_stdcall(cpu, 2, 1); }
static void h_CreateEventA(CPU* cpu) {
    bool manual = (arg_u32(cpu, 1) != 0);
    bool init_sig = (arg_u32(cpu, 2) != 0);
    uint32_t h = g_next_handle++;
    auto obj = std::make_shared<SyncObj>();
    obj->is_thread = false;
    obj->manual_reset = manual;
    obj->signaled = init_sig;
    std::lock_guard<std::recursive_mutex> lk(g_k32_mtx);
    g_sync_objs[h] = std::move(obj);
    ret_stdcall(cpu, 4, h);
}
static void h_SetEvent(CPU* cpu) {
    uint32_t h = arg_u32(cpu, 0);
    std::shared_ptr<SyncObj> obj;
    {
        std::lock_guard<std::recursive_mutex> lk(g_k32_mtx);
        auto it = g_sync_objs.find(h);
        if (it != g_sync_objs.end()) obj = it->second;
    }
    if (obj) {
        std::lock_guard<std::mutex> slk(obj->mtx);
        obj->signaled = true;
        obj->cv.notify_all();
    }
    ret_stdcall(cpu, 1, 1);
}
static uint32_t wait_sync_obj(CPU* cpu, const std::shared_ptr<SyncObj>& obj, uint32_t ms) {
    bool inf = (ms == 0xFFFFFFFFu);
    auto deadline = std::chrono::steady_clock::now() + std::chrono::milliseconds(ms);
    while (!g_process_exiting.load(std::memory_order_relaxed)) {
        {
            std::unique_lock<std::mutex> lk(obj->mtx);
            if (obj->signaled) {
                if (!obj->manual_reset && !obj->is_thread) obj->signaled = false;
                return 0u; /* WAIT_OBJECT_0 */
            }
            if (ms == 0) return 0x102u; /* WAIT_TIMEOUT */
            uint32_t slice = (g_current_tid == 1001u) ? 20u : 50u;
            if (!inf) {
                auto now = std::chrono::steady_clock::now();
                if (now >= deadline) return 0x102u;
                auto rem = std::chrono::duration_cast<std::chrono::milliseconds>(deadline - now).count();
                if (rem <= 0) return 0x102u;
                if ((uint32_t)rem < slice) slice = (uint32_t)rem;
            }
            obj->cv.wait_for(lk, std::chrono::milliseconds(slice), [&]() {
                return obj->signaled || g_process_exiting.load(std::memory_order_relaxed);
            });
            if (obj->signaled) {
                if (!obj->manual_reset && !obj->is_thread) obj->signaled = false;
                return 0u;
            }
        }
        if (g_current_tid == 1001u) sdl_pump_once(cpu);
    }
    return 0u;
}
static void h_WaitForSingleObject(CPU* cpu) {
    uint32_t h = arg_u32(cpu, 0), ms = arg_u32(cpu, 1);
    std::shared_ptr<SyncObj> obj;
    {
        std::lock_guard<std::recursive_mutex> lk(g_k32_mtx);
        auto it = g_sync_objs.find(h);
        if (it != g_sync_objs.end()) obj = it->second;
    }
    if (!obj) { ret_stdcall(cpu, 2, 0); return; }
    ret_stdcall(cpu, 2, wait_sync_obj(cpu, obj, ms));
}
static void h_WaitForMultipleObjects(CPU* cpu) {
    uint32_t count = arg_u32(cpu, 0);
    uint32_t phandles = arg_u32(cpu, 1);
    bool wait_all = (arg_u32(cpu, 2) != 0);
    uint32_t ms = arg_u32(cpu, 3);
    if (!count || !phandles) { ret_stdcall(cpu, 4, 0); return; }
    if (count > 64) count = 64;

    std::vector<std::shared_ptr<SyncObj>> objs(count);
    {
        std::lock_guard<std::recursive_mutex> lk(g_k32_mtx);
        for (uint32_t i = 0; i < count; i++) {
            uint32_t h = MEM32(cpu, phandles + i * 4u);
            auto it = g_sync_objs.find(h);
            if (it != g_sync_objs.end()) objs[i] = it->second;
        }
    }

    bool inf = (ms == 0xFFFFFFFFu);
    auto deadline = std::chrono::steady_clock::now() + std::chrono::milliseconds(ms);
    while (!g_process_exiting.load(std::memory_order_relaxed)) {
        if (wait_all) {
            bool all_ok = true;
            for (uint32_t i = 0; i < count; i++) {
                if (!objs[i]) continue;
                std::lock_guard<std::mutex> slk(objs[i]->mtx);
                if (!objs[i]->signaled) { all_ok = false; break; }
            }
            if (all_ok) {
                for (uint32_t i = 0; i < count; i++) {
                    if (!objs[i]) continue;
                    std::lock_guard<std::mutex> slk(objs[i]->mtx);
                    if (!objs[i]->manual_reset && !objs[i]->is_thread) objs[i]->signaled = false;
                }
                ret_stdcall(cpu, 4, 0);
                return;
            }
        } else {
            for (uint32_t i = 0; i < count; i++) {
                if (!objs[i]) { ret_stdcall(cpu, 4, i); return; }
                std::lock_guard<std::mutex> slk(objs[i]->mtx);
                if (objs[i]->signaled) {
                    if (!objs[i]->manual_reset && !objs[i]->is_thread) objs[i]->signaled = false;
                    ret_stdcall(cpu, 4, i);
                    return;
                }
            }
        }
        if (ms == 0) { ret_stdcall(cpu, 4, 0x102u); return; }
        if (!inf && std::chrono::steady_clock::now() >= deadline) { ret_stdcall(cpu, 4, 0x102u); return; }
        if (g_current_tid == 1001u) sdl_pump_once(cpu);
        usleep(5000);
    }
    ret_stdcall(cpu, 4, 0);
}
static void h_SetEnvironmentVariableA(CPU* cpu) { ret_stdcall(cpu, 2, 1); }
static void h_GetComputerNameA(CPU* cpu) {
    uint32_t buf = arg_u32(cpu, 0), psz = arg_u32(cpu, 1);
    if (buf) snprintf((char*)(cpu->mem + buf), 32, "KKND2MAC");
    if (psz) MEM32(cpu, psz) = 8;
    ret_stdcall(cpu, 2, 1);
}
static void h_GetCommState(CPU* cpu) { ret_stdcall(cpu, 2, 0); }

/* PE Resource lookup (.rsrc at PE_IMAGE_BASE + 0x00158000) */
static uint32_t rsrc_find_entry(CPU* cpu, uint32_t rsrc_base, uint32_t dir_va, uint32_t id_or_name) {
    uint16_t n_named = MEM16(cpu, dir_va + 12);
    uint16_t n_id    = MEM16(cpu, dir_va + 14);
    uint16_t total   = n_named + n_id;
    bool by_str = (id_or_name >= 0x10000u);
    const char* target = by_str ? guest_cstr_ro(cpu, id_or_name) : nullptr;
    for (uint16_t i = 0; i < total; i++) {
        uint32_t entry_va = dir_va + 16u + i * 8u;
        uint32_t name_field = MEM32(cpu, entry_va);
        uint32_t data_field = MEM32(cpu, entry_va + 4);
        if (by_str) {
            if (!(name_field & 0x80000000u)) continue;
            uint32_t str_va = rsrc_base + (name_field & 0x7FFFFFFFu);
            uint16_t len = MEM16(cpu, str_va);
            char tmp[128];
            uint16_t cp = len < 127 ? len : 127;
            for (uint16_t k = 0; k < cp; k++) tmp[k] = (char)(MEM16(cpu, str_va + 2 + k * 2) & 0xFFu);
            tmp[cp] = 0;
            if (strcasecmp(tmp, target) == 0) return data_field;
        } else {
            if (name_field & 0x80000000u) continue;
            if ((name_field & 0xFFFFu) == (id_or_name & 0xFFFFu)) return data_field;
        }
    }
    return 0;
}

static void h_FindResourceA(CPU* cpu) {
    uint32_t name = arg_u32(cpu, 1), type = arg_u32(cpu, 2);
    uint32_t rsrc_base = PE_IMAGE_BASE + 0x00158000u;
    uint32_t t_dir = rsrc_find_entry(cpu, rsrc_base, rsrc_base, type);
    if (!(t_dir & 0x80000000u)) { ret_stdcall(cpu, 3, 0); return; }
    uint32_t n_dir = rsrc_find_entry(cpu, rsrc_base, rsrc_base + (t_dir & 0x7FFFFFFFu), name);
    if (!(n_dir & 0x80000000u)) { ret_stdcall(cpu, 3, 0); return; }
    /* Pick first language leaf in level 3 */
    uint32_t l3_va = rsrc_base + (n_dir & 0x7FFFFFFFu);
    uint16_t cnt = MEM16(cpu, l3_va + 12) + MEM16(cpu, l3_va + 14);
    if (!cnt) { ret_stdcall(cpu, 3, 0); return; }
    uint32_t data_entry_off = MEM32(cpu, l3_va + 16 + 4) & 0x7FFFFFFFu;
    ret_stdcall(cpu, 3, rsrc_base + data_entry_off);
}
static void h_LoadResource(CPU* cpu) {
    uint32_t hrsrc = arg_u32(cpu, 1);
    if (!hrsrc) { ret_stdcall(cpu, 2, 0); return; }
    uint32_t rva = MEM32(cpu, hrsrc);
    ret_stdcall(cpu, 2, rva ? (PE_IMAGE_BASE + rva) : 0);
}
static void h_LockResource(CPU* cpu) {
    ret_stdcall(cpu, 1, arg_u32(cpu, 0));
}

void win32_register_kernel(void (*reg)(uint32_t, const char*, Win32Handler)) {
    reg(0x004ab03cu, "SetFilePointer", h_SetFilePointer);
    reg(0x004ab040u, "ReadFile", h_ReadFile);
    reg(0x004ab044u, "WriteFile", h_WriteFile);
    reg(0x004ab048u, "CreateThread", h_CreateThread);
    reg(0x004ab04cu, "FindFirstFileA", h_FindFirstFileA);
    reg(0x004ab050u, "GetLocalTime", h_GetLocalTime);
    reg(0x004ab054u, "UnmapViewOfFile", h_UnmapViewOfFile);
    reg(0x004ab058u, "SetUnhandledExceptionFilter", h_SetUnhandledExceptionFilter);
    reg(0x004ab05cu, "LockResource", h_LockResource);
    reg(0x004ab060u, "LoadResource", h_LoadResource);
    reg(0x004ab064u, "Sleep", h_Sleep);
    reg(0x004ab068u, "FindResourceA", h_FindResourceA);
    reg(0x004ab06cu, "GlobalMemoryStatus", h_GlobalMemoryStatus);
    reg(0x004ab070u, "FreeLibrary", h_FreeLibrary);
    reg(0x004ab074u, "GetProcAddress", h_GetProcAddress);
    reg(0x004ab078u, "LoadLibraryA", h_LoadLibraryA);
    reg(0x004ab07cu, "DeleteFileA", h_DeleteFileA);
    reg(0x004ab080u, "GetFullPathNameA", h_GetFullPathNameA);
    reg(0x004ab084u, "GetDiskFreeSpaceA", h_GetDiskFreeSpaceA);
    reg(0x004ab088u, "ExitProcess", h_ExitProcess);
    reg(0x004ab08cu, "SetEvent", h_SetEvent);
    reg(0x004ab090u, "WaitForSingleObject", h_WaitForSingleObject);
    reg(0x004ab094u, "GetTickCount", h_GetTickCount);
    reg(0x004ab098u, "GetTempFileNameA", h_GetTempFileNameA);
    reg(0x004ab09cu, "CreateEventA", h_CreateEventA);
    reg(0x004ab0a0u, "GetComputerNameA", h_GetComputerNameA);
    reg(0x004ab0a4u, "GetCommState", h_GetCommState);
    reg(0x004ab0a8u, "GetLastError", h_GetLastError);
    reg(0x004ab0acu, "SetThreadPriority", h_SetThreadPriority);
    reg(0x004ab0b0u, "WaitForMultipleObjects", h_WaitForMultipleObjects);
    reg(0x004ab0b4u, "SleepEx", h_SleepEx);
    reg(0x004ab0b8u, "QueryPerformanceCounter", h_QueryPerformanceCounter);
    reg(0x004ab0bcu, "QueryPerformanceFrequency", h_QueryPerformanceFrequency);
    reg(0x004ab0c0u, "TerminateProcess", h_TerminateProcess);
    reg(0x004ab0c4u, "GetCurrentProcess", h_GetCurrentProcess);
    reg(0x004ab0c8u, "WideCharToMultiByte", h_WideCharToMultiByte);
    reg(0x004ab0ccu, "FileTimeToSystemTime", h_FileTimeToSystemTime);
    reg(0x004ab0d0u, "FileTimeToLocalFileTime", h_FileTimeToLocalFileTime);
    reg(0x004ab0d4u, "MultiByteToWideChar", h_MultiByteToWideChar);
    reg(0x004ab0d8u, "InterlockedDecrement", h_InterlockedDecrement);
    reg(0x004ab0dcu, "InterlockedIncrement", h_InterlockedIncrement);
    reg(0x004ab0e0u, "HeapAlloc", h_HeapAlloc);
    reg(0x004ab0e4u, "HeapFree", h_HeapFree);
    reg(0x004ab0e8u, "RtlUnwind", h_RtlUnwind);
    reg(0x004ab0ecu, "GetCurrentThreadId", h_GetCurrentThreadId);
    reg(0x004ab0f0u, "TlsSetValue", h_TlsSetValue);
    reg(0x004ab0f4u, "GetTempPathA", h_GetTempPathA);
    reg(0x004ab0f8u, "GetStartupInfoA", h_GetStartupInfoA);
    reg(0x004ab0fcu, "GetCommandLineA", h_GetCommandLineA);
    reg(0x004ab100u, "GetVersion", h_GetVersion);
    reg(0x004ab104u, "InitializeCriticalSection", h_InitializeCriticalSection);
    reg(0x004ab108u, "FindClose", h_FindClose);
    reg(0x004ab10cu, "FindNextFileA", h_FindNextFileA);
    reg(0x004ab110u, "LeaveCriticalSection", h_LeaveCriticalSection);
    reg(0x004ab114u, "TlsAlloc", h_TlsAlloc);
    reg(0x004ab118u, "SetLastError", h_SetLastError);
    reg(0x004ab11cu, "TlsGetValue", h_TlsGetValue);
    reg(0x004ab120u, "LCMapStringA", h_LCMapStringA);
    reg(0x004ab124u, "LCMapStringW", h_LCMapStringW);
    reg(0x004ab128u, "HeapDestroy", h_HeapDestroy);
    reg(0x004ab12cu, "HeapCreate", h_HeapCreate);
    reg(0x004ab130u, "VirtualFree", h_VirtualFree);
    reg(0x004ab134u, "VirtualAlloc", h_VirtualAlloc);
    reg(0x004ab138u, "HeapReAlloc", h_HeapReAlloc);
    reg(0x004ab13cu, "HeapSize", h_HeapSize);
    reg(0x004ab140u, "UnhandledExceptionFilter", h_UnhandledExceptionFilter);
    reg(0x004ab144u, "SetHandleCount", h_SetHandleCount);
    reg(0x004ab148u, "GetStdHandle", h_GetStdHandle);
    reg(0x004ab14cu, "GetFileType", h_GetFileType);
    reg(0x004ab150u, "FreeEnvironmentStringsA", h_FreeEnvironmentStringsA);
    reg(0x004ab154u, "FreeEnvironmentStringsW", h_FreeEnvironmentStringsW);
    reg(0x004ab158u, "GetEnvironmentStrings", h_GetEnvironmentStrings);
    reg(0x004ab15cu, "GetEnvironmentStringsW", h_GetEnvironmentStringsW);
    reg(0x004ab160u, "GetCPInfo", h_GetCPInfo);
    reg(0x004ab164u, "GetACP", h_GetACP);
    reg(0x004ab168u, "CreateFileA", h_CreateFileA);
    reg(0x004ab16cu, "GetStringTypeA", h_GetStringTypeA);
    reg(0x004ab170u, "GetStringTypeW", h_GetStringTypeW);
    reg(0x004ab174u, "SetStdHandle", h_SetStdHandle);
    reg(0x004ab178u, "FlushFileBuffers", h_FlushFileBuffers);
    reg(0x004ab17cu, "GetTimeZoneInformation", h_GetTimeZoneInformation);
    reg(0x004ab180u, "GetLocaleInfoA", h_GetLocaleInfoA);
    reg(0x004ab184u, "IsBadReadPtr", h_IsBadReadPtr);
    reg(0x004ab188u, "IsBadWritePtr", h_IsBadWritePtr);
    reg(0x004ab18cu, "IsBadCodePtr", h_IsBadCodePtr);
    reg(0x004ab190u, "SetEndOfFile", h_SetEndOfFile);
    reg(0x004ab194u, "GetLocaleInfoW", h_GetLocaleInfoW);
    reg(0x004ab198u, "CompareStringA", h_CompareStringA);
    reg(0x004ab19cu, "CompareStringW", h_CompareStringW);
    reg(0x004ab1a0u, "SetEnvironmentVariableA", h_SetEnvironmentVariableA);
    reg(0x004ab1a4u, "GetFileSize", h_GetFileSize);
    reg(0x004ab1a8u, "CreateFileMappingA", h_CreateFileMappingA);
    reg(0x004ab1acu, "MapViewOfFile", h_MapViewOfFile);
    reg(0x004ab1b0u, "CloseHandle", h_CloseHandle);
    reg(0x004ab1b4u, "GetModuleFileNameA", h_GetModuleFileNameA);
    reg(0x004ab1b8u, "GetModuleHandleA", h_GetModuleHandleA);
    reg(0x004ab1bcu, "GetDriveTypeA", h_GetDriveTypeA);
    reg(0x004ab1c0u, "GetVolumeInformationA", h_GetVolumeInformationA);
    reg(0x004ab1c4u, "DeleteCriticalSection", h_DeleteCriticalSection);
    reg(0x004ab1c8u, "EnterCriticalSection", h_EnterCriticalSection);
    reg(0x004ab1ccu, "ExitThread", h_ExitThread);
    reg(0x004ab1d0u, "GetOEMCP", h_GetOEMCP);
    reg(0x004ab1d4u, "LocalAlloc", h_LocalAlloc);
    reg(0x004ab1d8u, "RaiseException", h_RaiseException);
    reg(0x004ab1dcu, "LocalFree", h_LocalFree);
    reg(0x004ab1e0u, "GetCurrentDirectoryA", h_GetCurrentDirectoryA);
}
