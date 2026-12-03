#ifndef KKND2_RECOMP_X86_OPS_H
#define KKND2_RECOMP_X86_OPS_H

#include "cpu.h"
#include <math.h>
#include <string.h>

static const uint8_t k_parity[256] = {
    1,0,0,1,0,1,1,0,0,1,1,0,1,0,0,1,0,1,1,0,1,0,0,1,1,0,0,1,0,1,1,0,
    0,1,1,0,1,0,0,1,1,0,0,1,0,1,1,0,1,0,0,1,0,1,1,0,0,1,1,0,1,0,0,1,
    0,1,1,0,1,0,0,1,1,0,0,1,0,1,1,0,1,0,0,1,0,1,1,0,0,1,1,0,1,0,0,1,
    1,0,0,1,0,1,1,0,0,1,1,0,1,0,0,1,0,1,1,0,1,0,0,1,1,0,0,1,0,1,1,0,
    0,1,1,0,1,0,0,1,1,0,0,1,0,1,1,0,1,0,0,1,0,1,1,0,0,1,1,0,1,0,0,1,
    1,0,0,1,0,1,1,0,0,1,1,0,1,0,0,1,0,1,1,0,1,0,0,1,1,0,0,1,0,1,1,0,
    1,0,0,1,0,1,1,0,0,1,1,0,1,0,0,1,0,1,1,0,1,0,0,1,1,0,0,1,0,1,1,0,
    0,1,1,0,1,0,0,1,1,0,0,1,0,1,1,0,1,0,0,1,0,1,1,0,0,1,1,0,1,0,0,1
};

static inline void set_szp8(CPU* c, uint8_t r) {
    c->zf = (r == 0);
    c->sf = (r >> 7) & 1u;
    c->pf = k_parity[r];
}
static inline void set_szp16(CPU* c, uint16_t r) {
    c->zf = (r == 0);
    c->sf = (r >> 15) & 1u;
    c->pf = k_parity[r & 0xFFu];
}
static inline void set_szp32(CPU* c, uint32_t r) {
    c->zf = (r == 0);
    c->sf = (r >> 31) & 1u;
    c->pf = k_parity[r & 0xFFu];
}

/* ADD / ADC */
static inline uint8_t op_add8(CPU* c, uint8_t a, uint8_t b) {
    uint16_t r = (uint16_t)a + (uint16_t)b;
    uint8_t res = (uint8_t)r;
    c->cf = (r >> 8) & 1u;
    c->of = (((a ^ res) & (b ^ res)) >> 7) & 1u;
    c->af = ((a ^ b ^ res) >> 4) & 1u;
    set_szp8(c, res);
    return res;
}
static inline uint16_t op_add16(CPU* c, uint16_t a, uint16_t b) {
    uint32_t r = (uint32_t)a + (uint32_t)b;
    uint16_t res = (uint16_t)r;
    c->cf = (r >> 16) & 1u;
    c->of = (((a ^ res) & (b ^ res)) >> 15) & 1u;
    c->af = ((a ^ b ^ res) >> 4) & 1u;
    set_szp16(c, res);
    return res;
}
static inline uint32_t op_add32(CPU* c, uint32_t a, uint32_t b) {
    uint64_t r = (uint64_t)a + (uint64_t)b;
    uint32_t res = (uint32_t)r;
    c->cf = (r >> 32) & 1u;
    c->of = (((a ^ res) & (b ^ res)) >> 31) & 1u;
    c->af = ((a ^ b ^ res) >> 4) & 1u;
    set_szp32(c, res);
    return res;
}

static inline uint8_t op_adc8(CPU* c, uint8_t a, uint8_t b) {
    uint16_t cf = c->cf;
    uint16_t r = (uint16_t)a + (uint16_t)b + cf;
    uint8_t res = (uint8_t)r;
    c->cf = (r >> 8) & 1u;
    c->of = (((a ^ res) & (b ^ res)) >> 7) & 1u;
    c->af = ((a ^ b ^ res) >> 4) & 1u;
    set_szp8(c, res);
    return res;
}
static inline uint16_t op_adc16(CPU* c, uint16_t a, uint16_t b) {
    uint32_t cf = c->cf;
    uint32_t r = (uint32_t)a + (uint32_t)b + cf;
    uint16_t res = (uint16_t)r;
    c->cf = (r >> 16) & 1u;
    c->of = (((a ^ res) & (b ^ res)) >> 15) & 1u;
    c->af = ((a ^ b ^ res) >> 4) & 1u;
    set_szp16(c, res);
    return res;
}
static inline uint32_t op_adc32(CPU* c, uint32_t a, uint32_t b) {
    uint64_t cf = c->cf;
    uint64_t r = (uint64_t)a + (uint64_t)b + cf;
    uint32_t res = (uint32_t)r;
    c->cf = (r >> 32) & 1u;
    c->of = (((a ^ res) & (b ^ res)) >> 31) & 1u;
    c->af = ((a ^ b ^ res) >> 4) & 1u;
    set_szp32(c, res);
    return res;
}

/* SUB / SBB / CMP / NEG */
static inline uint8_t op_sub8(CPU* c, uint8_t a, uint8_t b) {
    uint16_t r = (uint16_t)a - (uint16_t)b;
    uint8_t res = (uint8_t)r;
    c->cf = (a < b);
    c->of = (((a ^ b) & (a ^ res)) >> 7) & 1u;
    c->af = ((a ^ b ^ res) >> 4) & 1u;
    set_szp8(c, res);
    return res;
}
static inline uint16_t op_sub16(CPU* c, uint16_t a, uint16_t b) {
    uint32_t r = (uint32_t)a - (uint32_t)b;
    uint16_t res = (uint16_t)r;
    c->cf = (a < b);
    c->of = (((a ^ b) & (a ^ res)) >> 15) & 1u;
    c->af = ((a ^ b ^ res) >> 4) & 1u;
    set_szp16(c, res);
    return res;
}
static inline uint32_t op_sub32(CPU* c, uint32_t a, uint32_t b) {
    uint64_t r = (uint64_t)a - (uint64_t)b;
    uint32_t res = (uint32_t)r;
    c->cf = (a < b);
    c->of = (((a ^ b) & (a ^ res)) >> 31) & 1u;
    c->af = ((a ^ b ^ res) >> 4) & 1u;
    set_szp32(c, res);
    return res;
}

static inline uint8_t op_sbb8(CPU* c, uint8_t a, uint8_t b) {
    uint16_t cf = c->cf;
    uint16_t r = (uint16_t)a - (uint16_t)b - cf;
    uint8_t res = (uint8_t)r;
    c->cf = ((uint16_t)a < (uint16_t)b + cf);
    c->of = (((a ^ b) & (a ^ res)) >> 7) & 1u;
    c->af = ((a ^ b ^ res) >> 4) & 1u;
    set_szp8(c, res);
    return res;
}
static inline uint16_t op_sbb16(CPU* c, uint16_t a, uint16_t b) {
    uint32_t cf = c->cf;
    uint32_t r = (uint32_t)a - (uint32_t)b - cf;
    uint16_t res = (uint16_t)r;
    c->cf = ((uint32_t)a < (uint32_t)b + cf);
    c->of = (((a ^ b) & (a ^ res)) >> 15) & 1u;
    c->af = ((a ^ b ^ res) >> 4) & 1u;
    set_szp16(c, res);
    return res;
}
static inline uint32_t op_sbb32(CPU* c, uint32_t a, uint32_t b) {
    uint64_t cf = c->cf;
    uint64_t r = (uint64_t)a - (uint64_t)b - cf;
    uint32_t res = (uint32_t)r;
    c->cf = ((uint64_t)a < (uint64_t)b + cf);
    c->of = (((a ^ b) & (a ^ res)) >> 31) & 1u;
    c->af = ((a ^ b ^ res) >> 4) & 1u;
    set_szp32(c, res);
    return res;
}

static inline void op_cmp8(CPU* c, uint8_t a, uint8_t b)   { (void)op_sub8(c, a, b); }
static inline void op_cmp16(CPU* c, uint16_t a, uint16_t b){ (void)op_sub16(c, a, b); }
static inline void op_cmp32(CPU* c, uint32_t a, uint32_t b){ (void)op_sub32(c, a, b); }

static inline uint8_t  op_neg8(CPU* c, uint8_t a)   { return op_sub8(c, 0, a); }
static inline uint16_t op_neg16(CPU* c, uint16_t a) { return op_sub16(c, 0, a); }
static inline uint32_t op_neg32(CPU* c, uint32_t a) { return op_sub32(c, 0, a); }

/* INC / DEC (MUST NOT change CF!) */
static inline uint8_t op_inc8(CPU* c, uint8_t a) {
    uint8_t cf = c->cf;
    uint8_t r = op_add8(c, a, 1);
    c->cf = cf;
    return r;
}
static inline uint16_t op_inc16(CPU* c, uint16_t a) {
    uint8_t cf = c->cf;
    uint16_t r = op_add16(c, a, 1);
    c->cf = cf;
    return r;
}
static inline uint32_t op_inc32(CPU* c, uint32_t a) {
    uint8_t cf = c->cf;
    uint32_t r = op_add32(c, a, 1);
    c->cf = cf;
    return r;
}
static inline uint8_t op_dec8(CPU* c, uint8_t a) {
    uint8_t cf = c->cf;
    uint8_t r = op_sub8(c, a, 1);
    c->cf = cf;
    return r;
}
static inline uint16_t op_dec16(CPU* c, uint16_t a) {
    uint8_t cf = c->cf;
    uint16_t r = op_sub16(c, a, 1);
    c->cf = cf;
    return r;
}
static inline uint32_t op_dec32(CPU* c, uint32_t a) {
    uint8_t cf = c->cf;
    uint32_t r = op_sub32(c, a, 1);
    c->cf = cf;
    return r;
}

/* LOGIC */
static inline uint8_t op_and8(CPU* c, uint8_t a, uint8_t b) {
    uint8_t r = a & b; c->cf = 0; c->of = 0; c->af = 0; set_szp8(c, r); return r;
}
static inline uint16_t op_and16(CPU* c, uint16_t a, uint16_t b) {
    uint16_t r = a & b; c->cf = 0; c->of = 0; c->af = 0; set_szp16(c, r); return r;
}
static inline uint32_t op_and32(CPU* c, uint32_t a, uint32_t b) {
    uint32_t r = a & b; c->cf = 0; c->of = 0; c->af = 0; set_szp32(c, r); return r;
}
static inline uint8_t op_or8(CPU* c, uint8_t a, uint8_t b) {
    uint8_t r = a | b; c->cf = 0; c->of = 0; c->af = 0; set_szp8(c, r); return r;
}
static inline uint16_t op_or16(CPU* c, uint16_t a, uint16_t b) {
    uint16_t r = a | b; c->cf = 0; c->of = 0; c->af = 0; set_szp16(c, r); return r;
}
static inline uint32_t op_or32(CPU* c, uint32_t a, uint32_t b) {
    uint32_t r = a | b; c->cf = 0; c->of = 0; c->af = 0; set_szp32(c, r); return r;
}
static inline uint8_t op_xor8(CPU* c, uint8_t a, uint8_t b) {
    uint8_t r = a ^ b; c->cf = 0; c->of = 0; c->af = 0; set_szp8(c, r); return r;
}
static inline uint16_t op_xor16(CPU* c, uint16_t a, uint16_t b) {
    uint16_t r = a ^ b; c->cf = 0; c->of = 0; c->af = 0; set_szp16(c, r); return r;
}
static inline uint32_t op_xor32(CPU* c, uint32_t a, uint32_t b) {
    uint32_t r = a ^ b; c->cf = 0; c->of = 0; c->af = 0; set_szp32(c, r); return r;
}
static inline void op_test8(CPU* c, uint8_t a, uint8_t b)   { (void)op_and8(c, a, b); }
static inline void op_test16(CPU* c, uint16_t a, uint16_t b){ (void)op_and16(c, a, b); }
static inline void op_test32(CPU* c, uint32_t a, uint32_t b){ (void)op_and32(c, a, b); }

/* SHIFTS & ROTATES (386+ masks count & 0x1F; count==0 modifies NO flags) */
static inline uint8_t op_shl8(CPU* c, uint8_t v, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return v;
    c->cf = (cnt <= 8) ? ((v >> (8 - cnt)) & 1u) : 0;
    uint8_t r = (cnt < 8) ? (uint8_t)(v << cnt) : 0;
    c->of = ((r >> 7) & 1u) ^ c->cf;
    set_szp8(c, r);
    return r;
}
static inline uint16_t op_shl16(CPU* c, uint16_t v, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return v;
    c->cf = (cnt <= 16) ? ((v >> (16 - cnt)) & 1u) : 0;
    uint16_t r = (cnt < 16) ? (uint16_t)(v << cnt) : 0;
    c->of = ((r >> 15) & 1u) ^ c->cf;
    set_szp16(c, r);
    return r;
}
static inline uint32_t op_shl32(CPU* c, uint32_t v, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return v;
    c->cf = (v >> (32 - cnt)) & 1u;
    uint32_t r = v << cnt;
    c->of = ((r >> 31) & 1u) ^ c->cf;
    set_szp32(c, r);
    return r;
}

static inline uint8_t op_shr8(CPU* c, uint8_t v, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return v;
    c->cf = (cnt <= 8) ? ((v >> (cnt - 1)) & 1u) : 0;
    c->of = (v >> 7) & 1u;
    uint8_t r = (cnt < 8) ? (uint8_t)(v >> cnt) : 0;
    set_szp8(c, r);
    return r;
}
static inline uint16_t op_shr16(CPU* c, uint16_t v, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return v;
    c->cf = (cnt <= 16) ? ((v >> (cnt - 1)) & 1u) : 0;
    c->of = (v >> 15) & 1u;
    uint16_t r = (cnt < 16) ? (uint16_t)(v >> cnt) : 0;
    set_szp16(c, r);
    return r;
}
static inline uint32_t op_shr32(CPU* c, uint32_t v, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return v;
    c->cf = (v >> (cnt - 1)) & 1u;
    c->of = (v >> 31) & 1u;
    uint32_t r = v >> cnt;
    set_szp32(c, r);
    return r;
}

static inline uint8_t op_sar8(CPU* c, uint8_t v, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return v;
    int8_t sv = (int8_t)v;
    c->cf = (cnt < 8) ? (((uint8_t)sv >> (cnt - 1)) & 1u) : ((v >> 7) & 1u);
    c->of = 0;
    uint8_t r = (cnt < 8) ? (uint8_t)(sv >> cnt) : (uint8_t)(sv >> 7);
    set_szp8(c, r);
    return r;
}
static inline uint16_t op_sar16(CPU* c, uint16_t v, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return v;
    int16_t sv = (int16_t)v;
    c->cf = (cnt < 16) ? (((uint16_t)sv >> (cnt - 1)) & 1u) : ((v >> 15) & 1u);
    c->of = 0;
    uint16_t r = (cnt < 16) ? (uint16_t)(sv >> cnt) : (uint16_t)(sv >> 15);
    set_szp16(c, r);
    return r;
}
static inline uint32_t op_sar32(CPU* c, uint32_t v, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return v;
    int32_t sv = (int32_t)v;
    c->cf = (v >> (cnt - 1)) & 1u;
    c->of = 0;
    uint32_t r = (uint32_t)(sv >> cnt);
    set_szp32(c, r);
    return r;
}

static inline uint8_t op_rol8(CPU* c, uint8_t v, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return v;
    uint8_t k = cnt & 7u;
    uint8_t r = (k == 0) ? v : (uint8_t)((v << k) | (v >> (8 - k)));
    c->cf = r & 1u;
    c->of = ((r >> 7) & 1u) ^ c->cf;
    return r;
}
static inline uint16_t op_rol16(CPU* c, uint16_t v, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return v;
    uint8_t k = cnt & 15u;
    uint16_t r = (k == 0) ? v : (uint16_t)((v << k) | (v >> (16 - k)));
    c->cf = r & 1u;
    c->of = ((r >> 15) & 1u) ^ c->cf;
    return r;
}
static inline uint32_t op_rol32(CPU* c, uint32_t v, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return v;
    uint32_t r = (v << cnt) | (v >> (32 - cnt));
    c->cf = r & 1u;
    c->of = ((r >> 31) & 1u) ^ c->cf;
    return r;
}

static inline uint8_t op_ror8(CPU* c, uint8_t v, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return v;
    uint8_t k = cnt & 7u;
    uint8_t r = (k == 0) ? v : (uint8_t)((v >> k) | (v << (8 - k)));
    c->cf = (r >> 7) & 1u;
    c->of = ((r >> 7) ^ (r >> 6)) & 1u;
    return r;
}
static inline uint16_t op_ror16(CPU* c, uint16_t v, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return v;
    uint8_t k = cnt & 15u;
    uint16_t r = (k == 0) ? v : (uint16_t)((v >> k) | (v << (16 - k)));
    c->cf = (r >> 15) & 1u;
    c->of = ((r >> 15) ^ (r >> 14)) & 1u;
    return r;
}
static inline uint32_t op_ror32(CPU* c, uint32_t v, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return v;
    uint32_t r = (v >> cnt) | (v << (32 - cnt));
    c->cf = (r >> 31) & 1u;
    c->of = ((r >> 31) ^ (r >> 30)) & 1u;
    return r;
}

static inline uint8_t op_rcl8(CPU* c, uint8_t v, uint8_t cnt) {
    cnt = (cnt & 0x1Fu) % 9u;
    if (cnt == 0) return v;
    uint8_t cf = c->cf;
    for (uint8_t i = 0; i < cnt; i++) {
        uint8_t ncf = (v >> 7) & 1u;
        v = (uint8_t)((v << 1) | cf);
        cf = ncf;
    }
    c->cf = cf;
    c->of = ((v >> 7) & 1u) ^ cf;
    return v;
}
static inline uint16_t op_rcl16(CPU* c, uint16_t v, uint8_t cnt) {
    cnt = (cnt & 0x1Fu) % 17u;
    if (cnt == 0) return v;
    uint8_t cf = c->cf;
    for (uint8_t i = 0; i < cnt; i++) {
        uint8_t ncf = (v >> 15) & 1u;
        v = (uint16_t)((v << 1) | cf);
        cf = ncf;
    }
    c->cf = cf;
    c->of = ((v >> 15) & 1u) ^ cf;
    return v;
}
static inline uint32_t op_rcl32(CPU* c, uint32_t v, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return v;
    uint8_t cf = c->cf;
    for (uint8_t i = 0; i < cnt; i++) {
        uint8_t ncf = (v >> 31) & 1u;
        v = (v << 1) | cf;
        cf = ncf;
    }
    c->cf = cf;
    c->of = ((v >> 31) & 1u) ^ cf;
    return v;
}

static inline uint8_t op_rcr8(CPU* c, uint8_t v, uint8_t cnt) {
    cnt = (cnt & 0x1Fu) % 9u;
    if (cnt == 0) return v;
    uint8_t cf = c->cf;
    for (uint8_t i = 0; i < cnt; i++) {
        uint8_t ncf = v & 1u;
        v = (uint8_t)((v >> 1) | ((uint8_t)cf << 7));
        cf = ncf;
    }
    c->cf = cf;
    c->of = ((v >> 7) ^ (v >> 6)) & 1u;
    return v;
}
static inline uint16_t op_rcr16(CPU* c, uint16_t v, uint8_t cnt) {
    cnt = (cnt & 0x1Fu) % 17u;
    if (cnt == 0) return v;
    uint8_t cf = c->cf;
    for (uint8_t i = 0; i < cnt; i++) {
        uint8_t ncf = v & 1u;
        v = (uint16_t)((v >> 1) | ((uint16_t)cf << 15));
        cf = ncf;
    }
    c->cf = cf;
    c->of = ((v >> 15) ^ (v >> 14)) & 1u;
    return v;
}
static inline uint32_t op_rcr32(CPU* c, uint32_t v, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return v;
    uint8_t cf = c->cf;
    for (uint8_t i = 0; i < cnt; i++) {
        uint8_t ncf = v & 1u;
        v = (v >> 1) | ((uint32_t)cf << 31);
        cf = ncf;
    }
    c->cf = cf;
    c->of = ((v >> 31) ^ (v >> 30)) & 1u;
    return v;
}

static inline uint32_t op_shld32(CPU* c, uint32_t dst, uint32_t src, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return dst;
    c->cf = (dst >> (32 - cnt)) & 1u;
    uint32_t r = (dst << cnt) | (src >> (32 - cnt));
    c->of = ((r >> 31) & 1u) ^ c->cf;
    set_szp32(c, r);
    return r;
}
static inline uint32_t op_shrd32(CPU* c, uint32_t dst, uint32_t src, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return dst;
    c->cf = (dst >> (cnt - 1)) & 1u;
    uint32_t r = (dst >> cnt) | (src << (32 - cnt));
    c->of = ((r >> 31) ^ (dst >> 31)) & 1u;
    set_szp32(c, r);
    return r;
}
static inline uint16_t op_shld16(CPU* c, uint16_t dst, uint16_t src, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return dst;
    uint32_t combined = ((uint32_t)dst << 16) | src;
    c->cf = (cnt <= 16) ? ((dst >> (16 - cnt)) & 1u) : ((src >> (32 - cnt)) & 1u);
    uint16_t r = (cnt <= 16) ? (uint16_t)((combined << cnt) >> 16) : (uint16_t)(src << (cnt - 16));
    c->of = ((r >> 15) & 1u) ^ c->cf;
    set_szp16(c, r);
    return r;
}
static inline uint16_t op_shrd16(CPU* c, uint16_t dst, uint16_t src, uint8_t cnt) {
    cnt &= 0x1Fu;
    if (cnt == 0) return dst;
    uint32_t combined = ((uint32_t)src << 16) | dst;
    c->cf = (cnt <= 16) ? ((dst >> (cnt - 1)) & 1u) : ((src >> (cnt - 17)) & 1u);
    uint16_t r = (cnt <= 16) ? (uint16_t)(combined >> cnt) : (uint16_t)(src >> (cnt - 16));
    c->of = ((r >> 15) ^ (dst >> 15)) & 1u;
    set_szp16(c, r);
    return r;
}

/* MUL / IMUL / DIV / IDIV */
static inline void op_mul8(CPU* c, uint8_t b) {
    uint16_t r = (uint16_t)AL(c) * (uint16_t)b;
    SET_AX(c, r);
    c->cf = c->of = ((r >> 8) != 0);
}
static inline void op_mul16(CPU* c, uint16_t b) {
    uint32_t r = (uint32_t)AX(c) * (uint32_t)b;
    SET_AX(c, (uint16_t)r);
    SET_DX(c, (uint16_t)(r >> 16));
    c->cf = c->of = ((r >> 16) != 0);
}
static inline void op_mul32(CPU* c, uint32_t b) {
    uint64_t r = (uint64_t)c->eax * (uint64_t)b;
    c->eax = (uint32_t)r;
    c->edx = (uint32_t)(r >> 32);
    c->cf = c->of = (c->edx != 0);
}

static inline void op_imul8(CPU* c, uint8_t b) {
    int16_t r = (int16_t)(int8_t)AL(c) * (int16_t)(int8_t)b;
    SET_AX(c, (uint16_t)r);
    c->cf = c->of = ((int16_t)(int8_t)(r & 0xFF) != r);
}
static inline void op_imul16_1(CPU* c, uint16_t b) {
    int32_t r = (int32_t)(int16_t)AX(c) * (int32_t)(int16_t)b;
    SET_AX(c, (uint16_t)r);
    SET_DX(c, (uint16_t)((uint32_t)r >> 16));
    c->cf = c->of = ((int32_t)(int16_t)(r & 0xFFFF) != r);
}
static inline void op_imul32_1(CPU* c, uint32_t b) {
    int64_t r = (int64_t)(int32_t)c->eax * (int64_t)(int32_t)b;
    c->eax = (uint32_t)r;
    c->edx = (uint32_t)((uint64_t)r >> 32);
    c->cf = c->of = ((int64_t)(int32_t)c->eax != r);
}
static inline uint16_t op_imul16(CPU* c, uint16_t a, uint16_t b) {
    int32_t r = (int32_t)(int16_t)a * (int32_t)(int16_t)b;
    c->cf = c->of = ((int32_t)(int16_t)(r & 0xFFFF) != r);
    return (uint16_t)r;
}
static inline uint32_t op_imul32(CPU* c, uint32_t a, uint32_t b) {
    int64_t r = (int64_t)(int32_t)a * (int64_t)(int32_t)b;
    uint32_t res = (uint32_t)r;
    c->cf = c->of = ((int64_t)(int32_t)res != r);
    return res;
}

static inline void op_div8(CPU* c, uint8_t d) {
    if (!d) return;
    uint16_t num = AX(c);
    SET_AL(c, (uint8_t)(num / d));
    SET_AH(c, (uint8_t)(num % d));
}
static inline void op_div16(CPU* c, uint16_t d) {
    if (!d) return;
    uint32_t num = ((uint32_t)DX(c) << 16) | AX(c);
    SET_AX(c, (uint16_t)(num / d));
    SET_DX(c, (uint16_t)(num % d));
}
static inline void op_div32(CPU* c, uint32_t d) {
    if (!d) return;
    uint64_t num = ((uint64_t)c->edx << 32) | c->eax;
    c->eax = (uint32_t)(num / d);
    c->edx = (uint32_t)(num % d);
}
static inline void op_idiv8(CPU* c, uint8_t d) {
    if (!d) return;
    int16_t num = (int16_t)AX(c);
    int8_t sd = (int8_t)d;
    SET_AL(c, (uint8_t)(num / sd));
    SET_AH(c, (uint8_t)(num % sd));
}
static inline void op_idiv16(CPU* c, uint16_t d) {
    if (!d) return;
    int32_t num = (int32_t)(((uint32_t)DX(c) << 16) | AX(c));
    int16_t sd = (int16_t)d;
    SET_AX(c, (uint16_t)(num / sd));
    SET_DX(c, (uint16_t)(num % sd));
}
static inline void op_idiv32(CPU* c, uint32_t d) {
    if (!d) return;
    int64_t num = (int64_t)(((uint64_t)c->edx << 32) | c->eax);
    int32_t sd = (int32_t)d;
    c->eax = (uint32_t)(num / sd);
    c->edx = (uint32_t)(num % sd);
}

/* MISC ALU / BIT */
static inline void op_bt32(CPU* c, uint32_t v, uint32_t idx)  { c->cf = (v >> (idx & 31u)) & 1u; }
static inline uint32_t op_bts32(CPU* c, uint32_t v, uint32_t idx) {
    uint32_t b = 1u << (idx & 31u); c->cf = (v & b) != 0; return v | b;
}
static inline uint32_t op_btr32(CPU* c, uint32_t v, uint32_t idx) {
    uint32_t b = 1u << (idx & 31u); c->cf = (v & b) != 0; return v & ~b;
}
static inline uint32_t op_btc32(CPU* c, uint32_t v, uint32_t idx) {
    uint32_t b = 1u << (idx & 31u); c->cf = (v & b) != 0; return v ^ b;
}
static inline uint32_t op_bsf32(CPU* c, uint32_t old_dst, uint32_t src) {
    if (src == 0) { c->zf = 1; return old_dst; }
    c->zf = 0; return (uint32_t)__builtin_ctz(src);
}
static inline uint32_t op_bsr32(CPU* c, uint32_t old_dst, uint32_t src) {
    if (src == 0) { c->zf = 1; return old_dst; }
    c->zf = 0; return 31u - (uint32_t)__builtin_clz(src);
}
static inline uint32_t op_bswap32(uint32_t v) { return __builtin_bswap32(v); }

static inline uint32_t eflags_pack(CPU* c) {
    return 0x00000202u
        | (c->cf ? 1u : 0u)
        | (c->pf ? (1u << 2) : 0u)
        | (c->af ? (1u << 4) : 0u)
        | (c->zf ? (1u << 6) : 0u)
        | (c->sf ? (1u << 7) : 0u)
        | (c->df ? (1u << 10) : 0u)
        | (c->of ? (1u << 11) : 0u);
}
static inline void eflags_unpack(CPU* c, uint32_t f) {
    c->cf = (f & 1u) != 0;
    c->pf = (f & (1u << 2)) != 0;
    c->af = (f & (1u << 4)) != 0;
    c->zf = (f & (1u << 6)) != 0;
    c->sf = (f & (1u << 7)) != 0;
    c->df = (f & (1u << 10)) != 0;
    c->of = (f & (1u << 11)) != 0;
}
static inline void op_sahf(CPU* c) {
    uint8_t ah = AH(c);
    c->cf = (ah & 1u) != 0;
    c->pf = (ah & (1u << 2)) != 0;
    c->af = (ah & (1u << 4)) != 0;
    c->zf = (ah & (1u << 6)) != 0;
    c->sf = (ah & (1u << 7)) != 0;
}
static inline void op_lahf(CPU* c) {
    SET_AH(c, (uint8_t)(eflags_pack(c) & 0xFFu));
}

/* Condition codes */
#define CC_O(c)  ((c)->of != 0)
#define CC_NO(c) ((c)->of == 0)
#define CC_B(c)  ((c)->cf != 0)
#define CC_AE(c) ((c)->cf == 0)
#define CC_E(c)  ((c)->zf != 0)
#define CC_NE(c) ((c)->zf == 0)
#define CC_BE(c) ((c)->cf != 0 || (c)->zf != 0)
#define CC_A(c)  ((c)->cf == 0 && (c)->zf == 0)
#define CC_S(c)  ((c)->sf != 0)
#define CC_NS(c) ((c)->sf == 0)
#define CC_P(c)  ((c)->pf != 0)
#define CC_NP(c) ((c)->pf == 0)
#define CC_L(c)  ((c)->sf != (c)->of)
#define CC_GE(c) ((c)->sf == (c)->of)
#define CC_LE(c) ((c)->zf != 0 || (c)->sf != (c)->of)
#define CC_G(c)  ((c)->zf == 0 && (c)->sf == (c)->of)

/* STRING OPS */
static inline void op_movsb(CPU* c) {
    int32_t d = c->df ? -1 : 1;
    MEM8(c, c->edi) = MEM8(c, c->esi);
    c->esi += d; c->edi += d;
}
static inline void op_movsw(CPU* c) {
    int32_t d = c->df ? -2 : 2;
    MEM16(c, c->edi) = MEM16(c, c->esi);
    c->esi += d; c->edi += d;
}
static inline void op_movsd(CPU* c) {
    int32_t d = c->df ? -4 : 4;
    MEM32(c, c->edi) = MEM32(c, c->esi);
    c->esi += d; c->edi += d;
}
static inline void op_rep_movsb(CPU* c) { while (c->ecx) { op_movsb(c); c->ecx--; } }
static inline void op_rep_movsw(CPU* c) { while (c->ecx) { op_movsw(c); c->ecx--; } }
static inline void op_rep_movsd(CPU* c) { while (c->ecx) { op_movsd(c); c->ecx--; } }

static inline void op_stosb(CPU* c) {
    int32_t d = c->df ? -1 : 1;
    MEM8(c, c->edi) = AL(c); c->edi += d;
}
static inline void op_stosw(CPU* c) {
    int32_t d = c->df ? -2 : 2;
    MEM16(c, c->edi) = AX(c); c->edi += d;
}
static inline void op_stosd(CPU* c) {
    int32_t d = c->df ? -4 : 4;
    MEM32(c, c->edi) = c->eax; c->edi += d;
}
static inline void op_rep_stosb(CPU* c) { while (c->ecx) { op_stosb(c); c->ecx--; } }
static inline void op_rep_stosw(CPU* c) { while (c->ecx) { op_stosw(c); c->ecx--; } }
static inline void op_rep_stosd(CPU* c) { while (c->ecx) { op_stosd(c); c->ecx--; } }

static inline void op_lodsb(CPU* c) {
    int32_t d = c->df ? -1 : 1;
    SET_AL(c, MEM8(c, c->esi)); c->esi += d;
}
static inline void op_lodsw(CPU* c) {
    int32_t d = c->df ? -2 : 2;
    SET_AX(c, MEM16(c, c->esi)); c->esi += d;
}
static inline void op_lodsd(CPU* c) {
    int32_t d = c->df ? -4 : 4;
    c->eax = MEM32(c, c->esi); c->esi += d;
}

static inline void op_scasb(CPU* c) {
    int32_t d = c->df ? -1 : 1;
    op_cmp8(c, AL(c), MEM8(c, c->edi)); c->edi += d;
}
static inline void op_scasw(CPU* c) {
    int32_t d = c->df ? -2 : 2;
    op_cmp16(c, AX(c), MEM16(c, c->edi)); c->edi += d;
}
static inline void op_scasd(CPU* c) {
    int32_t d = c->df ? -4 : 4;
    op_cmp32(c, c->eax, MEM32(c, c->edi)); c->edi += d;
}
static inline void op_repe_scasb(CPU* c)  { while (c->ecx) { op_scasb(c); c->ecx--; if (!c->zf) break; } }
static inline void op_repne_scasb(CPU* c) { while (c->ecx) { op_scasb(c); c->ecx--; if (c->zf) break; } }

static inline void op_cmpsb(CPU* c) {
    int32_t d = c->df ? -1 : 1;
    op_cmp8(c, MEM8(c, c->esi), MEM8(c, c->edi));
    c->esi += d; c->edi += d;
}
static inline void op_cmpsw(CPU* c) {
    int32_t d = c->df ? -2 : 2;
    op_cmp16(c, MEM16(c, c->esi), MEM16(c, c->edi));
    c->esi += d; c->edi += d;
}
static inline void op_cmpsd(CPU* c) {
    int32_t d = c->df ? -4 : 4;
    op_cmp32(c, MEM32(c, c->esi), MEM32(c, c->edi));
    c->esi += d; c->edi += d;
}
static inline void op_repe_cmpsb(CPU* c)  { while (c->ecx) { op_cmpsb(c); c->ecx--; if (!c->zf) break; } }
static inline void op_repne_cmpsb(CPU* c) { while (c->ecx) { op_cmpsb(c); c->ecx--; if (c->zf) break; } }

/* x87 FPU */
#define FPU_ST(c, i) ((c)->st[((c)->fpu_top + (i)) & 7])

static inline void fpu_push(CPU* c, double v) {
    c->fpu_top = (c->fpu_top - 1) & 7;
    c->st[c->fpu_top] = v;
}
static inline double fpu_pop(CPU* c) {
    double v = c->st[c->fpu_top];
    c->fpu_top = (c->fpu_top + 1) & 7;
    return v;
}
static inline void fpu_compare(CPU* c, double a, double b) {
    c->fpu_sw &= (uint16_t)~0x4700u; /* Clear C0, C1, C2, C3 */
    if (isnan(a) || isnan(b)) {
        c->fpu_sw |= 0x4500u; /* C3=1, C2=1, C0=1 */
    } else if (a > b) {
        /* 0 */
    } else if (a < b) {
        c->fpu_sw |= 0x0100u; /* C0=1 */
    } else {
        c->fpu_sw |= 0x4000u; /* C3=1 */
    }
}
static inline uint16_t fpu_fnstsw(CPU* c) {
    return (uint16_t)((c->fpu_sw & ~0x3800u) | (((uint16_t)(c->fpu_top & 7)) << 11));
}
static inline double fpu_round_cw(CPU* c, double v) {
    int rc = (c->fpu_cw >> 10) & 3;
    if (rc == 0) return nearbyint(v);
    if (rc == 1) return floor(v);
    if (rc == 2) return ceil(v);
    return trunc(v);
}

#endif
