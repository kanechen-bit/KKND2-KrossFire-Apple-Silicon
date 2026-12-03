#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00402310(CPU* cpu, uint32_t entry_eip) {
L_00402310: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004030a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004030a0u: goto L_004030a0;
        case 0x004030a5u: goto L_004030a5;
        default: cpu->eip = entry_eip; return;
    }
L_004030a0: ;
        cpu->last_call_va = 0x004030a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004030a5u;
        fn_00405a30(cpu, 0x00405a30u);
        if (__builtin_expect(cpu->eip != 0x004030a5u, 0)) cpu_run_trampoline(cpu, 0x004030a5u);
L_004030a5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dff64u)));
        cpu->eip = 0x0043b700u; fn_0043b700(cpu, 0x0043b700u); return;
}

void fn_00404c00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00404c00u: goto L_00404c00;
        case 0x00404c0au: goto L_00404c0a;
        case 0x00404c14u: goto L_00404c14;
        case 0x00404c20u: goto L_00404c20;
        case 0x00404c26u: goto L_00404c26;
        default: cpu->eip = entry_eip; return;
    }
L_00404c00: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00404c26;
        }
L_00404c0a: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00404c26;
        }
L_00404c14: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x58u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x34u)), (uint32_t)(0x4033d0u));
        if (CC_E(cpu)) {
            goto L_00404c26;
        }
L_00404c20: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00404c26: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405d70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405d70u: goto L_00405d70;
        case 0x00405d7du: goto L_00405d7d;
        case 0x00405d80u: goto L_00405d80;
        case 0x00405d85u: goto L_00405d85;
        case 0x00405d8cu: goto L_00405d8c;
        default: cpu->eip = entry_eip; return;
    }
L_00405d70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e20u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00405d80;
        }
L_00405d7d: ;
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x20u));
          cpu->last_call_va = 0x00405d7du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405d80u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00405d80u, 0)) cpu_run_trampoline(cpu, 0x00405d80u); }
L_00405d80: ;
        cpu->last_call_va = 0x00405d80u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405d85u;
        fn_00407690(cpu, 0x00407690u);
        if (__builtin_expect(cpu->eip != 0x00405d85u, 0)) cpu_run_trampoline(cpu, 0x00405d85u);
L_00405d85: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00405d87u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405d8cu;
        fn_00405a90(cpu, 0x00405a90u);
        if (__builtin_expect(cpu->eip != 0x00405d8cu, 0)) cpu_run_trampoline(cpu, 0x00405d8cu);
L_00405d8c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004066d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004066d0u: goto L_004066d0;
        case 0x004066d6u: goto L_004066d6;
        case 0x004066d9u: goto L_004066d9;
        case 0x004066deu: goto L_004066de;
        case 0x0047b9b0u: goto L_0047b9b0;
        default: cpu->eip = entry_eip; return;
    }
L_004066d0: ;
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x12u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004066d9;
        }
L_004066d6: ;
        cpu_jmp_indirect(cpu, MEM32(cpu, (cpu->ecx + 0x20u))); return;
L_004066d9: ;
        cpu->last_call_va = 0x004066d9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004066deu;
        fn_004209a0(cpu, 0x004209a0u);
        if (__builtin_expect(cpu->eip != 0x004066deu, 0)) cpu_run_trampoline(cpu, 0x004066deu);
L_004066de: ;
        goto L_0047b9b0;
L_0047b9b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552da4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xbfffffffu)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552da4u)));
        cpu->eax = (uint32_t)(0x4cc908u);
        MEM32(cpu, (0x4cc920u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x60u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004076d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004069a0u: goto L_004069a0;
        case 0x004069adu: goto L_004069ad;
        case 0x004069b3u: goto L_004069b3;
        case 0x004069bau: goto L_004069ba;
        case 0x004069c1u: goto L_004069c1;
        case 0x004069c3u: goto L_004069c3;
        case 0x004069cau: goto L_004069ca;
        case 0x004069d0u: goto L_004069d0;
        case 0x004076d0u: goto L_004076d0;
        default: cpu->eip = entry_eip; return;
    }
L_004069a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeu)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004069c3;
        }
L_004069ad: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x12u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004069ba;
        }
L_004069b3: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x004069b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004069bau;
        fn_00420780(cpu, 0x00420780u);
        if (__builtin_expect(cpu->eip != 0x004069bau, 0)) cpu_run_trampoline(cpu, 0x004069bau);
L_004069ba: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004069bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004069c1u;
        fn_004208a0(cpu, 0x004208a0u);
        if (__builtin_expect(cpu->eip != 0x004069c1u, 0)) cpu_run_trampoline(cpu, 0x004069c1u);
L_004069c1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004069c3: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004069c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004069cau;
        fn_004207c0(cpu, 0x004207c0u);
        if (__builtin_expect(cpu->eip != 0x004069cau, 0)) cpu_run_trampoline(cpu, 0x004069cau);
L_004069ca: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004069d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        { uint32_t _a = (cpu->eax + 0xeu); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        goto L_004069a0;
L_004076d0: ;
        goto L_004069d0;
}

void fn_00408500(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408500u: goto L_00408500;
        case 0x00408504u: goto L_00408504;
        case 0x00408509u: goto L_00408509;
        default: cpu->eip = entry_eip; return;
    }
L_00408500: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00408509;
        }
L_00408504: ;
        SET_AX(cpu, (uint16_t)(op_or16(cpu, AX(cpu), (uint16_t)(0xffffu))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00408509: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x38u))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004098c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004098c0u: goto L_004098c0;
        case 0x004098deu: goto L_004098de;
        case 0x004098e9u: goto L_004098e9;
        case 0x004098f4u: goto L_004098f4;
        case 0x0040990au: goto L_0040990a;
        case 0x0040990cu: goto L_0040990c;
        case 0x00409915u: goto L_00409915;
        case 0x0040991cu: goto L_0040991c;
        case 0x00409964u: goto L_00409964;
        case 0x00409969u: goto L_00409969;
        case 0x0040998cu: goto L_0040998c;
        case 0x00409992u: goto L_00409992;
        case 0x004099a9u: goto L_004099a9;
        case 0x004099abu: goto L_004099ab;
        case 0x004099ceu: goto L_004099ce;
        case 0x004099d3u: goto L_004099d3;
        case 0x004099d6u: goto L_004099d6;
        case 0x00409a03u: goto L_00409a03;
        case 0x00409a07u: goto L_00409a07;
        case 0x00409a18u: goto L_00409a18;
        case 0x00409a1cu: goto L_00409a1c;
        case 0x00409a2cu: goto L_00409a2c;
        case 0x00409a38u: goto L_00409a38;
        case 0x00409a44u: goto L_00409a44;
        case 0x00409a4eu: goto L_00409a4e;
        case 0x00409a54u: goto L_00409a54;
        case 0x00409a64u: goto L_00409a64;
        case 0x00409a76u: goto L_00409a76;
        case 0x00409a82u: goto L_00409a82;
        case 0x00409a9eu: goto L_00409a9e;
        case 0x00409abau: goto L_00409aba;
        case 0x00409ad6u: goto L_00409ad6;
        case 0x00409af2u: goto L_00409af2;
        case 0x00409afau: goto L_00409afa;
        case 0x00409b06u: goto L_00409b06;
        case 0x00409b0cu: goto L_00409b0c;
        case 0x00409b1au: goto L_00409b1a;
        case 0x00409b29u: goto L_00409b29;
        case 0x00409b3fu: goto L_00409b3f;
        case 0x00409b47u: goto L_00409b47;
        case 0x00409b72u: goto L_00409b72;
        case 0x00409b85u: goto L_00409b85;
        case 0x00409b9cu: goto L_00409b9c;
        case 0x00409bc1u: goto L_00409bc1;
        case 0x00409bd9u: goto L_00409bd9;
        case 0x00409bf5u: goto L_00409bf5;
        case 0x00409c09u: goto L_00409c09;
        case 0x00409c1bu: goto L_00409c1b;
        case 0x00409c2du: goto L_00409c2d;
        case 0x00409c46u: goto L_00409c46;
        case 0x00409c4au: goto L_00409c4a;
        case 0x00409c72u: goto L_00409c72;
        case 0x00409c75u: goto L_00409c75;
        case 0x00409c88u: goto L_00409c88;
        case 0x00409c8bu: goto L_00409c8b;
        case 0x00409c93u: goto L_00409c93;
        case 0x00409c96u: goto L_00409c96;
        case 0x00409c99u: goto L_00409c99;
        case 0x00409caau: goto L_00409caa;
        case 0x00409cbbu: goto L_00409cbb;
        case 0x00409ce0u: goto L_00409ce0;
        case 0x00409d05u: goto L_00409d05;
        default: cpu->eip = entry_eip; return;
    }
L_004098c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00409d05;
        }
L_004098de: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00409d05;
        }
L_004098e9: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0040990c;
        }
L_004098f4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->ecx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00409d05;
        }
L_0040990a: ;
        goto L_0040991c;
L_0040990c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xfffffffdu));
        if (CC_E(cpu)) {
            goto L_00409d05;
        }
L_00409915: ;
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(0xffffffffu);
L_0040991c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xffffffb0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffb4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f04u)));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_00409969;
        }
L_00409964: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
L_00409969: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ebx = (uint32_t)((cpu->ecx + cpu->ebx + 0xffffffffu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f04u)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f14u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00409992;
        }
L_0040998c: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
L_00409992: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f0cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004099ab;
        }
L_004099a9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004099ab: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ebx = (uint32_t)((cpu->ecx + cpu->ebx + 0xffffffffu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f0cu)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f08u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_004099d3;
        }
L_004099ce: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        goto L_004099d6;
L_004099d3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_004099d6: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4e1f14u)))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e1f18u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e1f1cu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
        if (CC_L(cpu)) {
            goto L_00409d05;
        }
L_00409a03: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
L_00409a07: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00409ce0;
        }
L_00409a18: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->eax);
L_00409a1c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00409cbb;
        }
L_00409a2c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x4u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00409caa;
        }
L_00409a38: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_00409a44: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00409caa;
        }
L_00409a4e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00409a64;
        }
L_00409a54: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0xffffffffu);
        goto L_00409a76;
L_00409a64: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + cpu->ecx + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00409a76: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        op_test32(cpu, MEM32(cpu, (cpu->ebp + 0xffffffe8u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00409c99;
        }
L_00409a82: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->ebp + 0xffffff90u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffff94u)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_00409c99;
        }
L_00409a9e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xffffffa0u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_00409c99;
        }
L_00409aba: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xffffff98u)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_00409c99;
        }
L_00409ad6: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xffffffa4u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_00409c99;
        }
L_00409af2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00409b06;
        }
L_00409afa: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(0x1u);
        goto L_00409c99;
L_00409b06: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00409b72;
        }
L_00409b0c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->ecx + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00409b29;
        }
L_00409b1a: ;
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + cpu->ecx + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00409c96;
        }
L_00409b29: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff90u));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffb0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00409b3du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00409b3fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00409b3fu, 0)) cpu_run_trampoline(cpu, 0x00409b3fu); }
L_00409b3f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00409c93;
        }
L_00409b47: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffb4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->ecx);
        goto L_00409c96;
L_00409b72: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00409c8b;
        }
L_00409b85: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffacu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + cpu->ebx)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00409c75;
        }
L_00409b9c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffacu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xffffff74u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa0u))));
        MEM32(cpu, (cpu->ebp + 0xffffff78u)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_00409c75;
        }
L_00409bc1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff94u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffff84u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_00409c75;
        }
L_00409bd9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa4u))));
        MEM32(cpu, (cpu->ebp + 0xffffff7cu)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_00409c75;
        }
L_00409bf5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff98u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffff88u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_00409c75;
        }
L_00409c09: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->ebx + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00409c2d;
        }
L_00409c1b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->ebx + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00409c75;
        }
L_00409c2d: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff90u));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff74u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00409c44u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00409c46u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00409c46u, 0)) cpu_run_trampoline(cpu, 0x00409c46u); }
L_00409c46: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00409c72;
        }
L_00409c4a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffb4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->ecx);
        goto L_00409c75;
L_00409c72: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
L_00409c75: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00409b85;
        }
L_00409c88: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00409c8b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        goto L_00409c99;
L_00409c93: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
L_00409c96: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00409c99: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00409a44;
        }
L_00409caa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00409a2c;
        }
L_00409cbb: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f00u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4e1f00u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00409a1c;
        }
L_00409ce0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f14u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00409a07;
        }
L_00409d05: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0040baa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040baa0u: goto L_0040baa0;
        case 0x0040bad2u: goto L_0040bad2;
        case 0x0040bae3u: goto L_0040bae3;
        case 0x0040bb03u: goto L_0040bb03;
        case 0x0040bb12u: goto L_0040bb12;
        case 0x0040bb21u: goto L_0040bb21;
        case 0x0040bb2cu: goto L_0040bb2c;
        case 0x0040bb34u: goto L_0040bb34;
        case 0x0040bb39u: goto L_0040bb39;
        case 0x0040bb50u: goto L_0040bb50;
        case 0x0040bb62u: goto L_0040bb62;
        case 0x0040bb8du: goto L_0040bb8d;
        case 0x0040bb94u: goto L_0040bb94;
        case 0x0040bb9fu: goto L_0040bb9f;
        case 0x0040bba8u: goto L_0040bba8;
        case 0x0040bbb0u: goto L_0040bbb0;
        case 0x0040bbc7u: goto L_0040bbc7;
        case 0x0040bbd0u: goto L_0040bbd0;
        case 0x0040bbdeu: goto L_0040bbde;
        case 0x0040bbe7u: goto L_0040bbe7;
        case 0x0040bbf0u: goto L_0040bbf0;
        case 0x0040bbf2u: goto L_0040bbf2;
        case 0x0040bbf7u: goto L_0040bbf7;
        case 0x0040bc03u: goto L_0040bc03;
        case 0x0040bc14u: goto L_0040bc14;
        case 0x0040bc1bu: goto L_0040bc1b;
        case 0x0040bc20u: goto L_0040bc20;
        case 0x0040bc3au: goto L_0040bc3a;
        case 0x0040bc40u: goto L_0040bc40;
        case 0x0040bc71u: goto L_0040bc71;
        case 0x0040bc8fu: goto L_0040bc8f;
        case 0x0040bc92u: goto L_0040bc92;
        case 0x0040bc9au: goto L_0040bc9a;
        case 0x0040bca0u: goto L_0040bca0;
        case 0x0040bcb2u: goto L_0040bcb2;
        case 0x0040bccau: goto L_0040bcca;
        case 0x0040bccfu: goto L_0040bccf;
        case 0x0040bce1u: goto L_0040bce1;
        case 0x0040bce8u: goto L_0040bce8;
        case 0x0040bd02u: goto L_0040bd02;
        case 0x0040bd04u: goto L_0040bd04;
        case 0x0040bd07u: goto L_0040bd07;
        case 0x0040bd12u: goto L_0040bd12;
        case 0x0040bd1cu: goto L_0040bd1c;
        case 0x0040bd2cu: goto L_0040bd2c;
        case 0x0040bd3du: goto L_0040bd3d;
        case 0x0040bd47u: goto L_0040bd47;
        case 0x0040bd5au: goto L_0040bd5a;
        case 0x0040bd6au: goto L_0040bd6a;
        case 0x0040bd8bu: goto L_0040bd8b;
        case 0x0040bd98u: goto L_0040bd98;
        case 0x0040bda3u: goto L_0040bda3;
        case 0x0040bda5u: goto L_0040bda5;
        case 0x0040bdacu: goto L_0040bdac;
        case 0x0040bdb7u: goto L_0040bdb7;
        case 0x0040bdc6u: goto L_0040bdc6;
        case 0x0040bdd1u: goto L_0040bdd1;
        case 0x0040bdd4u: goto L_0040bdd4;
        case 0x0040bdf9u: goto L_0040bdf9;
        case 0x0040be0au: goto L_0040be0a;
        case 0x0040be17u: goto L_0040be17;
        case 0x0040be1au: goto L_0040be1a;
        case 0x0040be3bu: goto L_0040be3b;
        case 0x0040be42u: goto L_0040be42;
        case 0x0040be4du: goto L_0040be4d;
        case 0x0040be58u: goto L_0040be58;
        case 0x0040be63u: goto L_0040be63;
        default: cpu->eip = entry_eip; return;
    }
L_0040baa0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x18u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffff74u));
        cpu->esi = (uint32_t)(cpu->edx);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x104u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040bacdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040bad2u;
        fn_0048dca0(cpu, 0x0048dca0u);
        if (__builtin_expect(cpu->eip != 0x0040bad2u, 0)) cpu_run_trampoline(cpu, 0x0040bad2u);
L_0040bad2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x33cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x104u)));
        cpu->last_call_va = 0x0040badeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040bae3u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x0040bae3u, 0)) cpu_run_trampoline(cpu, 0x0040bae3u);
L_0040bae3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x33cu)));
        MEM32(cpu, (cpu->eax + 0x324u)) = (uint32_t)(0x7u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x33cu)));
        MEM32(cpu, (cpu->ecx + 0x328u)) = (uint32_t)(0x0u);
L_0040bb03: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x104u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0040bb21;
        }
L_0040bb12: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        goto L_0040bb2c;
L_0040bb21: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_0040bb2c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0040be58;
        }
L_0040bb34: ;
        cpu->last_call_va = 0x0040bb34u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040bb39u;
        fn_0048dd40(cpu, 0x0048dd40u);
        if (__builtin_expect(cpu->eip != 0x0040bb39u, 0)) cpu_run_trampoline(cpu, 0x0040bb39u);
L_0040bb39: ;
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x764u)), (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0040bc92;
        }
L_0040bb50: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff74u));
        cpu->eax = (uint32_t)((cpu->edi + 0x76cu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
L_0040bb62: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xfffffffcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x324u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x320u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x104u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u))));
        if (CC_E(cpu)) {
            goto L_0040bc71;
        }
L_0040bb8d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040bb9f;
        }
L_0040bb94: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x3bcu)));
        goto L_0040bba8;
L_0040bb9f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3c0u)));
L_0040bba8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040bc71;
        }
L_0040bbb0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + (cpu->edx * 8u) + 0x3a0u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040bccf;
        }
L_0040bbc7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040bbcbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040bbd0u;
        fn_0040b9e0(cpu, 0x0040b9e0u);
        if (__builtin_expect(cpu->eip != 0x0040bbd0u, 0)) cpu_run_trampoline(cpu, 0x0040bbd0u);
L_0040bbd0: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040bc14;
        }
L_0040bbde: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff78u));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
L_0040bbe7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0040bc14;
        }
L_0040bbf0: ;
        if (CC_NE(cpu)) {
            goto L_0040bc03;
        }
L_0040bbf2: ;
        cpu->last_call_va = 0x0040bbf2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040bbf7u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0040bbf7u, 0)) cpu_run_trampoline(cpu, 0x0040bbf7u);
L_0040bbf7: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3ffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x200u));
        if (CC_G(cpu)) {
            goto L_0040bc14;
        }
L_0040bc03: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0040bbe7;
        }
L_0040bc14: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0040bc40;
        }
L_0040bc1b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
L_0040bc20: ;
        cpu->edx = (uint32_t)((cpu->eax + 0xfffffff4u));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0040bc20;
        }
L_0040bc3a: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
L_0040bc40: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + cpu->eax + 0xffffff74u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + cpu->eax + 0xffffff78u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->ebp + cpu->eax + 0xffffff7cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
L_0040bc71: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x764u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040bb62;
        }
L_0040bc8f: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0040bc92: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0040bb03;
        }
L_0040bc9a: ;
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffff74u));
L_0040bca0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x104u)));
        cpu->last_call_va = 0x0040bcadu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040bcb2u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x0040bcb2u, 0)) cpu_run_trampoline(cpu, 0x0040bcb2u);
L_0040bcb2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->esi + 0x324u)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->esi + 0x328u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0040bca0;
        }
L_0040bcca: ;
        goto L_0040bb03;
L_0040bccf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x104u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0040bcdcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040bce1u;
        fn_0048dd80(cpu, 0x0048dd80u);
        if (__builtin_expect(cpu->eip != 0x0040bce1u, 0)) cpu_run_trampoline(cpu, 0x0040bce1u);
L_0040bce1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040bd04;
        }
L_0040bce8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4860u)));
        cpu->edx = (uint32_t)((cpu->ecx + 0x4868u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->last_call_va = 0x0040bcfdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040bd02u;
        fn_0040b5b0(cpu, 0x0040b5b0u);
        if (__builtin_expect(cpu->eip != 0x0040bd02u, 0)) cpu_run_trampoline(cpu, 0x0040bd02u);
L_0040bd02: ;
        goto L_0040bd07;
L_0040bd04: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_0040bd07: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040be63;
        }
L_0040bd12: ;
        MEM32(cpu, (cpu->ebx + 0x328u)) = (uint32_t)(0x0u);
L_0040bd1c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x328u)));
        MEM32(cpu, (cpu->edi + 0x328u)) = (uint32_t)(cpu->ebx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040bd3d;
        }
L_0040bd2c: ;
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        goto L_0040bd1c;
L_0040bd3d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x0040bd42u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040bd47u;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x0040bd47u, 0)) cpu_run_trampoline(cpu, 0x0040bd47u);
L_0040bd47: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->ebx = (uint32_t)((cpu->ecx + 0x334u));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040be3b;
        }
L_0040bd5a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x328u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040bdd1;
        }
L_0040bd6a: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x31eu))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x31cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        SET_DL(cpu, (uint8_t)((CC_G(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x0040bd86u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040bd8bu;
        fn_0042d290(cpu, 0x0042d290u);
        if (__builtin_expect(cpu->eip != 0x0040bd8bu, 0)) cpu_run_trampoline(cpu, 0x0040bd8bu);
L_0040bd8b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x338u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040bda5;
        }
L_0040bd98: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x328u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0040bd6a;
        }
L_0040bda3: ;
        goto L_0040bdd4;
L_0040bda5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->last_call_va = 0x0040bda7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040bdacu;
        fn_0042d6c0(cpu, 0x0042d6c0u);
        if (__builtin_expect(cpu->eip != 0x0040bdacu, 0)) cpu_run_trampoline(cpu, 0x0040bdacu);
L_0040bdac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040be63;
        }
L_0040bdb7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040bdc1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040bdc6u;
        fn_0040b0d0(cpu, 0x0040b0d0u);
        if (__builtin_expect(cpu->eip != 0x0040bdc6u, 0)) cpu_run_trampoline(cpu, 0x0040bdc6u);
L_0040bdc6: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0040bdd1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0040bdd4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)((cpu->ecx + 0x8u));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        MEM32(cpu, (cpu->ecx + 0x3b0u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ecx + 0x338u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x34u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040be1a;
        }
L_0040bdf9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->edx = (uint32_t)(0x30u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0040be05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040be0au;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0040be0au, 0)) cpu_run_trampoline(cpu, 0x0040be0au);
L_0040be0a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0040bdf9;
        }
L_0040be17: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0040be1a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ecx + 0x324u)) = (uint32_t)(0x2u);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x8u))));
        MEM32(cpu, (cpu->ecx + 0x3b0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0040be3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040be63;
        }
L_0040be42: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040be48u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040be4du;
        fn_0040b0d0(cpu, 0x0040b0d0u);
        if (__builtin_expect(cpu->eip != 0x0040be4du, 0)) cpu_run_trampoline(cpu, 0x0040be4du);
L_0040be4d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0040be58: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x104u)));
        cpu->last_call_va = 0x0040be5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040be63u;
        fn_0048dd80(cpu, 0x0048dd80u);
        if (__builtin_expect(cpu->eip != 0x0040be63u, 0)) cpu_run_trampoline(cpu, 0x0040be63u);
L_0040be63: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00410ce0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00410ce0u: goto L_00410ce0;
        case 0x00410cebu: goto L_00410ceb;
        default: cpu->eip = entry_eip; return;
    }
L_00410ce0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00410ce6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410cebu;
        fn_004107c0(cpu, 0x004107c0u);
        if (__builtin_expect(cpu->eip != 0x00410cebu, 0)) cpu_run_trampoline(cpu, 0x00410cebu);
L_00410ceb: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004116b0(CPU* cpu, uint32_t entry_eip) {
L_004116b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(0x80000000u);
        MEM32(cpu, (0x4e2728u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004187d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004187d0u: goto L_004187d0;
        case 0x004187eeu: goto L_004187ee;
        case 0x004187f8u: goto L_004187f8;
        case 0x00418802u: goto L_00418802;
        case 0x00418812u: goto L_00418812;
        case 0x00418822u: goto L_00418822;
        case 0x00418829u: goto L_00418829;
        case 0x0041882du: goto L_0041882d;
        case 0x00418845u: goto L_00418845;
        case 0x0041884bu: goto L_0041884b;
        default: cpu->eip = entry_eip; return;
    }
L_004187d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(0xf000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->eax + 0x1u));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00418822;
        }
L_004187ee: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b8u)))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00418822;
        }
L_004187f8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4850u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00418812;
        }
L_00418802: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->eax + 0x20cu))));
        if (CC_GE(cpu)) {
            goto L_00418822;
        }
L_00418812: ;
        MEM32(cpu, (cpu->edi + 0x4850u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edi + 0x4858u)) = (uint32_t)(0x0u);
L_00418822: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00418824u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418829u;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x00418829u, 0)) cpu_run_trampoline(cpu, 0x00418829u);
L_00418829: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041884b;
        }
L_0041882d: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ecx + 0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xc8u));
        if (CC_GE(cpu)) {
            goto L_0041884b;
        }
L_00418845: ;
        MEM32(cpu, (cpu->edi + 0x4854u)) = (uint32_t)(cpu->esi);
L_0041884b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041a480(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041a480u: goto L_0041a480;
        case 0x0041a48au: goto L_0041a48a;
        default: cpu->eip = entry_eip; return;
    }
L_0041a480: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3888u);
        cpu->last_call_va = 0x0041a485u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a48au;
        fn_00465630(cpu, 0x00465630u);
        if (__builtin_expect(cpu->eip != 0x0041a48au, 0)) cpu_run_trampoline(cpu, 0x0041a48au);
L_0041a48a: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041c680(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041c680u: goto L_0041c680;
        case 0x0041c6a2u: goto L_0041c6a2;
        case 0x0041c6acu: goto L_0041c6ac;
        case 0x0041c6b3u: goto L_0041c6b3;
        case 0x0041c6bdu: goto L_0041c6bd;
        case 0x0041c6cau: goto L_0041c6ca;
        default: cpu->eip = entry_eip; return;
    }
L_0041c680: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b0578u)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0041c69du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c6a2u;
        fn_004917a0(cpu, 0x004917a0u);
        if (__builtin_expect(cpu->eip != 0x0041c6a2u, 0)) cpu_run_trampoline(cpu, 0x0041c6a2u);
L_0041c6a2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041c6bd;
        }
L_0041c6ac: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041c6bd;
        }
L_0041c6b3: ;
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0041c6bd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041c6c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c6cau;
        fn_0041c610(cpu, 0x0041c610u);
        if (__builtin_expect(cpu->eip != 0x0041c6cau, 0)) cpu_run_trampoline(cpu, 0x0041c6cau);
L_0041c6ca: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0041ddb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041ddb0u: goto L_0041ddb0;
        case 0x0041ddcau: goto L_0041ddca;
        case 0x0041ddd1u: goto L_0041ddd1;
        case 0x0041dde1u: goto L_0041dde1;
        case 0x0041dde7u: goto L_0041dde7;
        case 0x0041ddf3u: goto L_0041ddf3;
        case 0x0041ddfau: goto L_0041ddfa;
        case 0x0041de0au: goto L_0041de0a;
        case 0x0041de10u: goto L_0041de10;
        case 0x0041de28u: goto L_0041de28;
        case 0x0041de2cu: goto L_0041de2c;
        case 0x0041de3au: goto L_0041de3a;
        case 0x0041de50u: goto L_0041de50;
        case 0x0041de5eu: goto L_0041de5e;
        case 0x0041de71u: goto L_0041de71;
        case 0x0041de7bu: goto L_0041de7b;
        case 0x0041de89u: goto L_0041de89;
        case 0x0041de96u: goto L_0041de96;
        case 0x0041dea5u: goto L_0041dea5;
        case 0x0041deadu: goto L_0041dead;
        case 0x0041ded2u: goto L_0041ded2;
        case 0x0041dee2u: goto L_0041dee2;
        case 0x0041dee7u: goto L_0041dee7;
        case 0x0041def6u: goto L_0041def6;
        case 0x0041df07u: goto L_0041df07;
        case 0x0041df10u: goto L_0041df10;
        case 0x0041df20u: goto L_0041df20;
        case 0x0041df54u: goto L_0041df54;
        case 0x0041df57u: goto L_0041df57;
        case 0x0041df90u: goto L_0041df90;
        case 0x0041df98u: goto L_0041df98;
        case 0x0041df9eu: goto L_0041df9e;
        case 0x0041dfa6u: goto L_0041dfa6;
        case 0x0041dfa9u: goto L_0041dfa9;
        case 0x0041dfb9u: goto L_0041dfb9;
        case 0x0041dfbcu: goto L_0041dfbc;
        case 0x0041dfc7u: goto L_0041dfc7;
        case 0x0041dfcau: goto L_0041dfca;
        case 0x0041dfd3u: goto L_0041dfd3;
        case 0x0041dfd6u: goto L_0041dfd6;
        case 0x0041e009u: goto L_0041e009;
        case 0x0041e00du: goto L_0041e00d;
        case 0x0041e00fu: goto L_0041e00f;
        case 0x0041e017u: goto L_0041e017;
        case 0x0041e01au: goto L_0041e01a;
        case 0x0041e023u: goto L_0041e023;
        case 0x0041e026u: goto L_0041e026;
        case 0x0041e031u: goto L_0041e031;
        case 0x0041e034u: goto L_0041e034;
        case 0x0041e041u: goto L_0041e041;
        case 0x0041e04au: goto L_0041e04a;
        case 0x0041e058u: goto L_0041e058;
        default: cpu->eip = entry_eip; return;
    }
L_0041ddb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->ecx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_0041ddd1;
        }
L_0041ddca: ;
        MEM16(cpu, (cpu->esi)) = (uint16_t)(0x2u);
        goto L_0041dde7;
L_0041ddd1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->edi = (uint32_t)((cpu->edx + 0xfffffffeu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0041dde7;
        }
L_0041dde1: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffdu)));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(DX(cpu));
L_0041dde7: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_0041ddfa;
        }
L_0041ddf3: ;
        MEM16(cpu, (cpu->edi)) = (uint16_t)(0x2u);
        goto L_0041de10;
L_0041ddfa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ebx = (uint32_t)((cpu->edx + 0xfffffffeu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0041de10;
        }
L_0041de0a: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffdu)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(DX(cpu));
L_0041de10: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041de23u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041de28u;
        fn_0042c190(cpu, 0x0042c190u);
        if (__builtin_expect(cpu->eip != 0x0041de28u, 0)) cpu_run_trampoline(cpu, 0x0041de28u);
L_0041de28: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041de3a;
        }
L_0041de2c: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0041de3a: ;
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi))));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x7u)));
        cpu->edx = (uint32_t)(0x10u);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ebx);
        if (CC_GE(cpu)) {
            goto L_0041de5e;
        }
L_0041de50: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0xeu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(0x2u);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ebx);
L_0041de5e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)((cpu->ecx + cpu->ebx));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)((cpu->ecx + 0xfffffffeu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0041de7b;
        }
L_0041de71: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x3u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
L_0041de7b: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi))));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x7u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_0041de96;
        }
L_0041de89: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x2u);
        cpu->edx = (uint32_t)((cpu->eax + 0xeu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0041de96: ;
        cpu->esi = (uint32_t)((cpu->edx + cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edi = (uint32_t)((cpu->eax + 0xfffffffeu));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0041dead;
        }
L_0041dea5: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)))));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->edx = (uint32_t)(cpu->eax);
L_0041dead: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e38d4u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)((cpu->esi + cpu->eax));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e38d8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->edx);
        if (CC_GE(cpu)) {
            goto L_0041df20;
        }
L_0041ded2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->edx);
L_0041dee2: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u))));
        if (CC_GE(cpu)) {
            goto L_0041df10;
        }
L_0041dee7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->ebx * 2u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
L_0041def6: ;
        MEM16(cpu, (cpu->edx + cpu->eax)) = (uint16_t)(0x0u);
        MEM16(cpu, (cpu->eax)) = (uint16_t)(0x0u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0041def6;
        }
L_0041df07: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
L_0041df10: ;
        cpu->eax = (uint32_t)((cpu->ecx + cpu->ecx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0041dee2;
        }
L_0041df20: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx))));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e38d4u)));
        MEM16(cpu, (cpu->ecx + (cpu->esi * 2u))) = (uint16_t)(0x1u);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->eax + 0xffffffffu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
L_0041df54: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
L_0041df57: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffecu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e38d8u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e38d4u)));
        cpu->last_call_va = 0x0041df8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041df90u;
        fn_0041e070(cpu, 0x0041e070u);
        if (__builtin_expect(cpu->eip != 0x0041df90u, 0)) cpu_run_trampoline(cpu, 0x0041df90u);
L_0041df90: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0041e04a;
        }
L_0041df98: ;
        if (CC_E(cpu)) {
            goto L_0041e058;
        }
L_0041df9e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff0u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0041dfa9;
        }
L_0041dfa6: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
L_0041dfa9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0041dfbc;
        }
L_0041dfb9: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
L_0041dfbc: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xffffffecu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0041dfca;
        }
L_0041dfc7: ;
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
L_0041dfca: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff4u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u))));
        if (CC_NE(cpu)) {
            goto L_0041dfd6;
        }
L_0041dfd3: ;
        { uint32_t _a = (cpu->ebp + 0xfffffff4u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
L_0041dfd6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffecu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e38d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e38d4u)));
        cpu->last_call_va = 0x0041e004u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e009u;
        fn_0041e070(cpu, 0x0041e070u);
        if (__builtin_expect(cpu->eip != 0x0041e009u, 0)) cpu_run_trampoline(cpu, 0x0041e009u);
L_0041e009: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0041e04a;
        }
L_0041e00d: ;
        if (CC_E(cpu)) {
            goto L_0041e058;
        }
L_0041e00f: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff0u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0041e01a;
        }
L_0041e017: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
L_0041e01a: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u))));
        if (CC_NE(cpu)) {
            goto L_0041e026;
        }
L_0041e023: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
L_0041e026: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xffffffecu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0041e034;
        }
L_0041e031: ;
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
L_0041e034: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff4u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u))));
        if (CC_NE(cpu)) {
            goto L_0041df57;
        }
L_0041e041: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        goto L_0041df54;
L_0041e04a: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0041e058: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0041fb00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041fb00u: goto L_0041fb00;
        case 0x0041fb0au: goto L_0041fb0a;
        case 0x0041fb14u: goto L_0041fb14;
        case 0x0041fb1bu: goto L_0041fb1b;
        case 0x0041fb30u: goto L_0041fb30;
        case 0x0041fb35u: goto L_0041fb35;
        case 0x0041fb3fu: goto L_0041fb3f;
        default: cpu->eip = entry_eip; return;
    }
L_0041fb00: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041fb3f;
        }
L_0041fb0a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x41cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041fb30;
        }
L_0041fb14: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041fb16u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041fb1bu;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x0041fb1bu, 0)) cpu_run_trampoline(cpu, 0x0041fb1bu);
L_0041fb1b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        MEM32(cpu, (cpu->eax + 0x41cu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
L_0041fb30: ;
        cpu->last_call_va = 0x0041fb30u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041fb35u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0041fb35u, 0)) cpu_run_trampoline(cpu, 0x0041fb35u);
L_0041fb35: ;
        MEM32(cpu, (0x4e3bc4u)) = (uint32_t)(0x0u);
L_0041fb3f: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420960(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420960u: goto L_00420960;
        case 0x00420968u: goto L_00420968;
        case 0x0042096fu: goto L_0042096f;
        case 0x00420976u: goto L_00420976;
        default: cpu->eip = entry_eip; return;
    }
L_00420960: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00420963u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420968u;
        fn_00420950(cpu, 0x00420950u);
        if (__builtin_expect(cpu->eip != 0x00420968u, 0)) cpu_run_trampoline(cpu, 0x00420968u);
L_00420968: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042096au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042096fu;
        fn_004208a0(cpu, 0x004208a0u);
        if (__builtin_expect(cpu->eip != 0x0042096fu, 0)) cpu_run_trampoline(cpu, 0x0042096fu);
L_0042096f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00420971u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420976u;
        fn_004208d0(cpu, 0x004208d0u);
        if (__builtin_expect(cpu->eip != 0x00420976u, 0)) cpu_run_trampoline(cpu, 0x00420976u);
L_00420976: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004210a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004210a0u: goto L_004210a0;
        case 0x004210a5u: goto L_004210a5;
        default: cpu->eip = entry_eip; return;
    }
L_004210a0: ;
        cpu->last_call_va = 0x004210a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004210a5u;
        fn_00420ff0(cpu, 0x00420ff0u);
        if (__builtin_expect(cpu->eip != 0x004210a5u, 0)) cpu_run_trampoline(cpu, 0x004210a5u);
L_004210a5: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->eip = 0x00420b50u; fn_00420b50(cpu, 0x00420b50u); return;
}

void fn_00422850(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00422850u: goto L_00422850;
        case 0x0042285cu: goto L_0042285c;
        case 0x00422862u: goto L_00422862;
        case 0x00422868u: goto L_00422868;
        case 0x0042286du: goto L_0042286d;
        case 0x00422873u: goto L_00422873;
        case 0x00422882u: goto L_00422882;
        case 0x00422883u: goto L_00422883;
        default: cpu->eip = entry_eip; return;
    }
L_00422850: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp16(cpu, MEM16(cpu, (0x4f062cu)), (uint16_t)(DI(cpu)));
        if (CC_LE(cpu)) {
            goto L_00422883;
        }
L_0042285c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(0x4f0630u);
L_00422862: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00422873;
        }
L_00422868: ;
        cpu->last_call_va = 0x00422868u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042286du;
        fn_00402490(cpu, 0x00402490u);
        if (__builtin_expect(cpu->eip != 0x0042286du, 0)) cpu_run_trampoline(cpu, 0x0042286du);
L_0042286d: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
L_00422873: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (0x4f062cu))));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00422862;
        }
L_00422882: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_00422883: ;
        MEM16(cpu, (0x4f062cu)) = (uint16_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00424690(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00424690u: goto L_00424690;
        case 0x0042469au: goto L_0042469a;
        case 0x004246a1u: goto L_004246a1;
        default: cpu->eip = entry_eip; return;
    }
L_00424690: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00424695u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042469au;
        fn_00433b90(cpu, 0x00433b90u);
        if (__builtin_expect(cpu->eip != 0x0042469au, 0)) cpu_run_trampoline(cpu, 0x0042469au);
L_0042469a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042469cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004246a1u;
        fn_00423dd0(cpu, 0x00423dd0u);
        if (__builtin_expect(cpu->eip != 0x004246a1u, 0)) cpu_run_trampoline(cpu, 0x004246a1u);
L_004246a1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004252b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004252b0u: goto L_004252b0;
        case 0x004252c1u: goto L_004252c1;
        case 0x004252c9u: goto L_004252c9;
        case 0x004252d3u: goto L_004252d3;
        case 0x004252dbu: goto L_004252db;
        case 0x004252e5u: goto L_004252e5;
        case 0x004252edu: goto L_004252ed;
        case 0x004252f6u: goto L_004252f6;
        case 0x004252feu: goto L_004252fe;
        case 0x00425330u: goto L_00425330;
        case 0x0042536bu: goto L_0042536b;
        default: cpu->eip = entry_eip; return;
    }
L_004252b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0670u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_004252c9;
        }
L_004252c1: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (0x4f0670u)) = (uint32_t)(cpu->edx);
L_004252c9: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e5a60u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_004252db;
        }
L_004252d3: ;
        cpu->edx = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f0670u)) = (uint32_t)(cpu->edx);
L_004252db: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0674u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_004252ed;
        }
L_004252e5: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4f0674u)) = (uint32_t)(cpu->ecx);
L_004252ed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a64u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004252fe;
        }
L_004252f6: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0674u)) = (uint32_t)(cpu->ecx);
L_004252fe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0430u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0678u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f067cu)));
        cpu->ebx = (uint32_t)((cpu->ecx + (cpu->esi * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a6cu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u) + 0x2u));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0042536b;
        }
L_00425330: ;
        cpu->ecx = (uint32_t)((cpu->eax + cpu->eax + 0xfffffffcu));
        cpu->esi = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0430u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a60u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e5a6cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->ebx = (uint32_t)((cpu->ebx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_00425330;
        }
L_0042536b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004276e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004276e0u: goto L_004276e0;
        case 0x0042771du: goto L_0042771d;
        case 0x00427732u: goto L_00427732;
        case 0x00427737u: goto L_00427737;
        case 0x00427746u: goto L_00427746;
        case 0x0042775au: goto L_0042775a;
        case 0x0042778au: goto L_0042778a;
        case 0x004277b2u: goto L_004277b2;
        case 0x004277bcu: goto L_004277bc;
        case 0x004277c1u: goto L_004277c1;
        case 0x004277c7u: goto L_004277c7;
        case 0x004277ceu: goto L_004277ce;
        case 0x004277d5u: goto L_004277d5;
        case 0x004277dcu: goto L_004277dc;
        case 0x004277e3u: goto L_004277e3;
        case 0x004277eau: goto L_004277ea;
        case 0x004277efu: goto L_004277ef;
        case 0x004277f6u: goto L_004277f6;
        case 0x004277fau: goto L_004277fa;
        case 0x004277feu: goto L_004277fe;
        case 0x00427805u: goto L_00427805;
        case 0x0042780au: goto L_0042780a;
        case 0x0042780eu: goto L_0042780e;
        case 0x00427817u: goto L_00427817;
        case 0x00427821u: goto L_00427821;
        case 0x00427826u: goto L_00427826;
        case 0x0042782bu: goto L_0042782b;
        case 0x0042783du: goto L_0042783d;
        case 0x00427844u: goto L_00427844;
        case 0x00427851u: goto L_00427851;
        case 0x0042785du: goto L_0042785d;
        case 0x00427866u: goto L_00427866;
        case 0x0042786du: goto L_0042786d;
        case 0x0042787cu: goto L_0042787c;
        case 0x00427885u: goto L_00427885;
        case 0x0042788fu: goto L_0042788f;
        case 0x00427898u: goto L_00427898;
        case 0x004278a2u: goto L_004278a2;
        case 0x004278abu: goto L_004278ab;
        case 0x004278b2u: goto L_004278b2;
        case 0x004278bbu: goto L_004278bb;
        case 0x004278cau: goto L_004278ca;
        case 0x004278d3u: goto L_004278d3;
        case 0x004278dau: goto L_004278da;
        case 0x004278e1u: goto L_004278e1;
        case 0x004278e9u: goto L_004278e9;
        default: cpu->eip = entry_eip; return;
    }
L_004276e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x428180u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x2u);
        MEM32(cpu, (0x4f047cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4f6a34u)) = (uint32_t)(0x4b38e0u);
        cpu->last_call_va = 0x00427718u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042771du;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0042771du, 0)) cpu_run_trampoline(cpu, 0x0042771du);
L_0042771d: ;
        cpu->ebx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e1eb8u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042772du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427732u;
        fn_00427930(cpu, 0x00427930u);
        if (__builtin_expect(cpu->eip != 0x00427732u, 0)) cpu_run_trampoline(cpu, 0x00427732u);
L_00427732: ;
        cpu->last_call_va = 0x00427732u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427737u;
        fn_0042f5b0(cpu, 0x0042f5b0u);
        if (__builtin_expect(cpu->eip != 0x00427737u, 0)) cpu_run_trampoline(cpu, 0x00427737u);
L_00427737: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4bc060u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f04a0u);
        cpu->last_call_va = 0x00427741u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427746u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00427746u, 0)) cpu_run_trampoline(cpu, 0x00427746u);
L_00427746: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x4f04a0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x81u);
        cpu->last_call_va = 0x00427755u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042775au;
        fn_0046f690(cpu, 0x0046f690u);
        if (__builtin_expect(cpu->eip != 0x0042775au, 0)) cpu_run_trampoline(cpu, 0x0042775au);
L_0042775a: ;
        cpu->ecx = (uint32_t)(0x280u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x81u);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x4bc0a0u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b3c90u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        MEM32(cpu, ((cpu->eax * 4u) + 0x4b2d60u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00427785u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042778au;
        fn_0046f690(cpu, 0x0046f690u);
        if (__builtin_expect(cpu->eip != 0x0042778au, 0)) cpu_run_trampoline(cpu, 0x0042778au);
L_0042778a: ;
        cpu->ecx = (uint32_t)(0x280u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b3cb4u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        MEM32(cpu, ((cpu->eax * 4u) + 0x4b2d60u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f682cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004277bc;
        }
L_004277b2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_004277bc: ;
        cpu->last_call_va = 0x004277bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004277c1u;
        fn_004281e0(cpu, 0x004281e0u);
        if (__builtin_expect(cpu->eip != 0x004277c1u, 0)) cpu_run_trampoline(cpu, 0x004277c1u);
L_004277c1: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_004277ea;
        }
L_004277c7: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4278fcu))) {
            case 0x004277ceu: goto L_004277ce;
            case 0x004277d5u: goto L_004277d5;
            case 0x004277dcu: goto L_004277dc;
            case 0x004277e3u: goto L_004277e3;
            case 0x00427844u: goto L_00427844;
            case 0x00427866u: goto L_00427866;
            case 0x00427885u: goto L_00427885;
            case 0x00427898u: goto L_00427898;
            case 0x004278abu: goto L_004278ab;
            case 0x004278bbu: goto L_004278bb;
            case 0x004278cau: goto L_004278ca;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4278fcu))); return;
        }
L_004277ce: ;
        cpu->esi = (uint32_t)(0x42a280u);
        goto L_004277ef;
L_004277d5: ;
        cpu->esi = (uint32_t)(0x429f50u);
        goto L_004277ef;
L_004277dc: ;
        cpu->esi = (uint32_t)(0x423750u);
        goto L_004277ef;
L_004277e3: ;
        cpu->esi = (uint32_t)(0x427940u);
        goto L_004277ef;
L_004277ea: ;
        cpu->esi = (uint32_t)(0x422ac0u);
L_004277ef: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004277f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004277f6u;
        fn_004276d0(cpu, 0x004276d0u);
        if (__builtin_expect(cpu->eip != 0x004277f6u, 0)) cpu_run_trampoline(cpu, 0x004277f6u);
L_004277f6: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042780e;
        }
L_004277fa: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x004277fcu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004277feu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004277feu, 0)) cpu_run_trampoline(cpu, 0x004277feu); }
L_004277fe: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00427800u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427805u;
        fn_00423400(cpu, 0x00423400u);
        if (__builtin_expect(cpu->eip != 0x00427805u, 0)) cpu_run_trampoline(cpu, 0x00427805u);
L_00427805: ;
        cpu->last_call_va = 0x00427805u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042780au;
        fn_004302c0(cpu, 0x004302c0u);
        if (__builtin_expect(cpu->eip != 0x0042780au, 0)) cpu_run_trampoline(cpu, 0x0042780au);
L_0042780a: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004277fa;
        }
L_0042780e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f682cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00427821;
        }
L_00427817: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xbfffffffu)); MEM32(cpu, _a) = _v; }
L_00427821: ;
        cpu->last_call_va = 0x00427821u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427826u;
        fn_004302c0(cpu, 0x004302c0u);
        if (__builtin_expect(cpu->eip != 0x00427826u, 0)) cpu_run_trampoline(cpu, 0x00427826u);
L_00427826: ;
        cpu->last_call_va = 0x00427826u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042782bu;
        fn_0042f5a0(cpu, 0x0042f5a0u);
        if (__builtin_expect(cpu->eip != 0x0042782bu, 0)) cpu_run_trampoline(cpu, 0x0042782bu);
L_0042782b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f047cu)));
        cpu->eax = (uint32_t)((cpu->ecx + 0xfffffffdu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x6u));
        if (CC_A(cpu)) {
            goto L_004278d3;
        }
L_0042783d: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x427914u))) {
            case 0x004277ceu: goto L_004277ce;
            case 0x004277d5u: goto L_004277d5;
            case 0x004277dcu: goto L_004277dc;
            case 0x004277e3u: goto L_004277e3;
            case 0x00427844u: goto L_00427844;
            case 0x00427866u: goto L_00427866;
            case 0x00427885u: goto L_00427885;
            case 0x00427898u: goto L_00427898;
            case 0x004278abu: goto L_004278ab;
            case 0x004278bbu: goto L_004278bb;
            case 0x004278cau: goto L_004278ca;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x427914u))); return;
        }
L_00427844: ;
        SET_CL(cpu, (uint8_t)(0x19u));
        MEM32(cpu, (0x4b7b50u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042784cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427851u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00427851u, 0)) cpu_run_trampoline(cpu, 0x00427851u);
L_00427851: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4e5aacu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00427858u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042785du;
        fn_00433b60(cpu, 0x00433b60u);
        if (__builtin_expect(cpu->eip != 0x0042785du, 0)) cpu_run_trampoline(cpu, 0x0042785du);
L_0042785d: ;
        { uint32_t _a = (0x4f2540u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x2u)); MEM8(cpu, _a) = _v; }
        goto L_004278da;
L_00427866: ;
        SET_CL(cpu, (uint8_t)(0x19u));
        cpu->last_call_va = 0x00427868u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042786du;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0042786du, 0)) cpu_run_trampoline(cpu, 0x0042786du);
L_0042786d: ;
        cpu->ecx = (uint32_t)(0x2u);
        MEM32(cpu, (0x4e5aacu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00427877u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042787cu;
        fn_00433b60(cpu, 0x00433b60u);
        if (__builtin_expect(cpu->eip != 0x0042787cu, 0)) cpu_run_trampoline(cpu, 0x0042787cu);
L_0042787c: ;
        { uint32_t _a = (0x4f2540u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x2u)); MEM8(cpu, _a) = _v; }
        goto L_004278da;
L_00427885: ;
        cpu->ecx = (uint32_t)(0x3u);
        cpu->last_call_va = 0x0042788au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042788fu;
        fn_00433b60(cpu, 0x00433b60u);
        if (__builtin_expect(cpu->eip != 0x0042788fu, 0)) cpu_run_trampoline(cpu, 0x0042788fu);
L_0042788f: ;
        { uint32_t _a = (0x4f2540u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x20u)); MEM8(cpu, _a) = _v; }
        goto L_004278da;
L_00427898: ;
        cpu->ecx = (uint32_t)(0x4u);
        cpu->last_call_va = 0x0042789du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004278a2u;
        fn_00433b60(cpu, 0x00433b60u);
        if (__builtin_expect(cpu->eip != 0x004278a2u, 0)) cpu_run_trampoline(cpu, 0x004278a2u);
L_004278a2: ;
        { uint32_t _a = (0x4f2540u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x20u)); MEM8(cpu, _a) = _v; }
        goto L_004278da;
L_004278ab: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004278adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004278b2u;
        fn_00433b60(cpu, 0x00433b60u);
        if (__builtin_expect(cpu->eip != 0x004278b2u, 0)) cpu_run_trampoline(cpu, 0x004278b2u);
L_004278b2: ;
        { uint32_t _a = (0x4f2540u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x2u)); MEM8(cpu, _a) = _v; }
        goto L_004278da;
L_004278bb: ;
        { uint32_t _a = (0x4f2540u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(BX(cpu))); MEM16(cpu, _a) = _v; }
        MEM32(cpu, (0x55546cu)) = (uint32_t)(cpu->ebx);
        goto L_004278da;
L_004278ca: ;
        { uint32_t _a = (0x4f2540u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x40u)); MEM8(cpu, _a) = _v; }
        goto L_004278da;
L_004278d3: ;
        { uint32_t _a = (0x4f2540u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(BX(cpu))); MEM16(cpu, _a) = _v; }
L_004278da: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004278dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004278e1u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004278e1u, 0)) cpu_run_trampoline(cpu, 0x004278e1u);
L_004278e1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x004278e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004278e9u;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x004278e9u, 0)) cpu_run_trampoline(cpu, 0x004278e9u);
L_004278e9: ;
        MEM32(cpu, (0x4e5a84u)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00429e60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00429e60u: goto L_00429e60;
        case 0x00429e9bu: goto L_00429e9b;
        case 0x00429eacu: goto L_00429eac;
        case 0x00429eb2u: goto L_00429eb2;
        case 0x00429eb9u: goto L_00429eb9;
        case 0x00429ed6u: goto L_00429ed6;
        case 0x00429eddu: goto L_00429edd;
        case 0x00429ee7u: goto L_00429ee7;
        case 0x00429f05u: goto L_00429f05;
        case 0x00429f09u: goto L_00429f09;
        case 0x00429f10u: goto L_00429f10;
        case 0x00429f17u: goto L_00429f17;
        case 0x00429f1cu: goto L_00429f1c;
        case 0x00429f23u: goto L_00429f23;
        case 0x00429f29u: goto L_00429f29;
        case 0x00429f40u: goto L_00429f40;
        case 0x00429f42u: goto L_00429f42;
        default: cpu->eip = entry_eip; return;
    }
L_00429e60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f068cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f0438u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4e5b18u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        SET_AL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b02f0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00429f42;
        }
L_00429e9b: ;
        cpu->edx = (uint32_t)(0x4e58d8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(0x4b0310u);
        goto L_00429eb2;
L_00429eac: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f068cu)));
L_00429eb2: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xfffffffeu));
        if (CC_NE(cpu)) {
            goto L_00429ee7;
        }
L_00429eb9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f0438u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4e5ab8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00429f29;
        }
L_00429ed6: ;
        fpu_push(cpu, MEMF64(cpu, (cpu->edx)));
        cpu->last_call_va = 0x00429ed8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429eddu;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x00429eddu, 0)) cpu_run_trampoline(cpu, 0x00429eddu);
L_00429edd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xffffffecu)));
        MEM16(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x18u)) = (uint16_t)(AX(cpu));
        goto L_00429f29;
L_00429ee7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f0438u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4e5ab8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00429f1c;
        }
L_00429f05: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00429f1c;
        }
L_00429f09: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00429f29;
        }
L_00429f10: ;
        fpu_push(cpu, MEMF64(cpu, (cpu->edx)));
        cpu->last_call_va = 0x00429f12u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429f17u;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x00429f17u, 0)) cpu_run_trampoline(cpu, 0x00429f17u);
L_00429f17: ;
        MEM32(cpu, (cpu->ebx + cpu->esi)) = (uint32_t)(cpu->eax);
        goto L_00429f29;
L_00429f1c: ;
        fpu_push(cpu, MEMF64(cpu, (cpu->edx)));
        cpu->last_call_va = 0x00429f1eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429f23u;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x00429f23u, 0)) cpu_run_trampoline(cpu, 0x00429f23u);
L_00429f23: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xffffffecu)));
        MEM32(cpu, (cpu->edx + cpu->esi)) = (uint32_t)(cpu->eax);
L_00429f29: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x24u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_00429eac;
        }
L_00429f40: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00429f42: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042beb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042beb0u: goto L_0042beb0;
        case 0x0042bedcu: goto L_0042bedc;
        case 0x0042bf2du: goto L_0042bf2d;
        case 0x0042bf38u: goto L_0042bf38;
        case 0x0042bf45u: goto L_0042bf45;
        case 0x0042bf4du: goto L_0042bf4d;
        case 0x0042bf5du: goto L_0042bf5d;
        case 0x0042bf67u: goto L_0042bf67;
        case 0x0042bf79u: goto L_0042bf79;
        case 0x0042bf89u: goto L_0042bf89;
        case 0x0042bf8cu: goto L_0042bf8c;
        case 0x0042bfa1u: goto L_0042bfa1;
        case 0x0042bfa6u: goto L_0042bfa6;
        case 0x0042bfc9u: goto L_0042bfc9;
        case 0x0042bff9u: goto L_0042bff9;
        case 0x0042bffbu: goto L_0042bffb;
        default: cpu->eip = entry_eip; return;
    }
L_0042beb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x80000000u);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4ccb00u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042bffb;
        }
L_0042bedc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->ecx * 2u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->ecx * 4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0042bfc9;
        }
L_0042bf2d: ;
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0042bfa6;
        }
L_0042bf38: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->eax * 4u) + 0x1cu));
L_0042bf45: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        op_test32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042bf89;
        }
L_0042bf4d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0042bf79;
        }
L_0042bf5d: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0xeeu)), (uint16_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0042bf79;
        }
L_0042bf67: ;
        { uint32_t _a = (cpu->eax); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0x7ef7u)); MEM16(cpu, _a) = _v; }
        MEM32(cpu, (cpu->eax + 0xffffffe4u)) = (uint32_t)(0x0u);
        MEM8(cpu, (cpu->eax + 0x4u)) = (uint8_t)(0x0u);
        goto L_0042bf8c;
L_0042bf79: ;
        { uint32_t _a = (cpu->eax); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xe3u)); MEM8(cpu, _a) = _v; }
        MEM32(cpu, (cpu->eax + 0xffffffe4u)) = (uint32_t)(0x0u);
        MEM8(cpu, (cpu->eax + 0x4u)) = (uint8_t)(0x0u);
        goto L_0042bf8c;
L_0042bf89: ;
        { uint32_t _a = (cpu->eax); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xfdu)); MEM8(cpu, _a) = _v; }
L_0042bf8c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2cu)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)))));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0042bf45;
        }
L_0042bfa1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_0042bfa6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->ecx * 4u)));
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)))));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0042bf2d;
        }
L_0042bfc9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x0042bff4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042bff9u;
        fn_0042bdb0(cpu, 0x0042bdb0u);
        if (__builtin_expect(cpu->eip != 0x0042bff9u, 0)) cpu_run_trampoline(cpu, 0x0042bff9u);
L_0042bff9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0042bffb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042d4d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d4d0u: goto L_0042d4d0;
        case 0x0042d4e9u: goto L_0042d4e9;
        case 0x0042d4f0u: goto L_0042d4f0;
        case 0x0042d4f7u: goto L_0042d4f7;
        case 0x0042d505u: goto L_0042d505;
        case 0x0042d50cu: goto L_0042d50c;
        case 0x0042d514u: goto L_0042d514;
        case 0x0042d51du: goto L_0042d51d;
        case 0x0042d539u: goto L_0042d539;
        default: cpu->eip = entry_eip; return;
    }
L_0042d4d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x0042d4e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d4e9u;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x0042d4e9u, 0)) cpu_run_trampoline(cpu, 0x0042d4e9u);
L_0042d4e9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0042d4f7;
        }
L_0042d4f0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0042d4f7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042d500u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d505u;
        fn_0042d3e0(cpu, 0x0042d3e0u);
        if (__builtin_expect(cpu->eip != 0x0042d505u, 0)) cpu_run_trampoline(cpu, 0x0042d505u);
L_0042d505: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0042d51d;
        }
L_0042d50c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->last_call_va = 0x0042d50fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d514u;
        fn_0042d6c0(cpu, 0x0042d6c0u);
        if (__builtin_expect(cpu->eip != 0x0042d514u, 0)) cpu_run_trampoline(cpu, 0x0042d514u);
L_0042d514: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0042d51d: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        { uint32_t _a = (cpu->eax + 0x14u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042d534u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d539u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0042d539u, 0)) cpu_run_trampoline(cpu, 0x0042d539u);
L_0042d539: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0042e650(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042e650u: goto L_0042e650;
        case 0x0042e659u: goto L_0042e659;
        case 0x0042e65eu: goto L_0042e65e;
        case 0x0042e662u: goto L_0042e662;
        case 0x0042e666u: goto L_0042e666;
        case 0x0042e668u: goto L_0042e668;
        case 0x0042e685u: goto L_0042e685;
        case 0x0042e68au: goto L_0042e68a;
        default: cpu->eip = entry_eip; return;
    }
L_0042e650: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x190u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_LE(cpu)) {
            goto L_0042e65e;
        }
L_0042e659: ;
        cpu->edx = (uint32_t)(0x190u);
L_0042e65e: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0042e666;
        }
L_0042e662: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
L_0042e666: ;
        if (CC_E(cpu)) {
            goto L_0042e68a;
        }
L_0042e668: ;
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        op_imul32_1(cpu, cpu->esi);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        if (CC_NE(cpu)) {
            goto L_0042e68a;
        }
L_0042e685: ;
        cpu->edx = (uint32_t)(0x1u);
L_0042e68a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4f0b68u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042fac0(CPU* cpu, uint32_t entry_eip) {
L_0042fac0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f0d64u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0d68u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00431900(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00431900u: goto L_00431900;
        case 0x0043190au: goto L_0043190a;
        case 0x0043190fu: goto L_0043190f;
        default: cpu->eip = entry_eip; return;
    }
L_00431900: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0e44u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043190f;
        }
L_0043190a: ;
        cpu->last_call_va = 0x0043190au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043190fu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0043190fu, 0)) cpu_run_trampoline(cpu, 0x0043190fu);
L_0043190f: ;
        MEM32(cpu, (0x4f0e44u)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00433470(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00433470u: goto L_00433470;
        case 0x00433489u: goto L_00433489;
        case 0x0043349bu: goto L_0043349b;
        case 0x004334abu: goto L_004334ab;
        default: cpu->eip = entry_eip; return;
    }
L_00433470: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x200u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6d78u);
        cpu->last_call_va = 0x00433484u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433489u;
        fn_004334f0(cpu, 0x004334f0u);
        if (__builtin_expect(cpu->eip != 0x00433489u, 0)) cpu_run_trampoline(cpu, 0x00433489u);
L_00433489: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffe00u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b712cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00433496u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043349bu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0043349bu, 0)) cpu_run_trampoline(cpu, 0x0043349bu);
L_0043349b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe00u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004334a6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004334abu;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x004334abu, 0)) cpu_run_trampoline(cpu, 0x004334abu);
L_004334ab: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004340d0(CPU* cpu, uint32_t entry_eip) {
L_004340d0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f1258u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f125cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f1260u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004368a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004368a0u: goto L_004368a0;
        case 0x004368a9u: goto L_004368a9;
        case 0x004368b3u: goto L_004368b3;
        case 0x004368b7u: goto L_004368b7;
        case 0x004368b8u: goto L_004368b8;
        case 0x004368c2u: goto L_004368c2;
        case 0x004368c6u: goto L_004368c6;
        case 0x004368c7u: goto L_004368c7;
        case 0x004368d3u: goto L_004368d3;
        case 0x004368d8u: goto L_004368d8;
        default: cpu->eip = entry_eip; return;
    }
L_004368a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f64e8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004368c7;
        }
L_004368a9: ;
        cpu->ecx = (uint32_t)(0x1eu);
        cpu->last_call_va = 0x004368aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004368b3u;
        fn_004203c0(cpu, 0x004203c0u);
        if (__builtin_expect(cpu->eip != 0x004368b3u, 0)) cpu_run_trampoline(cpu, 0x004368b3u);
L_004368b3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004368b8;
        }
L_004368b7: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004368b8: ;
        cpu->ecx = (uint32_t)(0x14u);
        cpu->last_call_va = 0x004368bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004368c2u;
        fn_004655f0(cpu, 0x004655f0u);
        if (__builtin_expect(cpu->eip != 0x004368c2u, 0)) cpu_run_trampoline(cpu, 0x004368c2u);
L_004368c2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004368c7;
        }
L_004368c6: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004368c7: ;
        MEM8(cpu, (0x4f64ecu)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x004368ceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004368d3u;
        fn_0042f5b0(cpu, 0x0042f5b0u);
        if (__builtin_expect(cpu->eip != 0x004368d3u, 0)) cpu_run_trampoline(cpu, 0x004368d3u);
L_004368d3: ;
        cpu->last_call_va = 0x004368d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004368d8u;
        fn_004301c0(cpu, 0x004301c0u);
        if (__builtin_expect(cpu->eip != 0x004368d8u, 0)) cpu_run_trampoline(cpu, 0x004368d8u);
L_004368d8: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004378f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004378f0u: goto L_004378f0;
        case 0x0043790bu: goto L_0043790b;
        case 0x00437926u: goto L_00437926;
        case 0x0043792bu: goto L_0043792b;
        case 0x0043793du: goto L_0043793d;
        case 0x0043794fu: goto L_0043794f;
        case 0x00437958u: goto L_00437958;
        case 0x00437973u: goto L_00437973;
        case 0x004379a1u: goto L_004379a1;
        case 0x004379b9u: goto L_004379b9;
        case 0x004379efu: goto L_004379ef;
        case 0x00437a0au: goto L_00437a0a;
        case 0x00437a3au: goto L_00437a3a;
        case 0x00437a55u: goto L_00437a55;
        case 0x00437a80u: goto L_00437a80;
        case 0x00437a86u: goto L_00437a86;
        case 0x00437a93u: goto L_00437a93;
        case 0x00437aa1u: goto L_00437aa1;
        case 0x00437aa8u: goto L_00437aa8;
        case 0x00437aafu: goto L_00437aaf;
        default: cpu->eip = entry_eip; return;
    }
L_004378f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00437aa1;
        }
L_0043790b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->ebx = (uint32_t)(0x40000000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x80000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(0x64u);
L_00437926: ;
        cpu->last_call_va = 0x00437926u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043792bu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0043792bu, 0)) cpu_run_trampoline(cpu, 0x0043792bu);
L_0043792b: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7fu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xau)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00437938u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043793du;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0043793du, 0)) cpu_run_trampoline(cpu, 0x0043793du);
L_0043793d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_A(cpu)) {
            goto L_00437926;
        }
L_0043794f: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x437ab8u))) {
            case 0x00437958u: goto L_00437958;
            case 0x004379a1u: goto L_004379a1;
            case 0x004379efu: goto L_004379ef;
            case 0x00437a3au: goto L_00437a3a;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x437ab8u))); return;
        }
L_00437958: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->edx = (uint32_t)(0x14u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xbfffffffu)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043796eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437973u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00437973u, 0)) cpu_run_trampoline(cpu, 0x00437973u);
L_00437973: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffd80u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x9fu)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffe20u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5eu)));
        goto L_00437a80;
L_004379a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xbfffffffu)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004379b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004379b9u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004379b9u, 0)) cpu_run_trampoline(cpu, 0x004379b9u);
L_004379b9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffd80u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x71u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffe20u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x19au)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->edx);
        goto L_00437a86;
L_004379ef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xbfffffffu)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x28u);
        cpu->last_call_va = 0x00437a05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437a0au;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00437a0au, 0)) cpu_run_trampoline(cpu, 0x00437a0au);
L_00437a0a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffd80u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1f7u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffe20u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x3bu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        goto L_00437a86;
L_00437a3a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->edx = (uint32_t)(0x3cu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xbfffffffu)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00437a50u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437a55u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00437a55u, 0)) cpu_run_trampoline(cpu, 0x00437a55u);
L_00437a55: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffd80u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x22du)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffe20u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x19bu)));
L_00437a80: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->eax);
L_00437a86: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00437a8eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437a93u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00437a93u, 0)) cpu_run_trampoline(cpu, 0x00437a93u);
L_00437a93: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        goto L_00437926;
L_00437aa1: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00437aa3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437aa8u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00437aa8u, 0)) cpu_run_trampoline(cpu, 0x00437aa8u);
L_00437aa8: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00437aaau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437aafu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x00437aafu, 0)) cpu_run_trampoline(cpu, 0x00437aafu);
L_00437aaf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043ab80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043ab80u: goto L_0043ab80;
        case 0x0043ab8cu: goto L_0043ab8c;
        case 0x0043ab8fu: goto L_0043ab8f;
        default: cpu->eip = entry_eip; return;
    }
L_0043ab80: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6868u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f6868u));
        if (CC_NE(cpu)) {
            goto L_0043ab8f;
        }
L_0043ab8c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043ab8f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (0x4f6868u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x4f68a0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f68a4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f68a4u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f68a4u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043bb20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043bb20u: goto L_0043bb20;
        case 0x0043bb3du: goto L_0043bb3d;
        case 0x0043bb48u: goto L_0043bb48;
        case 0x0043bb50u: goto L_0043bb50;
        case 0x0043bb58u: goto L_0043bb58;
        case 0x0043bb66u: goto L_0043bb66;
        case 0x0043bb69u: goto L_0043bb69;
        case 0x0043bb6fu: goto L_0043bb6f;
        case 0x0043bb73u: goto L_0043bb73;
        case 0x0043bb75u: goto L_0043bb75;
        case 0x0043bb7cu: goto L_0043bb7c;
        case 0x0043bb83u: goto L_0043bb83;
        default: cpu->eip = entry_eip; return;
    }
L_0043bb20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ebx);
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x14u))));
        SET_SI(cpu, (uint16_t)(op_dec16(cpu, SI(cpu))));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043bb83;
        }
L_0043bb3d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0043bb6f;
        }
L_0043bb48: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0x18u)), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0043bb6f;
        }
L_0043bb50: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM16(cpu, (cpu->edi + 0x18u)) = (uint16_t)(SI(cpu));
        if (CC_E(cpu)) {
            goto L_0043bb69;
        }
L_0043bb58: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xffffffffu));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x0043bb61u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bb66u;
        fn_004701e0(cpu, 0x004701e0u);
        if (__builtin_expect(cpu->eip != 0x0043bb66u, 0)) cpu_run_trampoline(cpu, 0x0043bb66u);
L_0043bb66: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0043bb69: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_GE(cpu)) {
            goto L_0043bb48;
        }
L_0043bb6f: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0043bb83;
        }
L_0043bb73: ;
        cpu->esi = (uint32_t)(cpu->ebx);
L_0043bb75: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043bb77u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bb7cu;
        fn_004206b0(cpu, 0x004206b0u);
        if (__builtin_expect(cpu->eip != 0x0043bb7cu, 0)) cpu_run_trampoline(cpu, 0x0043bb7cu);
L_0043bb7c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0043bb75;
        }
L_0043bb83: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043cdb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043cdb0u: goto L_0043cdb0;
        case 0x0043cdb7u: goto L_0043cdb7;
        case 0x0043cdc2u: goto L_0043cdc2;
        default: cpu->eip = entry_eip; return;
    }
L_0043cdb0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x30u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043cdc2;
        }
L_0043cdb7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x30u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
L_0043cdc2: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043dd60(CPU* cpu, uint32_t entry_eip) {
L_0043dd60: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(0x7fffffffu);
        MEM32(cpu, (0x4f69dcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f69e0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f69f0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f69ecu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f69e8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f69fcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f69f8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f69f4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a08u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a04u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a00u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a14u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f6a10u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f6a0cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f6a20u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a1cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a18u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a3cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a38u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a24u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a28u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a2cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a44u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a4cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a50u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a48u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a54u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a34u)) = (uint32_t)(0x4afa60u);
        MEM32(cpu, (0x4f6a30u)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (0x4f6a58u)) = (uint16_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043f4b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043f4b0u: goto L_0043f4b0;
        case 0x0043f4d0u: goto L_0043f4d0;
        case 0x0043f4dfu: goto L_0043f4df;
        case 0x0043f4eau: goto L_0043f4ea;
        case 0x0043f4fau: goto L_0043f4fa;
        case 0x0043f50eu: goto L_0043f50e;
        case 0x0043f516u: goto L_0043f516;
        case 0x0043f51cu: goto L_0043f51c;
        default: cpu->eip = entry_eip; return;
    }
L_0043f4b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        MEM16(cpu, (cpu->ebp + 0xfffffff8u)) = (uint16_t)(CX(cpu));
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0043f4ea;
        }
L_0043f4d0: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0043f4ea;
        }
L_0043f4df: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_0043f4ea: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->last_call_va = 0x0043f4f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f4fau;
        fn_0043f530(cpu, 0x0043f530u);
        if (__builtin_expect(cpu->eip != 0x0043f4fau, 0)) cpu_run_trampoline(cpu, 0x0043f4fau);
L_0043f4fa: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0043f51c;
        }
L_0043f50e: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_0043f51c;
        }
L_0043f516: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_0043f51c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004410f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004410f0u: goto L_004410f0;
        case 0x0044110au: goto L_0044110a;
        case 0x00441115u: goto L_00441115;
        case 0x00441127u: goto L_00441127;
        case 0x00441131u: goto L_00441131;
        case 0x00441133u: goto L_00441133;
        case 0x00441137u: goto L_00441137;
        case 0x00441142u: goto L_00441142;
        case 0x00441173u: goto L_00441173;
        case 0x004411bbu: goto L_004411bb;
        case 0x004411c8u: goto L_004411c8;
        case 0x004411ddu: goto L_004411dd;
        case 0x004411e2u: goto L_004411e2;
        case 0x004411fdu: goto L_004411fd;
        case 0x0044121eu: goto L_0044121e;
        case 0x0044122du: goto L_0044122d;
        default: cpu->eip = entry_eip; return;
    }
L_004410f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f70c4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM16(cpu, (cpu->ebp + 0xfffffffeu)) = (uint16_t)(DX(cpu));
        cpu->edi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00441115;
        }
L_0044110a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00441115: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f6ef0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6f30u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00441131;
        }
L_00441127: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (0x4f6ef0u)) = (uint32_t)(cpu->ecx);
        goto L_00441133;
L_00441131: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00441133: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00441142;
        }
L_00441137: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00441142: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM16(cpu, (cpu->esi + 0x8u)) = (uint16_t)(BX(cpu));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->edi);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fe0u);
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fc0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x0044116eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441173u;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x00441173u, 0)) cpu_run_trampoline(cpu, 0x00441173u);
L_00441173: ;
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(0xffffffffu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffeu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(0x471a50u);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4b8f10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->last_call_va = 0x004411b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004411bbu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004411bbu, 0)) cpu_run_trampoline(cpu, 0x004411bbu);
L_004411bb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(0x471f30u);
        cpu->last_call_va = 0x004411c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004411c8u;
        fn_004656a0(cpu, 0x004656a0u);
        if (__builtin_expect(cpu->eip != 0x004411c8u, 0)) cpu_run_trampoline(cpu, 0x004411c8u);
L_004411c8: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x20u));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        cpu->eax = (uint32_t)(0x4b9842u);
        if (CC_NE(cpu)) {
            goto L_004411e2;
        }
L_004411dd: ;
        cpu->eax = (uint32_t)(0x4b9840u);
L_004411e2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->esi + 0x44u)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->esi + 0x40u)) = (uint16_t)(BX(cpu));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x2u);
        cpu->eax = (uint32_t)((cpu->ecx + 0x10u));
        MEM32(cpu, (cpu->esi + 0x48u)) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044121e;
        }
L_004411fd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x34u)) = (uint32_t)(0x5u);
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x38u)) = (uint32_t)(cpu->ebx);
        goto L_0044122d;
L_0044121e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->ecx);
L_0044122d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00444dd0(CPU* cpu, uint32_t entry_eip) {
L_00444dd0: ;
        MEM32(cpu, (0x4f70ccu)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00446250(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00446250u: goto L_00446250;
        case 0x0044625du: goto L_0044625d;
        case 0x00446260u: goto L_00446260;
        case 0x00446266u: goto L_00446266;
        case 0x0044626du: goto L_0044626d;
        case 0x00446283u: goto L_00446283;
        case 0x00446289u: goto L_00446289;
        case 0x0044629fu: goto L_0044629f;
        case 0x004462a5u: goto L_004462a5;
        case 0x004462b9u: goto L_004462b9;
        case 0x004462c0u: goto L_004462c0;
        case 0x004462c7u: goto L_004462c7;
        default: cpu->eip = entry_eip; return;
    }
L_00446250: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x110u)));
        if (CC_E(cpu)) {
            goto L_004462a5;
        }
L_0044625d: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044629f;
        }
L_00446260: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_00446289;
        }
L_00446266: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x3f4u)));
        if (CC_NE(cpu)) {
            goto L_0044629f;
        }
L_0044626d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f9934u)) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab270u));
          cpu->last_call_va = 0x0044627du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446283u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00446283u, 0)) cpu_run_trampoline(cpu, 0x00446283u); }
L_00446283: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_00446289: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f9934u)) = (uint32_t)(0x1u);
        { uint32_t _t = MEM32(cpu, (0x4ab270u));
          cpu->last_call_va = 0x00446299u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044629fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044629fu, 0)) cpu_run_trampoline(cpu, 0x0044629fu); }
L_0044629f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_004462a5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3f4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab274u));
          cpu->last_call_va = 0x004462b3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004462b9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004462b9u, 0)) cpu_run_trampoline(cpu, 0x004462b9u); }
L_004462b9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab278u));
          cpu->last_call_va = 0x004462bau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004462c0u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004462c0u, 0)) cpu_run_trampoline(cpu, 0x004462c0u); }
L_004462c0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004462c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004462c7u;
        fn_004910f0(cpu, 0x004910f0u);
        if (__builtin_expect(cpu->eip != 0x004462c7u, 0)) cpu_run_trampoline(cpu, 0x004462c7u);
L_004462c7: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_00447840(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00447840u: goto L_00447840;
        case 0x0044784du: goto L_0044784d;
        case 0x0044785du: goto L_0044785d;
        case 0x00447862u: goto L_00447862;
        case 0x00447879u: goto L_00447879;
        case 0x00447880u: goto L_00447880;
        case 0x00447883u: goto L_00447883;
        case 0x00447895u: goto L_00447895;
        case 0x00447898u: goto L_00447898;
        case 0x0044789bu: goto L_0044789b;
        case 0x004478a2u: goto L_004478a2;
        case 0x004478a4u: goto L_004478a4;
        case 0x004478abu: goto L_004478ab;
        case 0x004478adu: goto L_004478ad;
        case 0x004478b4u: goto L_004478b4;
        case 0x004478b9u: goto L_004478b9;
        case 0x004478c2u: goto L_004478c2;
        case 0x004478c9u: goto L_004478c9;
        case 0x004478d5u: goto L_004478d5;
        case 0x004478dcu: goto L_004478dc;
        case 0x004478f3u: goto L_004478f3;
        case 0x004478fdu: goto L_004478fd;
        case 0x0044790cu: goto L_0044790c;
        case 0x00447914u: goto L_00447914;
        case 0x00447919u: goto L_00447919;
        case 0x00447920u: goto L_00447920;
        case 0x00447925u: goto L_00447925;
        case 0x0044792au: goto L_0044792a;
        case 0x0044792fu: goto L_0044792f;
        case 0x00447931u: goto L_00447931;
        case 0x00447939u: goto L_00447939;
        case 0x00447940u: goto L_00447940;
        case 0x00447957u: goto L_00447957;
        case 0x00447960u: goto L_00447960;
        case 0x00447972u: goto L_00447972;
        case 0x00447976u: goto L_00447976;
        case 0x00447989u: goto L_00447989;
        case 0x00447993u: goto L_00447993;
        case 0x00447998u: goto L_00447998;
        case 0x004479a1u: goto L_004479a1;
        case 0x004479a8u: goto L_004479a8;
        case 0x004479b3u: goto L_004479b3;
        case 0x004479bau: goto L_004479ba;
        case 0x004479c3u: goto L_004479c3;
        case 0x004479d1u: goto L_004479d1;
        case 0x004479e3u: goto L_004479e3;
        case 0x004479f2u: goto L_004479f2;
        case 0x00447a00u: goto L_00447a00;
        case 0x00447a09u: goto L_00447a09;
        case 0x00447a21u: goto L_00447a21;
        case 0x00447a30u: goto L_00447a30;
        case 0x00447a3fu: goto L_00447a3f;
        case 0x00447a4eu: goto L_00447a4e;
        case 0x00447a5du: goto L_00447a5d;
        case 0x00447a6cu: goto L_00447a6c;
        case 0x00447a7bu: goto L_00447a7b;
        case 0x00447a8au: goto L_00447a8a;
        case 0x00447a99u: goto L_00447a99;
        case 0x00447aa8u: goto L_00447aa8;
        case 0x00447ab7u: goto L_00447ab7;
        case 0x00447ac6u: goto L_00447ac6;
        case 0x00447ad5u: goto L_00447ad5;
        case 0x00447ae4u: goto L_00447ae4;
        case 0x00447aeeu: goto L_00447aee;
        case 0x00447af6u: goto L_00447af6;
        case 0x00447b05u: goto L_00447b05;
        case 0x00447b0du: goto L_00447b0d;
        case 0x00447b16u: goto L_00447b16;
        case 0x00447b23u: goto L_00447b23;
        case 0x00447b35u: goto L_00447b35;
        case 0x00447b50u: goto L_00447b50;
        case 0x00447b6fu: goto L_00447b6f;
        case 0x00447b8bu: goto L_00447b8b;
        case 0x00447b92u: goto L_00447b92;
        case 0x00447ba3u: goto L_00447ba3;
        case 0x00447bb3u: goto L_00447bb3;
        case 0x00447bc0u: goto L_00447bc0;
        case 0x00447bd2u: goto L_00447bd2;
        case 0x00447bdeu: goto L_00447bde;
        case 0x00447be8u: goto L_00447be8;
        case 0x00447bf1u: goto L_00447bf1;
        case 0x00447c0cu: goto L_00447c0c;
        case 0x00447c13u: goto L_00447c13;
        case 0x00447c1cu: goto L_00447c1c;
        case 0x00447c2fu: goto L_00447c2f;
        case 0x00447c3cu: goto L_00447c3c;
        case 0x00447c41u: goto L_00447c41;
        case 0x00447c4cu: goto L_00447c4c;
        case 0x00447c66u: goto L_00447c66;
        case 0x00447c6cu: goto L_00447c6c;
        case 0x00447c7eu: goto L_00447c7e;
        case 0x00447c87u: goto L_00447c87;
        case 0x00447c8eu: goto L_00447c8e;
        case 0x00447c93u: goto L_00447c93;
        case 0x00447c9du: goto L_00447c9d;
        case 0x00447ca8u: goto L_00447ca8;
        case 0x00447cafu: goto L_00447caf;
        case 0x00447cb3u: goto L_00447cb3;
        case 0x00447cb8u: goto L_00447cb8;
        case 0x00447cc4u: goto L_00447cc4;
        case 0x00447ccdu: goto L_00447ccd;
        case 0x00447cd1u: goto L_00447cd1;
        case 0x00447cd6u: goto L_00447cd6;
        case 0x00447ce9u: goto L_00447ce9;
        case 0x00447cfcu: goto L_00447cfc;
        case 0x00447d12u: goto L_00447d12;
        case 0x00447d1bu: goto L_00447d1b;
        case 0x00447d20u: goto L_00447d20;
        case 0x00447d36u: goto L_00447d36;
        case 0x00447d3fu: goto L_00447d3f;
        case 0x00447d44u: goto L_00447d44;
        case 0x00447d54u: goto L_00447d54;
        case 0x00447d5au: goto L_00447d5a;
        case 0x00447d6fu: goto L_00447d6f;
        case 0x00447d76u: goto L_00447d76;
        case 0x00447d8bu: goto L_00447d8b;
        case 0x00447d8du: goto L_00447d8d;
        case 0x00447db2u: goto L_00447db2;
        case 0x00447db9u: goto L_00447db9;
        case 0x00447dc2u: goto L_00447dc2;
        case 0x00447dd8u: goto L_00447dd8;
        case 0x00447de1u: goto L_00447de1;
        case 0x00447e2bu: goto L_00447e2b;
        case 0x00447e38u: goto L_00447e38;
        case 0x00447e42u: goto L_00447e42;
        case 0x00447e48u: goto L_00447e48;
        case 0x00447e52u: goto L_00447e52;
        case 0x00447e59u: goto L_00447e59;
        case 0x00447e68u: goto L_00447e68;
        case 0x00447e6au: goto L_00447e6a;
        case 0x00447e82u: goto L_00447e82;
        case 0x00447e89u: goto L_00447e89;
        case 0x00447e90u: goto L_00447e90;
        case 0x00447e9au: goto L_00447e9a;
        case 0x00447ea0u: goto L_00447ea0;
        case 0x00447eadu: goto L_00447ead;
        case 0x00447edeu: goto L_00447ede;
        case 0x00447f06u: goto L_00447f06;
        case 0x00447f0eu: goto L_00447f0e;
        case 0x00447f1bu: goto L_00447f1b;
        case 0x00447f2cu: goto L_00447f2c;
        case 0x00447f31u: goto L_00447f31;
        case 0x00447f39u: goto L_00447f39;
        case 0x00447f69u: goto L_00447f69;
        case 0x00447f99u: goto L_00447f99;
        case 0x00447f9eu: goto L_00447f9e;
        case 0x00447fa3u: goto L_00447fa3;
        case 0x00447faau: goto L_00447faa;
        case 0x00447fb4u: goto L_00447fb4;
        case 0x00447fbeu: goto L_00447fbe;
        case 0x00447fc8u: goto L_00447fc8;
        case 0x00447fd2u: goto L_00447fd2;
        case 0x00447fdcu: goto L_00447fdc;
        case 0x00447fe6u: goto L_00447fe6;
        case 0x00447ff0u: goto L_00447ff0;
        case 0x00447ffau: goto L_00447ffa;
        case 0x00448004u: goto L_00448004;
        case 0x0044800eu: goto L_0044800e;
        case 0x00448018u: goto L_00448018;
        case 0x00448022u: goto L_00448022;
        case 0x0044802cu: goto L_0044802c;
        case 0x00448036u: goto L_00448036;
        case 0x00448043u: goto L_00448043;
        case 0x0044805du: goto L_0044805d;
        case 0x00448062u: goto L_00448062;
        case 0x0044806bu: goto L_0044806b;
        case 0x00448078u: goto L_00448078;
        case 0x0044807bu: goto L_0044807b;
        case 0x00448084u: goto L_00448084;
        case 0x004480abu: goto L_004480ab;
        case 0x004480b5u: goto L_004480b5;
        case 0x004480beu: goto L_004480be;
        case 0x004480c8u: goto L_004480c8;
        case 0x004480d1u: goto L_004480d1;
        case 0x004480d9u: goto L_004480d9;
        case 0x004480e2u: goto L_004480e2;
        case 0x004480f5u: goto L_004480f5;
        case 0x00448101u: goto L_00448101;
        case 0x0044811cu: goto L_0044811c;
        case 0x00448123u: goto L_00448123;
        case 0x00448134u: goto L_00448134;
        case 0x00448145u: goto L_00448145;
        case 0x00448150u: goto L_00448150;
        case 0x00448153u: goto L_00448153;
        case 0x00448161u: goto L_00448161;
        case 0x00448166u: goto L_00448166;
        case 0x0044818cu: goto L_0044818c;
        case 0x00448190u: goto L_00448190;
        case 0x004481bbu: goto L_004481bb;
        case 0x004481ceu: goto L_004481ce;
        case 0x00448204u: goto L_00448204;
        case 0x00448212u: goto L_00448212;
        case 0x0044821bu: goto L_0044821b;
        case 0x0044821eu: goto L_0044821e;
        case 0x00448235u: goto L_00448235;
        case 0x00448238u: goto L_00448238;
        case 0x0044823du: goto L_0044823d;
        case 0x0044824bu: goto L_0044824b;
        case 0x00448253u: goto L_00448253;
        case 0x0044825fu: goto L_0044825f;
        case 0x00448268u: goto L_00448268;
        case 0x00448273u: goto L_00448273;
        case 0x0044828au: goto L_0044828a;
        case 0x00448293u: goto L_00448293;
        case 0x004482b1u: goto L_004482b1;
        case 0x004482c7u: goto L_004482c7;
        case 0x004482fbu: goto L_004482fb;
        case 0x00448309u: goto L_00448309;
        case 0x00448319u: goto L_00448319;
        case 0x00448322u: goto L_00448322;
        case 0x00448326u: goto L_00448326;
        case 0x00448337u: goto L_00448337;
        case 0x00448348u: goto L_00448348;
        case 0x00448353u: goto L_00448353;
        case 0x00448356u: goto L_00448356;
        case 0x00448360u: goto L_00448360;
        case 0x00448365u: goto L_00448365;
        case 0x00448390u: goto L_00448390;
        case 0x004483abu: goto L_004483ab;
        case 0x004483b3u: goto L_004483b3;
        default: cpu->eip = entry_eip; return;
    }
L_00447840: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(0x1738u);
        cpu->last_call_va = 0x00447848u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044784du;
        fn_00491330(cpu, 0x00491330u);
        if (__builtin_expect(cpu->eip != 0x0044784du, 0)) cpu_run_trampoline(cpu, 0x0044784du);
L_0044784d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM8(cpu, (cpu->ebp + 0xfffffff8u)) = (uint8_t)(DL(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_00447879;
        }
L_0044785d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x9u));
        if (CC_GE(cpu)) {
            goto L_00447879;
        }
L_00447862: ;
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(((cpu->edx * 4u) + 0x4f99f8u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_00447880;
L_00447879: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_00447880: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_00447883: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2au)));
        if (CC_E(cpu)) {
            goto L_004478ad;
        }
L_00447895: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_004478a4;
        }
L_00447898: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004478b4;
        }
L_0044789b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044789du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004478a2u;
        fn_00446b90(cpu, 0x00446b90u);
        if (__builtin_expect(cpu->eip != 0x004478a2u, 0)) cpu_run_trampoline(cpu, 0x004478a2u);
L_004478a2: ;
        goto L_004478b4;
L_004478a4: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004478a6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004478abu;
        fn_00448460(cpu, 0x00448460u);
        if (__builtin_expect(cpu->eip != 0x004478abu, 0)) cpu_run_trampoline(cpu, 0x004478abu);
L_004478ab: ;
        goto L_004478b4;
L_004478ad: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004478afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004478b4u;
        fn_00448510(cpu, 0x00448510u);
        if (__builtin_expect(cpu->eip != 0x004478b4u, 0)) cpu_run_trampoline(cpu, 0x004478b4u);
L_004478b4: ;
        cpu->last_call_va = 0x004478b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004478b9u;
        fn_00445f10(cpu, 0x00445f10u);
        if (__builtin_expect(cpu->eip != 0x004478b9u, 0)) cpu_run_trampoline(cpu, 0x004478b9u);
L_004478b9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7u));
        if (CC_A(cpu)) {
            goto L_00447993;
        }
L_004478c2: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4483bcu))) {
            case 0x004478c9u: goto L_004478c9;
            case 0x004478dcu: goto L_004478dc;
            case 0x004478f3u: goto L_004478f3;
            case 0x0044790cu: goto L_0044790c;
            case 0x00447931u: goto L_00447931;
            case 0x00447940u: goto L_00447940;
            case 0x00447960u: goto L_00447960;
            case 0x00447976u: goto L_00447976;
            case 0x00447993u: goto L_00447993;
            case 0x004479a8u: goto L_004479a8;
            case 0x004479d1u: goto L_004479d1;
            case 0x004479f2u: goto L_004479f2;
            case 0x00447a09u: goto L_00447a09;
            case 0x00447b16u: goto L_00447b16;
            case 0x00447bf1u: goto L_00447bf1;
            case 0x00447c0cu: goto L_00447c0c;
            case 0x00447c1cu: goto L_00447c1c;
            case 0x0044806bu: goto L_0044806b;
            case 0x004480beu: goto L_004480be;
            case 0x004483b3u: goto L_004483b3;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4483bcu))); return;
        }
L_004478c9: ;
        cpu->eax = (uint32_t)((cpu->ebx + 0xffffffdbu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_00447993;
        }
L_004478d5: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4483dcu))) {
            case 0x004478c9u: goto L_004478c9;
            case 0x004478dcu: goto L_004478dc;
            case 0x004478f3u: goto L_004478f3;
            case 0x0044790cu: goto L_0044790c;
            case 0x00447931u: goto L_00447931;
            case 0x00447940u: goto L_00447940;
            case 0x00447960u: goto L_00447960;
            case 0x00447976u: goto L_00447976;
            case 0x00447993u: goto L_00447993;
            case 0x004479a8u: goto L_004479a8;
            case 0x004479d1u: goto L_004479d1;
            case 0x004479f2u: goto L_004479f2;
            case 0x00447a09u: goto L_00447a09;
            case 0x00447b16u: goto L_00447b16;
            case 0x00447bf1u: goto L_00447bf1;
            case 0x00447c0cu: goto L_00447c0c;
            case 0x00447c1cu: goto L_00447c1c;
            case 0x0044806bu: goto L_0044806b;
            case 0x004480beu: goto L_004480be;
            case 0x004483b3u: goto L_004483b3;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4483dcu))); return;
        }
L_004478dc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x53ec20u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f9938u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x541068u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004478eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004478f3u;
        fn_00447380(cpu, 0x00447380u);
        if (__builtin_expect(cpu->eip != 0x004478f3u, 0)) cpu_run_trampoline(cpu, 0x004478f3u);
L_004478f3: ;
        cpu->ecx = (uint32_t)(0x424ff0u);
        cpu->last_call_va = 0x004478f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004478fdu;
        fn_004084b0(cpu, 0x004084b0u);
        if (__builtin_expect(cpu->eip != 0x004478fdu, 0)) cpu_run_trampoline(cpu, 0x004478fdu);
L_004478fd: ;
        MEM32(cpu, (0x4f792cu)) = (uint32_t)(0x1u);
        goto L_00447993;
L_0044790c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_00447993;
        }
L_00447914: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x9u));
        if (CC_GE(cpu)) {
            goto L_00447993;
        }
L_00447919: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044791bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447920u;
        fn_00447380(cpu, 0x00447380u);
        if (__builtin_expect(cpu->eip != 0x00447920u, 0)) cpu_run_trampoline(cpu, 0x00447920u);
L_00447920: ;
        cpu->last_call_va = 0x00447920u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447925u;
        fn_004258f0(cpu, 0x004258f0u);
        if (__builtin_expect(cpu->eip != 0x00447925u, 0)) cpu_run_trampoline(cpu, 0x00447925u);
L_00447925: ;
        cpu->last_call_va = 0x00447925u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044792au;
        fn_00425d40(cpu, 0x00425d40u);
        if (__builtin_expect(cpu->eip != 0x0044792au, 0)) cpu_run_trampoline(cpu, 0x0044792au);
L_0044792a: ;
        cpu->last_call_va = 0x0044792au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044792fu;
        fn_004469e0(cpu, 0x004469e0u);
        if (__builtin_expect(cpu->eip != 0x0044792fu, 0)) cpu_run_trampoline(cpu, 0x0044792fu);
L_0044792f: ;
        goto L_00447993;
L_00447931: ;
        cpu->eax = (uint32_t)((cpu->ebx + 0xffffffdbu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_00447993;
        }
L_00447939: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4483ecu))) {
            case 0x004478c9u: goto L_004478c9;
            case 0x004478dcu: goto L_004478dc;
            case 0x004478f3u: goto L_004478f3;
            case 0x0044790cu: goto L_0044790c;
            case 0x00447931u: goto L_00447931;
            case 0x00447940u: goto L_00447940;
            case 0x00447960u: goto L_00447960;
            case 0x00447976u: goto L_00447976;
            case 0x00447993u: goto L_00447993;
            case 0x004479a8u: goto L_004479a8;
            case 0x004479d1u: goto L_004479d1;
            case 0x004479f2u: goto L_004479f2;
            case 0x00447a09u: goto L_00447a09;
            case 0x00447b16u: goto L_00447b16;
            case 0x00447bf1u: goto L_00447bf1;
            case 0x00447c0cu: goto L_00447c0c;
            case 0x00447c1cu: goto L_00447c1c;
            case 0x0044806bu: goto L_0044806b;
            case 0x004480beu: goto L_004480be;
            case 0x004483b3u: goto L_004483b3;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4483ecu))); return;
        }
L_00447940: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x53ec20u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f9938u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x541068u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00447952u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447957u;
        fn_00447380(cpu, 0x00447380u);
        if (__builtin_expect(cpu->eip != 0x00447957u, 0)) cpu_run_trampoline(cpu, 0x00447957u);
L_00447957: ;
        { uint32_t _a = (0x4f2540u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x1u)); MEM8(cpu, _a) = _v; }
        goto L_00447993;
L_00447960: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x28u));
        SET_DL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->last_call_va = 0x0044796du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447972u;
        fn_00447430(cpu, 0x00447430u);
        if (__builtin_expect(cpu->eip != 0x00447972u, 0)) cpu_run_trampoline(cpu, 0x00447972u);
L_00447972: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00447989;
        }
L_00447976: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _a = (0x4f2540u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(AX(cpu))); MEM16(cpu, _a) = _v; }
        MEM32(cpu, (0x4f9938u)) = (uint32_t)(cpu->eax);
        goto L_00447993;
L_00447989: ;
        MEM32(cpu, (0x4f7158u)) = (uint32_t)(0x1u);
L_00447993: ;
        cpu->last_call_va = 0x00447993u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447998u;
        fn_00445f10(cpu, 0x00445f10u);
        if (__builtin_expect(cpu->eip != 0x00447998u, 0)) cpu_run_trampoline(cpu, 0x00447998u);
L_00447998: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7u));
        if (CC_A(cpu)) {
            goto L_004483b3;
        }
L_004479a1: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4483fcu))) {
            case 0x004478dcu: goto L_004478dc;
            case 0x004478f3u: goto L_004478f3;
            case 0x0044790cu: goto L_0044790c;
            case 0x00447940u: goto L_00447940;
            case 0x00447960u: goto L_00447960;
            case 0x00447976u: goto L_00447976;
            case 0x004479a8u: goto L_004479a8;
            case 0x004479d1u: goto L_004479d1;
            case 0x004479f2u: goto L_004479f2;
            case 0x00447a09u: goto L_00447a09;
            case 0x00447b16u: goto L_00447b16;
            case 0x00447bf1u: goto L_00447bf1;
            case 0x00447c0cu: goto L_00447c0c;
            case 0x00447c1cu: goto L_00447c1c;
            case 0x0044806bu: goto L_0044806b;
            case 0x004480beu: goto L_004480be;
            case 0x004483b3u: goto L_004483b3;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4483fcu))); return;
        }
L_004479a8: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x30u)));
        if (CC_E(cpu)) {
            goto L_00448268;
        }
L_004479b3: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_004480f5;
        }
L_004479ba: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x4u)));
        if (CC_NE(cpu)) {
            goto L_004483b3;
        }
L_004479c3: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5u)));
        MEM8(cpu, (cpu->ebp + 0xfffffff8u)) = (uint8_t)(CL(cpu));
        goto L_00447883;
L_004479d1: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)((cpu->edi + 0xffffffdfu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x18u));
        if (CC_A(cpu)) {
            goto L_004483b3;
        }
L_004479e3: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x44843cu))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x44841cu))) {
            case 0x004479a8u: goto L_004479a8;
            case 0x004479d1u: goto L_004479d1;
            case 0x004479f2u: goto L_004479f2;
            case 0x00447a09u: goto L_00447a09;
            case 0x00447b16u: goto L_00447b16;
            case 0x00447bf1u: goto L_00447bf1;
            case 0x00447c0cu: goto L_00447c0c;
            case 0x00447c1cu: goto L_00447c1c;
            case 0x0044806bu: goto L_0044806b;
            case 0x004480beu: goto L_004480be;
            case 0x004483b3u: goto L_004483b3;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x44841cu))); return;
        }
L_004479f2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004479fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447a00u;
        fn_00425130(cpu, 0x00425130u);
        if (__builtin_expect(cpu->eip != 0x00447a00u, 0)) cpu_run_trampoline(cpu, 0x00447a00u);
L_00447a00: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_00447a09: ;
        MEM32(cpu, (0x541068u)) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        SET_CL(cpu, (uint8_t)(0x7u));
        cpu->last_call_va = 0x00447a1cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447a21u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00447a21u, 0)) cpu_run_trampoline(cpu, 0x00447a21u);
L_00447a21: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        SET_CL(cpu, (uint8_t)(0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->last_call_va = 0x00447a2bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447a30u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00447a30u, 0)) cpu_run_trampoline(cpu, 0x00447a30u);
L_00447a30: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        SET_CL(cpu, (uint8_t)(0x9u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->last_call_va = 0x00447a3au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447a3fu;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00447a3fu, 0)) cpu_run_trampoline(cpu, 0x00447a3fu);
L_00447a3f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        SET_CL(cpu, (uint8_t)(0xau));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->last_call_va = 0x00447a49u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447a4eu;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00447a4eu, 0)) cpu_run_trampoline(cpu, 0x00447a4eu);
L_00447a4e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        SET_CL(cpu, (uint8_t)(0xbu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->last_call_va = 0x00447a58u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447a5du;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00447a5du, 0)) cpu_run_trampoline(cpu, 0x00447a5du);
L_00447a5d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        SET_CL(cpu, (uint8_t)(0xcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->last_call_va = 0x00447a67u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447a6cu;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00447a6cu, 0)) cpu_run_trampoline(cpu, 0x00447a6cu);
L_00447a6c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        SET_CL(cpu, (uint8_t)(0xdu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->last_call_va = 0x00447a76u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447a7bu;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00447a7bu, 0)) cpu_run_trampoline(cpu, 0x00447a7bu);
L_00447a7b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        SET_CL(cpu, (uint8_t)(0xeu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->last_call_va = 0x00447a85u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447a8au;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00447a8au, 0)) cpu_run_trampoline(cpu, 0x00447a8au);
L_00447a8a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        SET_CL(cpu, (uint8_t)(0xfu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->last_call_va = 0x00447a94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447a99u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00447a99u, 0)) cpu_run_trampoline(cpu, 0x00447a99u);
L_00447a99: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        SET_CL(cpu, (uint8_t)(0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->last_call_va = 0x00447aa3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447aa8u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00447aa8u, 0)) cpu_run_trampoline(cpu, 0x00447aa8u);
L_00447aa8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        SET_CL(cpu, (uint8_t)(0x1au));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->last_call_va = 0x00447ab2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447ab7u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00447ab7u, 0)) cpu_run_trampoline(cpu, 0x00447ab7u);
L_00447ab7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        SET_CL(cpu, (uint8_t)(0x1bu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->last_call_va = 0x00447ac1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447ac6u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00447ac6u, 0)) cpu_run_trampoline(cpu, 0x00447ac6u);
L_00447ac6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        SET_CL(cpu, (uint8_t)(0x1cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->last_call_va = 0x00447ad0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447ad5u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00447ad5u, 0)) cpu_run_trampoline(cpu, 0x00447ad5u);
L_00447ad5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        SET_CL(cpu, (uint8_t)(0x1du));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->last_call_va = 0x00447adfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447ae4u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00447ae4u, 0)) cpu_run_trampoline(cpu, 0x00447ae4u);
L_00447ae4: ;
        cpu->ecx = (uint32_t)(0x202u);
        cpu->last_call_va = 0x00447ae9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447aeeu;
        fn_00420b50(cpu, 0x00420b50u);
        if (__builtin_expect(cpu->eip != 0x00447aeeu, 0)) cpu_run_trampoline(cpu, 0x00447aeeu);
L_00447aee: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        cpu->last_call_va = 0x00447af1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447af6u;
        fn_00420b40(cpu, 0x00420b40u);
        if (__builtin_expect(cpu->eip != 0x00447af6u, 0)) cpu_run_trampoline(cpu, 0x00447af6u);
L_00447af6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        SET_CL(cpu, (uint8_t)(op_xor8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->last_call_va = 0x00447b00u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447b05u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00447b05u, 0)) cpu_run_trampoline(cpu, 0x00447b05u);
L_00447b05: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x40u))));
        cpu->last_call_va = 0x00447b08u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447b0du;
        fn_00433b20(cpu, 0x00433b20u);
        if (__builtin_expect(cpu->eip != 0x00447b0du, 0)) cpu_run_trampoline(cpu, 0x00447b0du);
L_00447b0d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_00447b16: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541060u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00447bc0;
        }
L_00447b23: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffd90u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x104u);
        { uint32_t _t = MEM32(cpu, (0x4ab0f4u));
          cpu->last_call_va = 0x00447b2fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447b35u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00447b35u, 0)) cpu_run_trampoline(cpu, 0x00447b35u); }
L_00447b35: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe94u));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffd90u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b93dcu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab098u));
          cpu->last_call_va = 0x00447b4au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447b50u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00447b50u, 0)) cpu_run_trampoline(cpu, 0x00447b50u); }
L_00447b50: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe94u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x40000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab168u));
          cpu->last_call_va = 0x00447b69u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447b6fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00447b6fu, 0)) cpu_run_trampoline(cpu, 0x00447b6fu); }
L_00447b6f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x541060u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541064u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (0x4ab044u));
          cpu->last_call_va = 0x00447b85u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447b8bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00447b8bu, 0)) cpu_run_trampoline(cpu, 0x00447b8bu); }
L_00447b8b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (0x4ab1b0u));
          cpu->last_call_va = 0x00447b8cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447b92u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00447b92u, 0)) cpu_run_trampoline(cpu, 0x00447b92u); }
L_00447b92: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe94u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffb88u));
        cpu->last_call_va = 0x00447b9eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447ba3u;
        fn_00490fc0(cpu, 0x00490fc0u);
        if (__builtin_expect(cpu->eip != 0x00447ba3u, 0)) cpu_run_trampoline(cpu, 0x00447ba3u);
L_00447ba3: ;
        cpu->edx = (uint32_t)(0x4cca20u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffb88u));
        cpu->last_call_va = 0x00447baeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447bb3u;
        fn_0041cbf0(cpu, 0x0041cbf0u);
        if (__builtin_expect(cpu->eip != 0x00447bb3u, 0)) cpu_run_trampoline(cpu, 0x00447bb3u);
L_00447bb3: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe94u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab07cu));
          cpu->last_call_va = 0x00447bbau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447bc0u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00447bc0u, 0)) cpu_run_trampoline(cpu, 0x00447bc0u); }
L_00447bc0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (0x54ebf8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00447bcdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447bd2u;
        fn_00449250(cpu, 0x00449250u);
        if (__builtin_expect(cpu->eip != 0x00447bd2u, 0)) cpu_run_trampoline(cpu, 0x00447bd2u);
L_00447bd2: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x23u);
        cpu->last_call_va = 0x00447bd9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447bdeu;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x00447bdeu, 0)) cpu_run_trampoline(cpu, 0x00447bdeu);
L_00447bde: ;
        cpu->ecx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x00447be3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447be8u;
        fn_00445f00(cpu, 0x00445f00u);
        if (__builtin_expect(cpu->eip != 0x00447be8u, 0)) cpu_run_trampoline(cpu, 0x00447be8u);
L_00447be8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_00447bf1: ;
        MEM32(cpu, (0x4f7238u)) = (uint32_t)(0xffffffffu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (0x4f7244u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_00447c0c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00447c0eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447c13u;
        fn_004485b0(cpu, 0x004485b0u);
        if (__builtin_expect(cpu->eip != 0x00447c13u, 0)) cpu_run_trampoline(cpu, 0x00447c13u);
L_00447c13: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_00447c1c: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0x10u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f7930u);
        cpu->last_call_va = 0x00447c2au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447c2fu;
        fn_0040a210(cpu, 0x0040a210u);
        if (__builtin_expect(cpu->eip != 0x00447c2fu, 0)) cpu_run_trampoline(cpu, 0x00447c2fu);
L_00447c2f: ;
        cpu->ebx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(0x551b7cu);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ebx);
L_00447c3c: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00447c4c;
        }
L_00447c41: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_00447c3c;
        }
L_00447c4c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b91e0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b91e4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab094u));
          cpu->last_call_va = 0x00447c60u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447c66u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00447c66u, 0)) cpu_run_trampoline(cpu, 0x00447c66u); }
L_00447c66: ;
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00447c6c;
L_00447c6c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b63e0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b63d8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab068u));
          cpu->last_call_va = 0x00447c78u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447c7eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00447c7eu, 0)) cpu_run_trampoline(cpu, 0x00447c7eu); }
L_00447c7e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab060u));
          cpu->last_call_va = 0x00447c81u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447c87u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00447c87u, 0)) cpu_run_trampoline(cpu, 0x00447c87u); }
L_00447c87: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab05cu));
          cpu->last_call_va = 0x00447c88u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447c8eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00447c8eu, 0)) cpu_run_trampoline(cpu, 0x00447c8eu); }
L_00447c8e: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_00447c93;
L_00447c93: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00447c9d;
L_00447c9d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_00447ca8;
L_00447ca8: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00447caf;
L_00447caf: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00447cd1;
        }
L_00447cb3: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_00447cb8;
L_00447cb8: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00447cc4;
L_00447cc4: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00447ccd;
L_00447ccd: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00447cb3;
        }
L_00447cd1: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_00447cd6;
L_00447cd6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(0xffffcfc7u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00447ce9;
L_00447ce9: ;
        cpu->ecx = (uint32_t)(0x8u);
        cpu->edi = (uint32_t)(0x4f7944u);
        cpu->esi = (uint32_t)((cpu->ebp + 0xffffffecu));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_repe_cmpsb(cpu);
        if (CC_E(cpu)) {
            goto L_00447d1b;
        }
L_00447cfc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54107cu);
        cpu->ecx = (uint32_t)(0x2fu);
        cpu->last_call_va = 0x00447d0du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447d12u;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x00447d12u, 0)) cpu_run_trampoline(cpu, 0x00447d12u);
L_00447d12: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_00447d1b: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x9u));
        if (CC_NE(cpu)) {
            goto L_00447d3f;
        }
L_00447d20: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b92ccu);
        cpu->ecx = (uint32_t)(0x2fu);
        cpu->last_call_va = 0x00447d31u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447d36u;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x00447d36u, 0)) cpu_run_trampoline(cpu, 0x00447d36u);
L_00447d36: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_00447d3f: ;
        cpu->last_call_va = 0x00447d3fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447d44u;
        fn_004256c0(cpu, 0x004256c0u);
        if (__builtin_expect(cpu->eip != 0x00447d44u, 0)) cpu_run_trampoline(cpu, 0x00447d44u);
L_00447d44: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(0x4f794cu);
L_00447d54: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00447db9;
        }
L_00447d5a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(0xf0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4f1280u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00447d6au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447d6fu;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x00447d6fu, 0)) cpu_run_trampoline(cpu, 0x00447d6fu);
L_00447d6f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00447d8d;
        }
L_00447d76: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xf0u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f8c0cu));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_00447d54;
        }
L_00447d8b: ;
        goto L_00447db9;
L_00447d8d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(0xcu);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edi = (uint32_t)(((cpu->edx * 4u) + 0x4f1168u));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(((cpu->eax * 4u) + 0x4f8c0cu));
        op_repe_cmpsb(cpu);
        if (CC_NE(cpu)) {
            goto L_00447db9;
        }
L_00447db2: ;
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(0x1u);
L_00447db9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00447de1;
        }
L_00447dc2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b92d0u);
        cpu->ecx = (uint32_t)(0x2fu);
        cpu->last_call_va = 0x00447dd3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447dd8u;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x00447dd8u, 0)) cpu_run_trampoline(cpu, 0x00447dd8u);
L_00447dd8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_00447de1: ;
        cpu->ecx = (uint32_t)(0x4b0u);
        cpu->esi = (uint32_t)(0x4f1280u);
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffe8c8u));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(0x3cu);
        cpu->esi = (uint32_t)(0x4f1168u);
        cpu->edi = (uint32_t)((cpu->ebp + 0xfffffea8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        op_rep_movsd(cpu);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffea8u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffe8c8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x4f1168u);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x4f1280u);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
L_00447e2b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00447f06;
        }
L_00447e38: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(0x4f794cu);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ebx);
L_00447e42: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00447e89;
        }
L_00447e48: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00447e4du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447e52u;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x00447e52u, 0)) cpu_run_trampoline(cpu, 0x00447e52u);
L_00447e52: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00447e6a;
        }
L_00447e59: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xf0u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f8c0cu));
        if (CC_L(cpu)) {
            goto L_00447e42;
        }
L_00447e68: ;
        goto L_00447e89;
L_00447e6a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->ebx * 2u)));
        cpu->ecx = (uint32_t)(0xcu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(((cpu->edx * 4u) + 0x4f8c0cu));
        op_repe_cmpsb(cpu);
        if (CC_NE(cpu)) {
            goto L_00447e89;
        }
L_00447e82: ;
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(0x1u);
L_00447e89: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00447ede;
        }
L_00447e90: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00447ea0;
        }
L_00447e9a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
L_00447ea0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00447ea8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447eadu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00447eadu, 0)) cpu_run_trampoline(cpu, 0x00447eadu);
L_00447ead: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xf0u)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
L_00447ede: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xf0u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x14u));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_00447e2b;
        }
L_00447f06: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x14u));
        if (CC_GE(cpu)) {
            goto L_00447f2c;
        }
L_00447f0e: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(0xf0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4f1280u)));
L_00447f1b: ;
        MEM16(cpu, (cpu->eax)) = (uint16_t)(0x0u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xf0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f2540u));
        if (CC_L(cpu)) {
            goto L_00447f1b;
        }
L_00447f2c: ;
        cpu->last_call_va = 0x00447f2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447f31u;
        fn_00425730(cpu, 0x00425730u);
        if (__builtin_expect(cpu->eip != 0x00447f31u, 0)) cpu_run_trampoline(cpu, 0x00447f31u);
L_00447f31: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00447f34u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447f39u;
        fn_004256f0(cpu, 0x004256f0u);
        if (__builtin_expect(cpu->eip != 0x00447f39u, 0)) cpu_run_trampoline(cpu, 0x00447f39u);
L_00447f39: ;
        cpu->esi = (uint32_t)((cpu->ebx + (cpu->ebx * 2u)));
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        SET_DL(cpu, (uint8_t)(op_dec8(cpu, DL(cpu))));
        MEM32(cpu, (cpu->esi + 0x551b20u)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x551b24u)) = (uint32_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0x551b78u)) = (uint8_t)(DL(cpu));
        cpu->last_call_va = 0x00447f64u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447f69u;
        fn_00422020(cpu, 0x00422020u);
        if (__builtin_expect(cpu->eip != 0x00447f69u, 0)) cpu_run_trampoline(cpu, 0x00447f69u);
L_00447f69: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x551b64u));
        cpu->ecx = (uint32_t)(0x5u);
        cpu->esi = (uint32_t)(0x4f7930u);
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->ebx * 4u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->eax * 8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x7u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(((cpu->ecx * 4u) + 0x4f99f8u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00447f94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447f99u;
        fn_00425110(cpu, 0x00425110u);
        if (__builtin_expect(cpu->eip != 0x00447f99u, 0)) cpu_run_trampoline(cpu, 0x00447f99u);
L_00447f99: ;
        cpu->last_call_va = 0x00447f99u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447f9eu;
        fn_004258f0(cpu, 0x004258f0u);
        if (__builtin_expect(cpu->eip != 0x00447f9eu, 0)) cpu_run_trampoline(cpu, 0x00447f9eu);
L_00447f9e: ;
        cpu->last_call_va = 0x00447f9eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447fa3u;
        fn_00425d40(cpu, 0x00425d40u);
        if (__builtin_expect(cpu->eip != 0x00447fa3u, 0)) cpu_run_trampoline(cpu, 0x00447fa3u);
L_00447fa3: ;
        SET_CL(cpu, (uint8_t)(0x7u));
        cpu->last_call_va = 0x00447fa5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447faau;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00447faau, 0)) cpu_run_trampoline(cpu, 0x00447faau);
L_00447faa: ;
        SET_CL(cpu, (uint8_t)(0x8u));
        MEM32(cpu, (cpu->ebp + 0xffffff98u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00447fafu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447fb4u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00447fb4u, 0)) cpu_run_trampoline(cpu, 0x00447fb4u);
L_00447fb4: ;
        SET_CL(cpu, (uint8_t)(0x9u));
        MEM32(cpu, (cpu->ebp + 0xffffff9cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00447fb9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447fbeu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00447fbeu, 0)) cpu_run_trampoline(cpu, 0x00447fbeu);
L_00447fbe: ;
        SET_CL(cpu, (uint8_t)(0xau));
        MEM32(cpu, (cpu->ebp + 0xffffffa0u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00447fc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447fc8u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00447fc8u, 0)) cpu_run_trampoline(cpu, 0x00447fc8u);
L_00447fc8: ;
        SET_CL(cpu, (uint8_t)(0xbu));
        MEM32(cpu, (cpu->ebp + 0xffffffa4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00447fcdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447fd2u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00447fd2u, 0)) cpu_run_trampoline(cpu, 0x00447fd2u);
L_00447fd2: ;
        SET_CL(cpu, (uint8_t)(0xcu));
        MEM32(cpu, (cpu->ebp + 0xffffffa8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00447fd7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447fdcu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00447fdcu, 0)) cpu_run_trampoline(cpu, 0x00447fdcu);
L_00447fdc: ;
        SET_CL(cpu, (uint8_t)(0xdu));
        MEM32(cpu, (cpu->ebp + 0xffffffacu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00447fe1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447fe6u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00447fe6u, 0)) cpu_run_trampoline(cpu, 0x00447fe6u);
L_00447fe6: ;
        SET_CL(cpu, (uint8_t)(0xeu));
        MEM32(cpu, (cpu->ebp + 0xffffffb0u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00447febu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447ff0u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00447ff0u, 0)) cpu_run_trampoline(cpu, 0x00447ff0u);
L_00447ff0: ;
        SET_CL(cpu, (uint8_t)(0xfu));
        MEM32(cpu, (cpu->ebp + 0xffffffb4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00447ff5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447ffau;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00447ffau, 0)) cpu_run_trampoline(cpu, 0x00447ffau);
L_00447ffa: ;
        SET_CL(cpu, (uint8_t)(0x10u));
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00447fffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448004u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00448004u, 0)) cpu_run_trampoline(cpu, 0x00448004u);
L_00448004: ;
        SET_CL(cpu, (uint8_t)(0x1au));
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00448009u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044800eu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0044800eu, 0)) cpu_run_trampoline(cpu, 0x0044800eu);
L_0044800e: ;
        SET_CL(cpu, (uint8_t)(0x1bu));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00448013u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448018u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00448018u, 0)) cpu_run_trampoline(cpu, 0x00448018u);
L_00448018: ;
        SET_CL(cpu, (uint8_t)(0x1cu));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044801du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448022u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00448022u, 0)) cpu_run_trampoline(cpu, 0x00448022u);
L_00448022: ;
        SET_CL(cpu, (uint8_t)(0x1du));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00448027u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044802cu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0044802cu, 0)) cpu_run_trampoline(cpu, 0x0044802cu);
L_0044802c: ;
        SET_CL(cpu, (uint8_t)(op_xor8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00448031u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448036u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00448036u, 0)) cpu_run_trampoline(cpu, 0x00448036u);
L_00448036: ;
        cpu->ecx = (uint32_t)(0x202u);
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044803eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448043u;
        fn_00420b20(cpu, 0x00420b20u);
        if (__builtin_expect(cpu->eip != 0x00448043u, 0)) cpu_run_trampoline(cpu, 0x00448043u);
L_00448043: ;
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->ebp + 0xffffffd8u)) = (uint8_t)(BL(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x44u);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff98u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x39u);
        cpu->last_call_va = 0x00448058u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044805du;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x0044805du, 0)) cpu_run_trampoline(cpu, 0x0044805du);
L_0044805d: ;
        cpu->last_call_va = 0x0044805du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448062u;
        fn_00448650(cpu, 0x00448650u);
        if (__builtin_expect(cpu->eip != 0x00448062u, 0)) cpu_run_trampoline(cpu, 0x00448062u);
L_00448062: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0044806b: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x23u)));
        if (CC_E(cpu)) {
            goto L_004480d1;
        }
L_00448078: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_004480d1;
        }
L_0044807b: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x13u)));
        if (CC_NE(cpu)) {
            goto L_004483b3;
        }
L_00448084: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (0x4b91e8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (0x4b91ecu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        MEM32(cpu, (0x4b91f0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (0x4b91f4u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004480a6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004480abu;
        fn_00447250(cpu, 0x00447250u);
        if (__builtin_expect(cpu->eip != 0x004480abu, 0)) cpu_run_trampoline(cpu, 0x004480abu);
L_004480ab: ;
        cpu->ecx = (uint32_t)(0x6u);
        cpu->last_call_va = 0x004480b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004480b5u;
        fn_00445f00(cpu, 0x00445f00u);
        if (__builtin_expect(cpu->eip != 0x004480b5u, 0)) cpu_run_trampoline(cpu, 0x004480b5u);
L_004480b5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_004480be: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebp + 0xfffffff8u)), (uint8_t)(0x38u));
        if (CC_NE(cpu)) {
            goto L_004483b3;
        }
L_004480c8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004480e2;
        }
L_004480d1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->last_call_va = 0x004480d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004480d9u;
        fn_00445f60(cpu, 0x00445f60u);
        if (__builtin_expect(cpu->eip != 0x004480d9u, 0)) cpu_run_trampoline(cpu, 0x004480d9u);
L_004480d9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_004480e2: ;
        MEM32(cpu, (0x4f7924u)) = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_004480f5: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004480fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448101u;
        fn_00449fc0(cpu, 0x00449fc0u);
        if (__builtin_expect(cpu->eip != 0x00448101u, 0)) cpu_run_trampoline(cpu, 0x00448101u);
L_00448101: ;
        cpu->ebx = (uint32_t)((cpu->esi + 0x53u));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x1u))));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edx = (uint32_t)(0x4febf4u);
L_0044811c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_00448153;
        }
L_00448123: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x6u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->ecx * 2u) + 0x8u));
        cpu->edi = (uint32_t)(cpu->esi);
L_00448134: ;
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x83u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xa0u));
        if (CC_L(cpu)) {
            goto L_00448150;
        }
L_00448145: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0xa0u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x51e0u)));
L_00448150: ;
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00448134;
        }
L_00448153: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x51fcu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x527bd4u));
        if (CC_L(cpu)) {
            goto L_0044811c;
        }
L_00448161: ;
        cpu->last_call_va = 0x00448161u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448166u;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x00448166u, 0)) cpu_run_trampoline(cpu, 0x00448166u);
L_00448166: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x53ec20u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, ((cpu->edx * 4u) + 0x4febe4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00448238;
        }
L_0044818c: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
L_00448190: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x1u))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x7u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f99fcu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->ecx = (uint32_t)(((cpu->ecx * 4u) + 0x4f99f8u));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_0044821e;
        }
L_004481bb: ;
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x6u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->esi * 2u) + 0x8u));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edi);
L_004481ce: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(cpu->ebx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4ab5f0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x83u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xa0u));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_00448212;
        }
L_00448204: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0xa0u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x51e0u)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edi);
L_00448212: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_004481ce;
        }
L_0044821b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0044821e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ecx + 0x51f0u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00448190;
        }
L_00448235: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_00448238: ;
        cpu->eax = (uint32_t)(0x4febf8u);
L_0044823d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xa0u));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_00448253;
        }
L_0044824b: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffff60u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
L_00448253: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x51fcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x527bd8u));
        if (CC_L(cpu)) {
            goto L_0044823d;
        }
L_0044825f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_00448268: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004483b3;
        }
L_00448273: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x551b20u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00448293;
        }
L_0044828a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004483b3;
        }
L_00448293: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)((cpu->esi + 0x1u));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(cpu->ebx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00448322;
        }
L_004482b1: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x6u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)((cpu->edi + (cpu->esi * 2u) + 0x8u));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edi);
L_004482c7: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4ab5f0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_rep_movsb(cpu);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x83u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xa0u));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_00448309;
        }
L_004482fb: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0xa0u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x51e0u)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edi);
L_00448309: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_004482c7;
        }
L_00448319: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_00448322: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_00448356;
        }
L_00448326: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x6u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 2u) + 0x8u));
        cpu->edx = (uint32_t)(cpu->edi);
L_00448337: ;
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x83u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xa0u));
        if (CC_L(cpu)) {
            goto L_00448353;
        }
L_00448348: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0xa0u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x51e0u)));
L_00448353: ;
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00448337;
        }
L_00448356: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x51f0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00448390;
        }
L_00448360: ;
        cpu->last_call_va = 0x00448360u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448365u;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x00448365u, 0)) cpu_run_trampoline(cpu, 0x00448365u);
L_00448365: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x51f4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x51ecu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x51f4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x51f8u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x51ecu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x51f8u)) = (uint32_t)(cpu->ecx);
L_00448390: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x51f0u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xa0u));
        if (CC_L(cpu)) {
            goto L_004483b3;
        }
L_004483ab: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffff60u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
L_004483b3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_004499c0(CPU* cpu, uint32_t entry_eip) {
L_004499c0: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f74f8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x541074u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f74fcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f7918u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f791cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f7920u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (0x529e30u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (0x52a6bcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x53f044u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x529e28u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x529e2cu)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b330(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b330u: goto L_0044b330;
        case 0x0044b354u: goto L_0044b354;
        case 0x0044b367u: goto L_0044b367;
        case 0x0044b36eu: goto L_0044b36e;
        case 0x0044b370u: goto L_0044b370;
        case 0x0044b372u: goto L_0044b372;
        case 0x0044b37du: goto L_0044b37d;
        case 0x0044b391u: goto L_0044b391;
        case 0x0044b399u: goto L_0044b399;
        case 0x0044b3a4u: goto L_0044b3a4;
        default: cpu->eip = entry_eip; return;
    }
L_0044b330: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9c6bu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->last_call_va = 0x0044b34fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b354u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044b354u, 0)) cpu_run_trampoline(cpu, 0x0044b354u);
L_0044b354: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0044b370;
        }
L_0044b367: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044b369u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b36eu;
        fn_0044f4b0(cpu, 0x0044f4b0u);
        if (__builtin_expect(cpu->eip != 0x0044b36eu, 0)) cpu_run_trampoline(cpu, 0x0044b36eu);
L_0044b36e: ;
        goto L_0044b372;
L_0044b370: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0044b372: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        if (CC_NE(cpu)) {
            goto L_0044b391;
        }
L_0044b37d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044b391: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044b394u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b399u;
        fn_0044fa90(cpu, 0x0044fa90u);
        if (__builtin_expect(cpu->eip != 0x0044b399u, 0)) cpu_run_trampoline(cpu, 0x0044b399u);
L_0044b399: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044b39fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b3a4u;
        fn_0044f720(cpu, 0x0044f720u);
        if (__builtin_expect(cpu->eip != 0x0044b3a4u, 0)) cpu_run_trampoline(cpu, 0x0044b3a4u);
L_0044b3a4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044bc00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044bc00u: goto L_0044bc00;
        case 0x0044bc11u: goto L_0044bc11;
        case 0x0044bc17u: goto L_0044bc17;
        case 0x0044bc20u: goto L_0044bc20;
        case 0x0044bc2au: goto L_0044bc2a;
        case 0x0044bc32u: goto L_0044bc32;
        case 0x0044bc36u: goto L_0044bc36;
        case 0x0044bc3fu: goto L_0044bc3f;
        case 0x0044bc47u: goto L_0044bc47;
        case 0x0044bc62u: goto L_0044bc62;
        default: cpu->eip = entry_eip; return;
    }
L_0044bc00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044bc0cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bc11u;
        fn_0044ba00(cpu, 0x0044ba00u);
        if (__builtin_expect(cpu->eip != 0x0044bc11u, 0)) cpu_run_trampoline(cpu, 0x0044bc11u);
L_0044bc11: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0044bc20;
        }
L_0044bc17: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_0044bc20: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0044bc47;
        }
L_0044bc2a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044bc2du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bc32u;
        fn_0044ba00(cpu, 0x0044ba00u);
        if (__builtin_expect(cpu->eip != 0x0044bc32u, 0)) cpu_run_trampoline(cpu, 0x0044bc32u);
L_0044bc32: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044bc3f;
        }
L_0044bc36: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_0044bc3f: ;
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xfu))));
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(0x80u))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(BL(cpu));
L_0044bc47: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->esi + 0x2u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        cpu->ecx = (uint32_t)((cpu->esi + 0x6u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0044bc5du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bc62u;
        fn_004924b0(cpu, 0x004924b0u);
        if (__builtin_expect(cpu->eip != 0x0044bc62u, 0)) cpu_run_trampoline(cpu, 0x0044bc62u);
L_0044bc62: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM16(cpu, (cpu->esi + 0x2eu)) = (uint16_t)(0x0u);
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_0044c5a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c5a0u: goto L_0044c5a0;
        case 0x0044c5c8u: goto L_0044c5c8;
        case 0x0044c5d8u: goto L_0044c5d8;
        case 0x0044c5e7u: goto L_0044c5e7;
        case 0x0044c5f6u: goto L_0044c5f6;
        case 0x0044c605u: goto L_0044c605;
        case 0x0044c614u: goto L_0044c614;
        case 0x0044c623u: goto L_0044c623;
        case 0x0044c62eu: goto L_0044c62e;
        case 0x0044c63du: goto L_0044c63d;
        case 0x0044c64cu: goto L_0044c64c;
        case 0x0044c65bu: goto L_0044c65b;
        case 0x0044c66au: goto L_0044c66a;
        case 0x0044c679u: goto L_0044c679;
        case 0x0044c688u: goto L_0044c688;
        case 0x0044c697u: goto L_0044c697;
        case 0x0044c6a7u: goto L_0044c6a7;
        case 0x0044c6b7u: goto L_0044c6b7;
        case 0x0044c6c6u: goto L_0044c6c6;
        case 0x0044c6dau: goto L_0044c6da;
        case 0x0044c6e6u: goto L_0044c6e6;
        case 0x0044c6f1u: goto L_0044c6f1;
        case 0x0044c6f9u: goto L_0044c6f9;
        case 0x0044c7d1u: goto L_0044c7d1;
        case 0x0044c7e1u: goto L_0044c7e1;
        case 0x0044c7e8u: goto L_0044c7e8;
        default: cpu->eip = entry_eip; return;
    }
L_0044c5a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9fa9u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044c5c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c5c8u;
        fn_0044e800(cpu, 0x0044e800u);
        if (__builtin_expect(cpu->eip != 0x0044c5c8u, 0)) cpu_run_trampoline(cpu, 0x0044c5c8u);
L_0044c5c8: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x94u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044c5d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c5d8u;
        fn_0044f970(cpu, 0x0044f970u);
        if (__builtin_expect(cpu->eip != 0x0044c5d8u, 0)) cpu_run_trampoline(cpu, 0x0044c5d8u);
L_0044c5d8: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x98u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x1u);
        cpu->last_call_va = 0x0044c5e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c5e7u;
        fn_0044f970(cpu, 0x0044f970u);
        if (__builtin_expect(cpu->eip != 0x0044c5e7u, 0)) cpu_run_trampoline(cpu, 0x0044c5e7u);
L_0044c5e7: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x9cu));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x2u);
        cpu->last_call_va = 0x0044c5f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c5f6u;
        fn_0044f970(cpu, 0x0044f970u);
        if (__builtin_expect(cpu->eip != 0x0044c5f6u, 0)) cpu_run_trampoline(cpu, 0x0044c5f6u);
L_0044c5f6: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xa0u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x3u);
        cpu->last_call_va = 0x0044c600u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c605u;
        fn_0044f970(cpu, 0x0044f970u);
        if (__builtin_expect(cpu->eip != 0x0044c605u, 0)) cpu_run_trampoline(cpu, 0x0044c605u);
L_0044c605: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xa4u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x4u);
        cpu->last_call_va = 0x0044c60fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c614u;
        fn_0044b420(cpu, 0x0044b420u);
        if (__builtin_expect(cpu->eip != 0x0044c614u, 0)) cpu_run_trampoline(cpu, 0x0044c614u);
L_0044c614: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xb0u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x5u);
        cpu->last_call_va = 0x0044c61eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c623u;
        fn_0044b470(cpu, 0x0044b470u);
        if (__builtin_expect(cpu->eip != 0x0044c623u, 0)) cpu_run_trampoline(cpu, 0x0044c623u);
L_0044c623: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xd4u));
        cpu->last_call_va = 0x0044c629u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c62eu;
        fn_0044f4b0(cpu, 0x0044f4b0u);
        if (__builtin_expect(cpu->eip != 0x0044c62eu, 0)) cpu_run_trampoline(cpu, 0x0044c62eu);
L_0044c62e: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xd8u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x6u);
        cpu->last_call_va = 0x0044c638u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c63du;
        fn_0044f970(cpu, 0x0044f970u);
        if (__builtin_expect(cpu->eip != 0x0044c63du, 0)) cpu_run_trampoline(cpu, 0x0044c63du);
L_0044c63d: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xdcu));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x7u);
        cpu->last_call_va = 0x0044c647u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c64cu;
        fn_0044f970(cpu, 0x0044f970u);
        if (__builtin_expect(cpu->eip != 0x0044c64cu, 0)) cpu_run_trampoline(cpu, 0x0044c64cu);
L_0044c64c: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xe0u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x8u);
        cpu->last_call_va = 0x0044c656u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c65bu;
        fn_0044f970(cpu, 0x0044f970u);
        if (__builtin_expect(cpu->eip != 0x0044c65bu, 0)) cpu_run_trampoline(cpu, 0x0044c65bu);
L_0044c65b: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xe4u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x9u);
        cpu->last_call_va = 0x0044c665u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c66au;
        fn_0044bca0(cpu, 0x0044bca0u);
        if (__builtin_expect(cpu->eip != 0x0044c66au, 0)) cpu_run_trampoline(cpu, 0x0044c66au);
L_0044c66a: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x100u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0xau);
        cpu->last_call_va = 0x0044c674u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c679u;
        fn_0044b930(cpu, 0x0044b930u);
        if (__builtin_expect(cpu->eip != 0x0044c679u, 0)) cpu_run_trampoline(cpu, 0x0044c679u);
L_0044c679: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x120u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0xbu);
        cpu->last_call_va = 0x0044c683u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c688u;
        fn_0044bee0(cpu, 0x0044bee0u);
        if (__builtin_expect(cpu->eip != 0x0044c688u, 0)) cpu_run_trampoline(cpu, 0x0044c688u);
L_0044c688: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x13cu));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0xcu);
        cpu->last_call_va = 0x0044c692u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c697u;
        fn_0044bee0(cpu, 0x0044bee0u);
        if (__builtin_expect(cpu->eip != 0x0044c697u, 0)) cpu_run_trampoline(cpu, 0x0044c697u);
L_0044c697: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->esi + 0x158u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0xdu);
        cpu->last_call_va = 0x0044c6a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c6a7u;
        fn_0044c250(cpu, 0x0044c250u);
        if (__builtin_expect(cpu->eip != 0x0044c6a7u, 0)) cpu_run_trampoline(cpu, 0x0044c6a7u);
L_0044c6a7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->esi + 0x188u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0xeu);
        cpu->last_call_va = 0x0044c6b2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c6b7u;
        fn_0044c250(cpu, 0x0044c250u);
        if (__builtin_expect(cpu->eip != 0x0044c6b7u, 0)) cpu_run_trampoline(cpu, 0x0044c6b7u);
L_0044c6b7: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x1b8u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0xfu);
        cpu->last_call_va = 0x0044c6c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c6c6u;
        fn_0044c340(cpu, 0x0044c340u);
        if (__builtin_expect(cpu->eip != 0x0044c6c6u, 0)) cpu_run_trampoline(cpu, 0x0044c6c6u);
L_0044c6c6: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x1d0u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x10u);
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044c6d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c6dau;
        fn_0044f4b0(cpu, 0x0044f4b0u);
        if (__builtin_expect(cpu->eip != 0x0044c6dau, 0)) cpu_run_trampoline(cpu, 0x0044c6dau);
L_0044c6da: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x4u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x11u);
        cpu->last_call_va = 0x0044c6e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c6e6u;
        fn_0044f4b0(cpu, 0x0044f4b0u);
        if (__builtin_expect(cpu->eip != 0x0044c6e6u, 0)) cpu_run_trampoline(cpu, 0x0044c6e6u);
L_0044c6e6: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x12u);
        cpu->last_call_va = 0x0044c6ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c6f1u;
        fn_0044f800(cpu, 0x0044f800u);
        if (__builtin_expect(cpu->eip != 0x0044c6f1u, 0)) cpu_run_trampoline(cpu, 0x0044c6f1u);
L_0044c6f1: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x4u));
        cpu->last_call_va = 0x0044c6f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c6f9u;
        fn_0044f800(cpu, 0x0044f800u);
        if (__builtin_expect(cpu->eip != 0x0044c6f9u, 0)) cpu_run_trampoline(cpu, 0x0044c6f9u);
L_0044c6f9: ;
        cpu->ecx = (uint32_t)(0x14u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x8u)));
        op_rep_stosd(cpu);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x4ab440u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac498u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x228u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b96bcu);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x13u);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ac49cu)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac4a0u)));
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ac4a4u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab310u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x1c0u));
        MEM32(cpu, (cpu->esi + 0x1c0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab314u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab318u)));
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab31cu)));
        MEM8(cpu, (cpu->esi + 0x89u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x8au)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esi + 0x80u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x7cu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x84u)) = (uint32_t)(cpu->ebx);
        MEM8(cpu, (cpu->esi + 0x6cu)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x6du)) = (uint8_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x70u)) = (uint32_t)(0x2710u);
        MEM32(cpu, (cpu->esi + 0x8cu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x240u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x238u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x23cu)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->esi + 0x184u));
        MEM8(cpu, (cpu->esi + 0x74u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x75u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x76u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x88u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x77u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x78u)) = (uint8_t)(BL(cpu));
        cpu->last_call_va = 0x0044c7ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c7d1u;
        fn_0044f720(cpu, 0x0044f720u);
        if (__builtin_expect(cpu->eip != 0x0044c7d1u, 0)) cpu_run_trampoline(cpu, 0x0044c7d1u);
L_0044c7d1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b96b4u);
        cpu->ecx = (uint32_t)((cpu->esi + 0x1b4u));
        cpu->last_call_va = 0x0044c7dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c7e1u;
        fn_0044f720(cpu, 0x0044f720u);
        if (__builtin_expect(cpu->eip != 0x0044c7e1u, 0)) cpu_run_trampoline(cpu, 0x0044c7e1u);
L_0044c7e1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (0x4ab2c4u));
          cpu->last_call_va = 0x0044c7e2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c7e8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044c7e8u, 0)) cpu_run_trampoline(cpu, 0x0044c7e8u); }
L_0044c7e8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044d870(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d870u: goto L_0044d870;
        case 0x0044d888u: goto L_0044d888;
        default: cpu->eip = entry_eip; return;
    }
L_0044d870: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0044d883u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d888u;
        fn_0044ec50(cpu, 0x0044ec50u);
        if (__builtin_expect(cpu->eip != 0x0044d888u, 0)) cpu_run_trampoline(cpu, 0x0044d888u);
L_0044d888: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0044e260(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e260u: goto L_0044e260;
        case 0x0044e26du: goto L_0044e26d;
        case 0x0044e273u: goto L_0044e273;
        case 0x0044e28au: goto L_0044e28a;
        default: cpu->eip = entry_eip; return;
    }
L_0044e260: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x12cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044e28a;
        }
L_0044e26d: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xcu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0044e28a;
        }
L_0044e273: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x120u)));
        cpu->last_call_va = 0x0044e285u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e28au;
        fn_0044c010(cpu, 0x0044c010u);
        if (__builtin_expect(cpu->eip != 0x0044e28au, 0)) cpu_run_trampoline(cpu, 0x0044e28au);
L_0044e28a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_0044f340(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f340u: goto L_0044f340;
        case 0x0044f34bu: goto L_0044f34b;
        case 0x0044f350u: goto L_0044f350;
        case 0x0044f357u: goto L_0044f357;
        case 0x0044f359u: goto L_0044f359;
        default: cpu->eip = entry_eip; return;
    }
L_0044f340: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0044f359;
        }
L_0044f34b: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4u));
        if (CC_G(cpu)) {
            goto L_0044f359;
        }
L_0044f350: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044f352u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f357u;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044f357u, 0)) cpu_run_trampoline(cpu, 0x0044f357u);
L_0044f357: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(BL(cpu));
L_0044f359: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044fd60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044fd60u: goto L_0044fd60;
        case 0x0044fd6fu: goto L_0044fd6f;
        case 0x0044fd7fu: goto L_0044fd7f;
        default: cpu->eip = entry_eip; return;
    }
L_0044fd60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044fd6au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fd6fu;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044fd6fu, 0)) cpu_run_trampoline(cpu, 0x0044fd6fu);
L_0044fd6f: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044fd7au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fd7fu;
        fn_0044fdc0(cpu, 0x0044fdc0u);
        if (__builtin_expect(cpu->eip != 0x0044fd7fu, 0)) cpu_run_trampoline(cpu, 0x0044fd7fu);
L_0044fd7f: ;
        cpu->eax = (uint32_t)(0x2u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00450740(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00450740u: goto L_00450740;
        case 0x0045074bu: goto L_0045074b;
        case 0x00450750u: goto L_00450750;
        case 0x0045075au: goto L_0045075a;
        case 0x00450762u: goto L_00450762;
        case 0x0045076eu: goto L_0045076e;
        case 0x00450773u: goto L_00450773;
        case 0x0045077du: goto L_0045077d;
        default: cpu->eip = entry_eip; return;
    }
L_00450740: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->last_call_va = 0x00450746u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045074bu;
        fn_00405210(cpu, 0x00405210u);
        if (__builtin_expect(cpu->eip != 0x0045074bu, 0)) cpu_run_trampoline(cpu, 0x0045074bu);
L_0045074b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_G(cpu)) {
            goto L_0045077d;
        }
L_00450750: ;
        cpu->ecx = (uint32_t)(0x4u);
        cpu->last_call_va = 0x00450755u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045075au;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x0045075au, 0)) cpu_run_trampoline(cpu, 0x0045075au);
L_0045075a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->last_call_va = 0x0045075du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450762u;
        fn_0043c030(cpu, 0x0043c030u);
        if (__builtin_expect(cpu->eip != 0x00450762u, 0)) cpu_run_trampoline(cpu, 0x00450762u);
L_00450762: ;
        cpu->edx = (uint32_t)(0x4b9738u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00450769u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045076eu;
        fn_004042c0(cpu, 0x004042c0u);
        if (__builtin_expect(cpu->eip != 0x0045076eu, 0)) cpu_run_trampoline(cpu, 0x0045076eu);
L_0045076e: ;
        cpu->last_call_va = 0x0045076eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450773u;
        fn_00450620(cpu, 0x00450620u);
        if (__builtin_expect(cpu->eip != 0x00450773u, 0)) cpu_run_trampoline(cpu, 0x00450773u);
L_00450773: ;
        MEM32(cpu, (0x5418acu)) = (uint32_t)(0x0u);
L_0045077d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00452910(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00452910u: goto L_00452910;
        case 0x00452967u: goto L_00452967;
        case 0x0045296eu: goto L_0045296e;
        default: cpu->eip = entry_eip; return;
    }
L_00452910: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x4562e0u);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x216u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x218u))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x242u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0x3fu))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x256u)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x10000u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00452962u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452967u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00452967u, 0)) cpu_run_trampoline(cpu, 0x00452967u);
L_00452967: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452969u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045296eu;
        fn_00454f80(cpu, 0x00454f80u);
        if (__builtin_expect(cpu->eip != 0x0045296eu, 0)) cpu_run_trampoline(cpu, 0x0045296eu);
L_0045296e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00454f60(CPU* cpu, uint32_t entry_eip) {
L_00454f60: ;
        MEM32(cpu, (cpu->ecx + 0x1b0u)) = (uint32_t)(0x258u);
        cpu->edx = (uint32_t)(0x4546e0u);
        cpu->eip = 0x004817b0u; fn_004817b0(cpu, 0x004817b0u); return;
}

void fn_00456c20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00456c20u: goto L_00456c20;
        case 0x00456c3bu: goto L_00456c3b;
        case 0x00456c43u: goto L_00456c43;
        case 0x00456c64u: goto L_00456c64;
        case 0x00456c99u: goto L_00456c99;
        case 0x00456cafu: goto L_00456caf;
        case 0x00456cc2u: goto L_00456cc2;
        case 0x00456ccfu: goto L_00456ccf;
        case 0x00456ce5u: goto L_00456ce5;
        case 0x00456cfcu: goto L_00456cfc;
        case 0x00456d05u: goto L_00456d05;
        case 0x00456d0eu: goto L_00456d0e;
        case 0x00456d17u: goto L_00456d17;
        case 0x00456d23u: goto L_00456d23;
        case 0x00456d39u: goto L_00456d39;
        case 0x00456d4cu: goto L_00456d4c;
        case 0x00456d55u: goto L_00456d55;
        case 0x00456d65u: goto L_00456d65;
        case 0x00456d76u: goto L_00456d76;
        case 0x00456d7cu: goto L_00456d7c;
        case 0x00456d85u: goto L_00456d85;
        case 0x00456d8eu: goto L_00456d8e;
        case 0x00456ddcu: goto L_00456ddc;
        case 0x00456df8u: goto L_00456df8;
        case 0x00456e0bu: goto L_00456e0b;
        case 0x00456e15u: goto L_00456e15;
        case 0x00456e25u: goto L_00456e25;
        case 0x00456e35u: goto L_00456e35;
        case 0x00456e3eu: goto L_00456e3e;
        case 0x00456e47u: goto L_00456e47;
        case 0x00456e4fu: goto L_00456e4f;
        case 0x00456e5bu: goto L_00456e5b;
        case 0x00456e74u: goto L_00456e74;
        case 0x00456e85u: goto L_00456e85;
        case 0x00456e8fu: goto L_00456e8f;
        case 0x00456e9fu: goto L_00456e9f;
        case 0x00456eb0u: goto L_00456eb0;
        case 0x00456eb6u: goto L_00456eb6;
        case 0x00456ebfu: goto L_00456ebf;
        case 0x00456ec8u: goto L_00456ec8;
        case 0x00456f06u: goto L_00456f06;
        default: cpu->eip = entry_eip; return;
    }
L_00456c20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM16(cpu, (cpu->ebp + 0xfffffff0u)) = (uint16_t)(DX(cpu));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00456f06;
        }
L_00456c3b: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x100u));
        if (CC_NE(cpu)) {
            goto L_00456c64;
        }
L_00456c43: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00456c64: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(0x100u);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00456caf;
        }
L_00456c99: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        cpu->ecx = (uint32_t)(0xau);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(CL(cpu))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x1fu)));
        goto L_00456cc2;
L_00456caf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xau)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(CL(cpu))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x1fu)));
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
L_00456cc2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00456ce5;
        }
L_00456ccf: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        cpu->ecx = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x1fu)));
        goto L_00456cfc;
L_00456ce5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->edi + 0x5u));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (0x4bb970u)))));
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)))));
L_00456cfc: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->edi);
        if (CC_GE(cpu)) {
            goto L_00456d0e;
        }
L_00456d05: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        goto L_00456d17;
L_00456d0e: ;
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)))));
L_00456d17: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00456d39;
        }
L_00456d23: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        cpu->ecx = (uint32_t)(0xau);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x1fu)));
        goto L_00456d4c;
L_00456d39: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->eax + 0xau));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x1fu)));
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)))));
L_00456d4c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00456d65;
        }
L_00456d55: ;
        cpu->ecx = (uint32_t)(0x5u);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        goto L_00456d76;
L_00456d65: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x5u));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4bb970u)))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)))));
L_00456d76: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        cpu->ecx = (uint32_t)(cpu->edi);
        if (CC_GE(cpu)) {
            goto L_00456d85;
        }
L_00456d7c: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fu)));
        goto L_00456d8e;
L_00456d85: ;
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)))));
L_00456d8e: ;
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4bb970u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffffu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xau)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x1fu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00456df8;
        }
L_00456ddc: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        cpu->ecx = (uint32_t)(0xau);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x1fu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        goto L_00456e0b;
L_00456df8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x1fu)));
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
L_00456e0b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00456e25;
        }
L_00456e15: ;
        cpu->ecx = (uint32_t)(0x5u);
        cpu->ebx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x1fu)));
        goto L_00456e35;
L_00456e25: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x5u));
        cpu->ebx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (0x4bb970u)))));
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
L_00456e35: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->edi);
        if (CC_GE(cpu)) {
            goto L_00456e47;
        }
L_00456e3e: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x1fu)));
        goto L_00456e4f;
L_00456e47: ;
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x1fu)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
L_00456e4f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00456e74;
        }
L_00456e5b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(0xau);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x1fu)));
        goto L_00456e85;
L_00456e74: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x1fu)));
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)))));
L_00456e85: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00456e9f;
        }
L_00456e8f: ;
        cpu->ecx = (uint32_t)(0x5u);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x1fu)));
        goto L_00456eb0;
L_00456e9f: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x5u));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x4bb970u)))));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)))));
L_00456eb0: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        cpu->ecx = (uint32_t)(cpu->edi);
        if (CC_GE(cpu)) {
            goto L_00456ebf;
        }
L_00456eb6: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        goto L_00456ec8;
L_00456ebf: ;
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)))));
L_00456ec8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb970u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x15u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x8u)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x1fu)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x10u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1f0000u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->esi);
L_00456f06: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_004588a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004588a0u: goto L_004588a0;
        case 0x004588b7u: goto L_004588b7;
        case 0x004588bfu: goto L_004588bf;
        case 0x004588e4u: goto L_004588e4;
        case 0x00458908u: goto L_00458908;
        case 0x0045890du: goto L_0045890d;
        case 0x00458911u: goto L_00458911;
        case 0x00458920u: goto L_00458920;
        case 0x00458934u: goto L_00458934;
        case 0x0045894eu: goto L_0045894e;
        case 0x00458973u: goto L_00458973;
        case 0x00458978u: goto L_00458978;
        case 0x0045897cu: goto L_0045897c;
        case 0x00458985u: goto L_00458985;
        case 0x00458991u: goto L_00458991;
        default: cpu->eip = entry_eip; return;
    }
L_004588a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_00458991;
        }
L_004588b7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00458934;
        }
L_004588bf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        goto L_00458908;
L_004588e4: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        cpu->ebp = (uint32_t)(op_shr32(cpu, cpu->ebp, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
L_00458908: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_004588e4;
        }
L_0045890d: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        if (CC_E(cpu)) {
            goto L_00458920;
        }
L_00458911: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
L_00458920: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00458934: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        goto L_00458973;
L_0045894e: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        cpu->ebp = (uint32_t)(op_shr32(cpu, cpu->ebp, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ebp = (uint32_t)(op_shl32(cpu, cpu->ebp, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
L_00458973: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_0045894e;
        }
L_00458978: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        if (CC_E(cpu)) {
            goto L_00458985;
        }
L_0045897c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
L_00458985: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
L_00458991: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045bf30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045bf30u: goto L_0045bf30;
        case 0x0045bf44u: goto L_0045bf44;
        case 0x0045bf51u: goto L_0045bf51;
        case 0x0045bf59u: goto L_0045bf59;
        case 0x0045bf68u: goto L_0045bf68;
        case 0x0045bf78u: goto L_0045bf78;
        case 0x0045bf82u: goto L_0045bf82;
        case 0x0045bf94u: goto L_0045bf94;
        case 0x0045bfa1u: goto L_0045bfa1;
        case 0x0045bfaeu: goto L_0045bfae;
        case 0x0045bfb6u: goto L_0045bfb6;
        case 0x0045bfc2u: goto L_0045bfc2;
        case 0x0045bfceu: goto L_0045bfce;
        case 0x0045bfe0u: goto L_0045bfe0;
        case 0x0045bfe6u: goto L_0045bfe6;
        case 0x0045bfffu: goto L_0045bfff;
        case 0x0045c014u: goto L_0045c014;
        case 0x0045c017u: goto L_0045c017;
        case 0x0045c01bu: goto L_0045c01b;
        case 0x0045c042u: goto L_0045c042;
        case 0x0045c045u: goto L_0045c045;
        case 0x0045c05au: goto L_0045c05a;
        default: cpu->eip = entry_eip; return;
    }
L_0045bf30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0045bf78;
        }
L_0045bf44: ;
        cpu->ebx = (uint32_t)((cpu->esi + cpu->eax));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0045bf68;
        }
L_0045bf51: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0045c05a;
        }
L_0045bf59: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        goto L_0045bf94;
L_0045bf68: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        goto L_0045bf94;
L_0045bf78: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0045c05a;
        }
L_0045bf82: ;
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->esi * 2u)));
L_0045bf94: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0045bfe0;
        }
L_0045bfa1: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        cpu->ebx = (uint32_t)((cpu->edi + cpu->edx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0045bfc2;
        }
L_0045bfae: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0045c05a;
        }
L_0045bfb6: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edi);
        goto L_0045bfce;
L_0045bfc2: ;
        cpu->esi = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->esi);
L_0045bfce: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        goto L_0045bfff;
L_0045bfe0: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0045c05a;
        }
L_0045bfe6: ;
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->edi = (uint32_t)(op_neg32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edi * 2u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
L_0045bfff: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045c05a;
        }
L_0045c014: ;
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
L_0045c017: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045c045;
        }
L_0045c01b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(DI(cpu));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0045c01b;
        }
L_0045c042: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0045c045: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045c017;
        }
L_0045c05a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0045dd00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045dd00u: goto L_0045dd00;
        case 0x0045dd56u: goto L_0045dd56;
        case 0x0045dd61u: goto L_0045dd61;
        case 0x0045dd6cu: goto L_0045dd6c;
        case 0x0045dd73u: goto L_0045dd73;
        case 0x0045dd84u: goto L_0045dd84;
        case 0x0045dd8bu: goto L_0045dd8b;
        case 0x0045dd96u: goto L_0045dd96;
        case 0x0045ddb2u: goto L_0045ddb2;
        case 0x0045ddbfu: goto L_0045ddbf;
        case 0x0045ddc4u: goto L_0045ddc4;
        case 0x0045ddd5u: goto L_0045ddd5;
        case 0x0045dde5u: goto L_0045dde5;
        case 0x0045ddfau: goto L_0045ddfa;
        case 0x0045de04u: goto L_0045de04;
        case 0x0045de1fu: goto L_0045de1f;
        case 0x0045de2au: goto L_0045de2a;
        case 0x0045de77u: goto L_0045de77;
        case 0x0045dec4u: goto L_0045dec4;
        case 0x0045ded1u: goto L_0045ded1;
        case 0x0045dedbu: goto L_0045dedb;
        case 0x0045dee6u: goto L_0045dee6;
        case 0x0045df08u: goto L_0045df08;
        case 0x0045df0cu: goto L_0045df0c;
        case 0x0045df13u: goto L_0045df13;
        case 0x0045df1fu: goto L_0045df1f;
        case 0x0045df2bu: goto L_0045df2b;
        case 0x0045df30u: goto L_0045df30;
        case 0x0045df5au: goto L_0045df5a;
        case 0x0045df5fu: goto L_0045df5f;
        case 0x0045df64u: goto L_0045df64;
        case 0x0045df6au: goto L_0045df6a;
        case 0x0045df71u: goto L_0045df71;
        case 0x0045df7eu: goto L_0045df7e;
        case 0x0045df82u: goto L_0045df82;
        case 0x0045df8cu: goto L_0045df8c;
        case 0x0045df94u: goto L_0045df94;
        case 0x0045df9au: goto L_0045df9a;
        case 0x0045df9du: goto L_0045df9d;
        case 0x0045dfa4u: goto L_0045dfa4;
        case 0x0045dfa9u: goto L_0045dfa9;
        case 0x0045dfb3u: goto L_0045dfb3;
        case 0x0045dfbbu: goto L_0045dfbb;
        case 0x0045dfc1u: goto L_0045dfc1;
        case 0x0045dfc4u: goto L_0045dfc4;
        case 0x0045dfcbu: goto L_0045dfcb;
        case 0x0045dfd0u: goto L_0045dfd0;
        case 0x0045dfdau: goto L_0045dfda;
        case 0x0045dfe5u: goto L_0045dfe5;
        case 0x0045dfeeu: goto L_0045dfee;
        case 0x0045dffdu: goto L_0045dffd;
        case 0x0045e004u: goto L_0045e004;
        case 0x0045e011u: goto L_0045e011;
        case 0x0045e024u: goto L_0045e024;
        case 0x0045e02du: goto L_0045e02d;
        case 0x0045e031u: goto L_0045e031;
        case 0x0045e033u: goto L_0045e033;
        case 0x0045e03cu: goto L_0045e03c;
        case 0x0045e055u: goto L_0045e055;
        case 0x0045e05au: goto L_0045e05a;
        case 0x0045e067u: goto L_0045e067;
        case 0x0045e072u: goto L_0045e072;
        case 0x0045e07bu: goto L_0045e07b;
        case 0x0045e082u: goto L_0045e082;
        case 0x0045e08cu: goto L_0045e08c;
        case 0x0045e097u: goto L_0045e097;
        case 0x0045e0a0u: goto L_0045e0a0;
        case 0x0045e0a9u: goto L_0045e0a9;
        case 0x0045e0adu: goto L_0045e0ad;
        case 0x0045e0c1u: goto L_0045e0c1;
        case 0x0045e0c5u: goto L_0045e0c5;
        case 0x0045e0cfu: goto L_0045e0cf;
        case 0x0045e0dfu: goto L_0045e0df;
        case 0x0045e0fau: goto L_0045e0fa;
        case 0x0045e108u: goto L_0045e108;
        case 0x0045e10fu: goto L_0045e10f;
        case 0x0045e11au: goto L_0045e11a;
        default: cpu->eip = entry_eip; return;
    }
L_0045dd00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x74u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->edx);
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x54cba0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffff8cu));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(0xcu);
        MEM32(cpu, (0x54cba4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045e11a;
        }
L_0045dd56: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x5cu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0045e11a;
        }
L_0045dd61: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045e11a;
        }
L_0045dd6c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0045ddb2;
        }
L_0045dd73: ;
        cpu->edx = (uint32_t)(((cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + (cpu->edx * 4u) + 0xffffff8cu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0045dd96;
        }
L_0045dd84: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)((cpu->ebp + cpu->eax + 0xffffff8cu));
L_0045dd8b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0045dd8b;
        }
L_0045dd96: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + cpu->edx + 0xffffffbcu)));
        cpu->eax = (uint32_t)((cpu->ebp + cpu->edx + 0xffffffbcu));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        MEM32(cpu, (cpu->ebp + (cpu->ecx * 4u) + 0xffffff8cu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0045dd73;
        }
L_0045ddb2: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff8cu));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
L_0045ddbf: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
L_0045ddc4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + (cpu->eax * 4u) + 0xffffff8cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045e0cf;
        }
L_0045ddd5: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_0045e0cf;
        }
L_0045dde5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0045ddf5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045ddfau;
        fn_0045dc10(cpu, 0x0045dc10u);
        if (__builtin_expect(cpu->eip != 0x0045ddfau, 0)) cpu_run_trampoline(cpu, 0x0045ddfau);
L_0045ddfa: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045e10f;
        }
L_0045de04: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54cb90u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54cb20u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045de1au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045de1fu;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0045de1fu, 0)) cpu_run_trampoline(cpu, 0x0045de1fu);
L_0045de1f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0045e108;
        }
L_0045de2a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x100u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(0x5u);
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2fcu))));
        MEM8(cpu, (cpu->esi + 0xeu)) = (uint8_t)(CL(cpu));
        MEM32(cpu, (cpu->esi + 0x4cu)) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->esi + 0x1au)) = (uint8_t)(0x1u);
        MEM8(cpu, (cpu->esi + 0x50u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x212u))));
        MEM16(cpu, (cpu->esi + 0xcu)) = (uint16_t)(CX(cpu));
        MEM32(cpu, (cpu->esi + 0x40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x74u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x10u));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x18u)));
        MEM32(cpu, (cpu->esi + 0x48u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
L_0045de77: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + 0x30cu))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2fau))));
        cpu->edi = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4b2cd0u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045de77;
        }
L_0045dec4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x34u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045df64;
        }
L_0045ded1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045df5a;
        }
L_0045dedb: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0045df08;
        }
L_0045dee6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0045df5a;
        }
L_0045df08: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045df2b;
        }
L_0045df0c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045df2b;
        }
L_0045df13: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045df2b;
        }
L_0045df1f: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0045df5a;
        }
L_0045df2b: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0045df64;
        }
L_0045df30: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x400u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045df64;
        }
L_0045df5a: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0045df64;
        }
L_0045df5f: ;
        cpu->ebx = (uint32_t)((cpu->esi + 0x1cu));
        goto L_0045df6a;
L_0045df64: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x1cu));
L_0045df6a: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0045df6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045df71u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0045df71u, 0)) cpu_run_trampoline(cpu, 0x0045df71u);
L_0045df71: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM8(cpu, (cpu->esi + 0x2cu)) = (uint8_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_0045df82;
        }
L_0045df7e: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_0045df9d;
L_0045df82: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045df94;
        }
L_0045df8c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_0045df9a;
L_0045df94: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_0045df9a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_0045df9d: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045dfa9;
        }
L_0045dfa4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        goto L_0045dfc4;
L_0045dfa9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045dfbb;
        }
L_0045dfb3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_0045dfc1;
L_0045dfbb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_0045dfc1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_0045dfc4: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + 0x34u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045dfd0;
        }
L_0045dfcb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        goto L_0045dfee;
L_0045dfd0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045dfe5;
        }
L_0045dfda: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        goto L_0045dfee;
L_0045dfe5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
L_0045dfee: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        MEM32(cpu, (cpu->esi + 0x38u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + (cpu->edx * 4u) + 0xffffffbcu)), (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0045e03c;
        }
L_0045dffd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045e024;
        }
L_0045e004: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffffu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x0045e00cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e011u;
        fn_0045e130(cpu, 0x0045e130u);
        if (__builtin_expect(cpu->eip != 0x0045e011u, 0)) cpu_run_trampoline(cpu, 0x0045e011u);
L_0045e011: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1au))));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->eax);
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(AL(cpu)))));
        MEM8(cpu, (cpu->esi + 0x1au)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        MEM8(cpu, (cpu->esi + 0x51u)) = (uint8_t)(CL(cpu));
        goto L_0045e03c;
L_0045e024: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xffffffccu)), (uint8_t)(0x2u));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1au))));
        if (CC_E(cpu)) {
            goto L_0045e031;
        }
L_0045e02d: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x4u))));
        goto L_0045e033;
L_0045e031: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
L_0045e033: ;
        MEM8(cpu, (cpu->esi + 0x1au)) = (uint8_t)(AL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        MEM8(cpu, (cpu->esi + 0x51u)) = (uint8_t)(DL(cpu));
L_0045e03c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(0x471dd0u);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0045e05a;
        }
L_0045e055: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        goto L_0045e07b;
L_0045e05a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045e072;
        }
L_0045e067: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_0045e07b;
L_0045e072: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_0045e07b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045e0a0;
        }
L_0045e082: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045e097;
        }
L_0045e08c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        goto L_0045e0a0;
L_0045e097: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_0045e0a0: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045e0a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e0a9u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x0045e0a9u, 0)) cpu_run_trampoline(cpu, 0x0045e0a9u);
L_0045e0a9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045e0cf;
        }
L_0045e0ad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x0045e0bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e0c1u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x0045e0c1u, 0)) cpu_run_trampoline(cpu, 0x0045e0c1u);
L_0045e0c1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045e0cf;
        }
L_0045e0c5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_0045e0cf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0045ddc4;
        }
L_0045e0df: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xcu));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_0045ddbf;
        }
L_0045e0fa: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0045e108: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045e10au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e10fu;
        fn_0045dc70(cpu, 0x0045dc70u);
        if (__builtin_expect(cpu->eip != 0x0045e10fu, 0)) cpu_run_trampoline(cpu, 0x0045e10fu);
L_0045e10f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0045e11a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0045f420(CPU* cpu, uint32_t entry_eip) {
L_0045f420: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x30u);
        cpu->eip = 0x00404700u; fn_00404700(cpu, 0x00404700u); return;
}

void fn_004601b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004601b0u: goto L_004601b0;
        case 0x004601b4u: goto L_004601b4;
        case 0x004601bau: goto L_004601ba;
        case 0x004601c4u: goto L_004601c4;
        case 0x004601d0u: goto L_004601d0;
        case 0x004601dcu: goto L_004601dc;
        case 0x004601dfu: goto L_004601df;
        default: cpu->eip = entry_eip; return;
    }
L_004601b0: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004601dc;
        }
L_004601b4: ;
        op_cmp16(cpu, DX(cpu), (uint16_t)(0xffffu));
        if (CC_NE(cpu)) {
            goto L_004601c4;
        }
L_004601ba: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004601c4: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004601dc;
        }
L_004601d0: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004601df;
        }
L_004601dc: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
L_004601df: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00462bf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00462bf0u: goto L_00462bf0;
        case 0x00462bffu: goto L_00462bff;
        case 0x00462c1au: goto L_00462c1a;
        case 0x00462c29u: goto L_00462c29;
        case 0x00462c3cu: goto L_00462c3c;
        case 0x00462c41u: goto L_00462c41;
        case 0x00462c48u: goto L_00462c48;
        case 0x00462c51u: goto L_00462c51;
        case 0x00462c54u: goto L_00462c54;
        case 0x00462c61u: goto L_00462c61;
        case 0x00462c66u: goto L_00462c66;
        case 0x00462c6du: goto L_00462c6d;
        case 0x00462c76u: goto L_00462c76;
        case 0x00462c79u: goto L_00462c79;
        case 0x00462c81u: goto L_00462c81;
        case 0x00462c8cu: goto L_00462c8c;
        case 0x00462c9au: goto L_00462c9a;
        case 0x00462ca8u: goto L_00462ca8;
        case 0x00462ccbu: goto L_00462ccb;
        default: cpu->eip = entry_eip; return;
    }
L_00462bf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        cpu->last_call_va = 0x00462bfau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462bffu;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x00462bffu, 0)) cpu_run_trampoline(cpu, 0x00462bffu);
L_00462bff: ;
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM16(cpu, (cpu->esi + 0xcu)) = (uint16_t)(AX(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2u))));
        MEM8(cpu, (cpu->esi + 0xeu)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)((cpu->esi + 0x10u));
        cpu->eax = (uint32_t)((cpu->edi + 0x4u));
        cpu->edx = (uint32_t)(0x5u);
L_00462c1a: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(BX(cpu));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00462c1a;
        }
L_00462c29: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0xeu))));
        cpu->ebx = (uint32_t)((cpu->edi + 0x10u));
        MEM8(cpu, (cpu->esi + 0x1au)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->esi + 0x1cu));
        cpu->last_call_va = 0x00462c37u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462c3cu;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00462c3cu, 0)) cpu_run_trampoline(cpu, 0x00462c3cu);
L_00462c3c: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebx)), (uint8_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00462c54;
        }
L_00462c41: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00462c54;
        }
L_00462c48: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x18u))));
        cpu->last_call_va = 0x00462c4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462c51u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x00462c51u, 0)) cpu_run_trampoline(cpu, 0x00462c51u);
L_00462c51: ;
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->eax);
L_00462c54: ;
        cpu->ebx = (uint32_t)((cpu->edi + 0x20u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x2cu));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00462c5cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462c61u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00462c61u, 0)) cpu_run_trampoline(cpu, 0x00462c61u);
L_00462c61: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebx)), (uint8_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00462c79;
        }
L_00462c66: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x28u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00462c79;
        }
L_00462c6d: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x28u))));
        cpu->last_call_va = 0x00462c71u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462c76u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x00462c76u, 0)) cpu_run_trampoline(cpu, 0x00462c76u);
L_00462c76: ;
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->eax);
L_00462c79: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x30u)));
        cpu->last_call_va = 0x00462c7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462c81u;
        fn_00436ed0(cpu, 0x00436ed0u);
        if (__builtin_expect(cpu->eip != 0x00462c81u, 0)) cpu_run_trampoline(cpu, 0x00462c81u);
L_00462c81: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x34u));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00462c87u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462c8cu;
        fn_00460060(cpu, 0x00460060u);
        if (__builtin_expect(cpu->eip != 0x00462c8cu, 0)) cpu_run_trampoline(cpu, 0x00462c8cu);
L_00462c8c: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0xa0u));
        MEM32(cpu, (cpu->esi + 0x40u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00462c95u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462c9au;
        fn_00460060(cpu, 0x00460060u);
        if (__builtin_expect(cpu->eip != 0x00462c9au, 0)) cpu_run_trampoline(cpu, 0x00462c9au);
L_00462c9a: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x10cu));
        MEM32(cpu, (cpu->esi + 0x44u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00462ca3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462ca8u;
        fn_00436f50(cpu, 0x00436f50u);
        if (__builtin_expect(cpu->eip != 0x00462ca8u, 0)) cpu_run_trampoline(cpu, 0x00462ca8u);
L_00462ca8: ;
        MEM32(cpu, (cpu->esi + 0x48u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->eax + 0x38u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        MEM32(cpu, (cpu->edx + 0x74u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x12cu)));
        cpu->last_call_va = 0x00462cc6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462ccbu;
        fn_00462be0(cpu, 0x00462be0u);
        if (__builtin_expect(cpu->eip != 0x00462ccbu, 0)) cpu_run_trampoline(cpu, 0x00462ccbu);
L_00462ccb: ;
        MEM32(cpu, (cpu->esi + 0x4cu)) = (uint32_t)(cpu->eax);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x130u))));
        MEM8(cpu, (cpu->esi + 0x50u)) = (uint8_t)(CL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x131u))));
        MEM8(cpu, (cpu->esi + 0x51u)) = (uint8_t)(DL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463a20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463a20u: goto L_00463a20;
        case 0x00463a31u: goto L_00463a31;
        case 0x00463a3au: goto L_00463a3a;
        case 0x00463a53u: goto L_00463a53;
        case 0x00463a5cu: goto L_00463a5c;
        case 0x00463a61u: goto L_00463a61;
        case 0x00463a6au: goto L_00463a6a;
        case 0x00463a78u: goto L_00463a78;
        case 0x00463a81u: goto L_00463a81;
        case 0x00463a8eu: goto L_00463a8e;
        case 0x00463a95u: goto L_00463a95;
        case 0x00463a9cu: goto L_00463a9c;
        default: cpu->eip = entry_eip; return;
    }
L_00463a20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec7cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->edx);
        if (CC_BE(cpu)) {
            goto L_00463a3a;
        }
L_00463a31: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00463a3a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec94u)));
        cpu->edi = (uint32_t)(((cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f1150u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00463a5c;
        }
L_00463a53: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00463a5c: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u))));
        if (CC_BE(cpu)) {
            goto L_00463a6a;
        }
L_00463a61: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00463a6a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec70u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x54ec70u));
        if (CC_NE(cpu)) {
            goto L_00463a81;
        }
L_00463a78: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00463a81: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ec78u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00463a89u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463a8eu;
        fn_004656a0(cpu, 0x004656a0u);
        if (__builtin_expect(cpu->eip != 0x00463a8eu, 0)) cpu_run_trampoline(cpu, 0x00463a8eu);
L_00463a8e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00463a9c;
        }
L_00463a95: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00463a9c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (0x54ec70u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x54ec60u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ec64u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec64u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec94u)));
        MEM32(cpu, (0x54ec64u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ebx * 4u) + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00464fe0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00464fe0u: goto L_00464fe0;
        case 0x00464fedu: goto L_00464fed;
        case 0x00465000u: goto L_00465000;
        case 0x0046500au: goto L_0046500a;
        case 0x00465010u: goto L_00465010;
        case 0x00465020u: goto L_00465020;
        case 0x00465024u: goto L_00465024;
        case 0x00465029u: goto L_00465029;
        case 0x00465030u: goto L_00465030;
        case 0x00465036u: goto L_00465036;
        case 0x0046503fu: goto L_0046503f;
        case 0x00465046u: goto L_00465046;
        case 0x00465054u: goto L_00465054;
        case 0x0046505cu: goto L_0046505c;
        case 0x00465063u: goto L_00465063;
        case 0x00465069u: goto L_00465069;
        case 0x00465081u: goto L_00465081;
        case 0x00465083u: goto L_00465083;
        case 0x00465088u: goto L_00465088;
        case 0x00465089u: goto L_00465089;
        default: cpu->eip = entry_eip; return;
    }
L_00464fe0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee48u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00465089;
        }
L_00464fed: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54ececu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x54eca8u));
        if (CC_E(cpu)) {
            goto L_00465083;
        }
L_00465000: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab064u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_BL(cpu, (uint8_t)(0x40u));
L_0046500a: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0xcu)), (uint32_t)(0xfffffffdu));
        if (CC_NE(cpu)) {
            goto L_00465029;
        }
L_00465010: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x20u)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        op_test8(cpu, BL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00465029;
        }
L_00465020: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x64u);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x00465022u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465024u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00465024u, 0)) cpu_run_trampoline(cpu, 0x00465024u); }
L_00465024: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x2cu)), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00465020;
        }
L_00465029: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00465046;
        }
L_00465030: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x48u));
          cpu->last_call_va = 0x00465033u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465036u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00465036u, 0)) cpu_run_trampoline(cpu, 0x00465036u); }
L_00465036: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x8u));
          cpu->last_call_va = 0x0046503cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046503fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0046503fu, 0)) cpu_run_trampoline(cpu, 0x0046503fu); }
L_0046503f: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x0u);
L_00465046: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x44u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046505c;
        }
L_00465054: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x48u)) = (uint32_t)(cpu->edx);
L_0046505c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00465069;
        }
L_00465063: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x44u)));
        MEM32(cpu, (cpu->ecx + 0x44u)) = (uint32_t)(cpu->edx);
L_00465069: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ee28u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54eca8u));
        MEM32(cpu, (cpu->esi + 0x44u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x54ee28u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0046500a;
        }
L_00465081: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00465083: ;
        cpu->last_call_va = 0x00465083u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465088u;
        fn_004653b0(cpu, 0x004653b0u);
        if (__builtin_expect(cpu->eip != 0x00465088u, 0)) cpu_run_trampoline(cpu, 0x00465088u);
L_00465088: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_00465089: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00466090(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00466090u: goto L_00466090;
        case 0x00466098u: goto L_00466098;
        case 0x004660a1u: goto L_004660a1;
        case 0x004660aau: goto L_004660aa;
        case 0x004660b3u: goto L_004660b3;
        case 0x004660bau: goto L_004660ba;
        case 0x004660c4u: goto L_004660c4;
        case 0x004660c8u: goto L_004660c8;
        case 0x004660d3u: goto L_004660d3;
        case 0x004660dbu: goto L_004660db;
        case 0x004660ddu: goto L_004660dd;
        case 0x004660f0u: goto L_004660f0;
        default: cpu->eip = entry_eip; return;
    }
L_00466090: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004660aa;
        }
L_00466098: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x54eec8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_LE(cpu)) {
            goto L_004660ba;
        }
L_004660a1: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (0x54eec8u)) = (uint8_t)(AL(cpu));
        goto L_004660ba;
L_004660aa: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x54ee80u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_LE(cpu)) {
            goto L_004660ba;
        }
L_004660b3: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (0x54ee80u)) = (uint8_t)(AL(cpu));
L_004660ba: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(0x54ee88u);
L_004660c4: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004660dd;
        }
L_004660c8: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54eec4u));
        if (CC_L(cpu)) {
            goto L_004660c4;
        }
L_004660d3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->last_call_va = 0x004660d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004660dbu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x004660dbu, 0)) cpu_run_trampoline(cpu, 0x004660dbu);
L_004660db: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004660dd: ;
        MEM32(cpu, ((cpu->edx * 4u) + 0x54ee88u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->last_call_va = 0x004660ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004660f0u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x004660f0u, 0)) cpu_run_trampoline(cpu, 0x004660f0u);
L_004660f0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00468bb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00468bb0u: goto L_00468bb0;
        case 0x00468bc0u: goto L_00468bc0;
        case 0x00468bc5u: goto L_00468bc5;
        case 0x00468bcbu: goto L_00468bcb;
        case 0x00468bd3u: goto L_00468bd3;
        case 0x00468bdbu: goto L_00468bdb;
        case 0x00468be2u: goto L_00468be2;
        case 0x00468be8u: goto L_00468be8;
        case 0x00468bf2u: goto L_00468bf2;
        case 0x00468c03u: goto L_00468c03;
        case 0x00468c0eu: goto L_00468c0e;
        case 0x00468c24u: goto L_00468c24;
        default: cpu->eip = entry_eip; return;
    }
L_00468bb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1e4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00468bcb;
        }
L_00468bc0: ;
        cpu->last_call_va = 0x00468bc0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468bc5u;
        fn_0042c970(cpu, 0x0042c970u);
        if (__builtin_expect(cpu->eip != 0x00468bc5u, 0)) cpu_run_trampoline(cpu, 0x00468bc5u);
L_00468bc5: ;
        MEM32(cpu, (cpu->esi + 0x1e4u)) = (uint32_t)(cpu->edi);
L_00468bcb: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x114u)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00468bdb;
        }
L_00468bd3: ;
        MEM32(cpu, (cpu->esi + 0x114u)) = (uint32_t)(cpu->edi);
        goto L_00468be8;
L_00468bdb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00468bddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468be2u;
        fn_0042d000(cpu, 0x0042d000u);
        if (__builtin_expect(cpu->eip != 0x00468be2u, 0)) cpu_run_trampoline(cpu, 0x00468be2u);
L_00468be2: ;
        MEM32(cpu, (cpu->esi + 0x114u)) = (uint32_t)(cpu->eax);
L_00468be8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00468c0e;
        }
L_00468bf2: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xau))));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(CX(cpu));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeu)), (uint16_t)(DI(cpu)));
        if (CC_NE(cpu)) {
            goto L_00468c24;
        }
L_00468c03: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xcu))));
        MEM16(cpu, (cpu->eax + 0xeu)) = (uint16_t)(DX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00468c0e: ;
        MEM32(cpu, (cpu->esi + 0x110u)) = (uint32_t)(cpu->edi);
        MEM16(cpu, (cpu->esi + 0x2e4u)) = (uint16_t)(DI(cpu));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1u);
L_00468c24: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046bde0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046bde0u: goto L_0046bde0;
        case 0x0046be42u: goto L_0046be42;
        case 0x0046be49u: goto L_0046be49;
        case 0x0046be4du: goto L_0046be4d;
        case 0x0046be4fu: goto L_0046be4f;
        case 0x0046be59u: goto L_0046be59;
        case 0x0046be5fu: goto L_0046be5f;
        case 0x0046be69u: goto L_0046be69;
        case 0x0046be6du: goto L_0046be6d;
        case 0x0046be8cu: goto L_0046be8c;
        case 0x0046be92u: goto L_0046be92;
        case 0x0046be9du: goto L_0046be9d;
        case 0x0046bea6u: goto L_0046bea6;
        case 0x0046beb6u: goto L_0046beb6;
        case 0x0046bec4u: goto L_0046bec4;
        case 0x0046bed2u: goto L_0046bed2;
        case 0x0046bee0u: goto L_0046bee0;
        case 0x0046beebu: goto L_0046beeb;
        case 0x0046bf0cu: goto L_0046bf0c;
        case 0x0046bf13u: goto L_0046bf13;
        case 0x0046bf17u: goto L_0046bf17;
        case 0x0046bf19u: goto L_0046bf19;
        case 0x0046bf1eu: goto L_0046bf1e;
        case 0x0046bf20u: goto L_0046bf20;
        case 0x0046bf23u: goto L_0046bf23;
        case 0x0046bf27u: goto L_0046bf27;
        case 0x0046bf29u: goto L_0046bf29;
        case 0x0046bf30u: goto L_0046bf30;
        case 0x0046bf32u: goto L_0046bf32;
        case 0x0046bf37u: goto L_0046bf37;
        case 0x0046bf3bu: goto L_0046bf3b;
        case 0x0046bf3du: goto L_0046bf3d;
        case 0x0046bf44u: goto L_0046bf44;
        case 0x0046bf46u: goto L_0046bf46;
        case 0x0046bf4bu: goto L_0046bf4b;
        case 0x0046bf4fu: goto L_0046bf4f;
        case 0x0046bf51u: goto L_0046bf51;
        case 0x0046bf58u: goto L_0046bf58;
        case 0x0046bf5au: goto L_0046bf5a;
        case 0x0046bf5du: goto L_0046bf5d;
        case 0x0046bf88u: goto L_0046bf88;
        case 0x0046bf93u: goto L_0046bf93;
        case 0x0046bfa9u: goto L_0046bfa9;
        case 0x0046bfadu: goto L_0046bfad;
        case 0x0046bfafu: goto L_0046bfaf;
        case 0x0046bfb4u: goto L_0046bfb4;
        case 0x0046bfc0u: goto L_0046bfc0;
        case 0x0046bfc5u: goto L_0046bfc5;
        case 0x0046bfc9u: goto L_0046bfc9;
        case 0x0046bfd1u: goto L_0046bfd1;
        case 0x0046bfd5u: goto L_0046bfd5;
        case 0x0046bfe3u: goto L_0046bfe3;
        case 0x0046bff0u: goto L_0046bff0;
        case 0x0046bffbu: goto L_0046bffb;
        case 0x0046c000u: goto L_0046c000;
        case 0x0046c019u: goto L_0046c019;
        case 0x0046c01cu: goto L_0046c01c;
        case 0x0046c02du: goto L_0046c02d;
        case 0x0046c033u: goto L_0046c033;
        case 0x0046c04bu: goto L_0046c04b;
        case 0x0046c051u: goto L_0046c051;
        case 0x0046c06cu: goto L_0046c06c;
        default: cpu->eip = entry_eip; return;
    }
L_0046bde0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x30u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        cpu->eax = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (0x550d2cu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0x7u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x7u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x7u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
        if (CC_GE(cpu)) {
            goto L_0046be49;
        }
L_0046be42: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x0u);
L_0046be49: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0046be4f;
        }
L_0046be4d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0046be4f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4dba04u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0046be5f;
        }
L_0046be59: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
L_0046be5f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dba00u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0046be6d;
        }
L_0046be69: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
L_0046be6d: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dbc24u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        if (CC_G(cpu)) {
            goto L_0046c06c;
        }
L_0046be8c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_0046be92: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edx);
        if (CC_G(cpu)) {
            goto L_0046c051;
        }
L_0046be9d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
L_0046bea6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0046c033;
        }
L_0046beb6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0046c01c;
        }
L_0046bec4: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046c01c;
        }
L_0046bed2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046c01c;
        }
L_0046bee0: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0046c01c;
        }
L_0046beeb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0046bf5d;
        }
L_0046bf0c: ;
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x46c074u))) {
            case 0x0046bf13u: goto L_0046bf13;
            case 0x0046bf23u: goto L_0046bf23;
            case 0x0046bf37u: goto L_0046bf37;
            case 0x0046bf4bu: goto L_0046bf4b;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x46c074u))); return;
        }
L_0046bf13: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0046bf19;
        }
L_0046bf17: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_0046bf19: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046bf20;
        }
L_0046bf1e: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0046bf20: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        goto L_0046bf5d;
L_0046bf23: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0046bf29;
        }
L_0046bf27: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_0046bf29: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046bf32;
        }
L_0046bf30: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0046bf32: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffff0u)));
        goto L_0046bf5d;
L_0046bf37: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0046bf3d;
        }
L_0046bf3b: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_0046bf3d: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffffe0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046bf46;
        }
L_0046bf44: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0046bf46: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffffe0u)));
        goto L_0046bf5d;
L_0046bf4b: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0046bf51;
        }
L_0046bf4f: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_0046bf51: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffffd0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046bf5a;
        }
L_0046bf58: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0046bf5a: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffffd0u)));
L_0046bf5d: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        SET_DL(cpu, (uint8_t)((CC_L(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        SET_DL(cpu, (uint8_t)((CC_L(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046c019;
        }
L_0046bf88: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046c019;
        }
L_0046bf93: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0046bfad;
        }
L_0046bfa9: ;
        cpu->eax = (uint32_t)(cpu->edx);
        goto L_0046bfaf;
L_0046bfad: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
L_0046bfaf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u))));
        if (CC_GE(cpu)) {
            goto L_0046c019;
        }
L_0046bfb4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x550d2cu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0046bfd1;
        }
L_0046bfc0: ;
        cpu->ecx = (uint32_t)(0x550e30u);
L_0046bfc5: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0046bfd1;
        }
L_0046bfc9: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0046bfc5;
        }
L_0046bfd1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0046c019;
        }
L_0046bfd5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4cu)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x34u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0046bff0;
        }
L_0046bfe3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(0x4bu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x74u)));
        goto L_0046bffb;
L_0046bff0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(0x6u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
L_0046bffb: ;
        cpu->last_call_va = 0x0046bffbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046c000u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0046c000u, 0)) cpu_run_trampoline(cpu, 0x0046c000u);
L_0046c000: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x550d2cu)));
        MEM32(cpu, ((cpu->eax * 4u) + 0x550e30u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x190u));
        MEM32(cpu, (0x550d2cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0046c06c;
        }
L_0046c019: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0046c01c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0046beb6;
        }
L_0046c02d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_0046c033: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
        if (CC_LE(cpu)) {
            goto L_0046bea6;
        }
L_0046c04b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4dba04u)));
L_0046c051: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0046be92;
        }
L_0046c06c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046db70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046db70u: goto L_0046db70;
        case 0x0046db89u: goto L_0046db89;
        case 0x0046db90u: goto L_0046db90;
        case 0x0046dbaau: goto L_0046dbaa;
        case 0x0046dbbeu: goto L_0046dbbe;
        case 0x0046dbceu: goto L_0046dbce;
        case 0x0046dbd8u: goto L_0046dbd8;
        case 0x0046dbdfu: goto L_0046dbdf;
        case 0x0046dbe4u: goto L_0046dbe4;
        case 0x0046dc04u: goto L_0046dc04;
        case 0x0046dc09u: goto L_0046dc09;
        case 0x0046dc2bu: goto L_0046dc2b;
        case 0x0046dc3au: goto L_0046dc3a;
        case 0x0046dc49u: goto L_0046dc49;
        case 0x0046dc63u: goto L_0046dc63;
        case 0x0046dc68u: goto L_0046dc68;
        case 0x0046dc89u: goto L_0046dc89;
        case 0x0046dc92u: goto L_0046dc92;
        case 0x0046dc97u: goto L_0046dc97;
        case 0x0046dc9eu: goto L_0046dc9e;
        case 0x0046dcadu: goto L_0046dcad;
        case 0x0046dccdu: goto L_0046dccd;
        case 0x0046dcd2u: goto L_0046dcd2;
        case 0x0046dcddu: goto L_0046dcdd;
        default: cpu->eip = entry_eip; return;
    }
L_0046db70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_0046dcdd;
        }
L_0046db89: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x46dce4u))) {
            case 0x0046db90u: goto L_0046db90;
            case 0x0046dc09u: goto L_0046dc09;
            case 0x0046dc97u: goto L_0046dc97;
            case 0x0046dcadu: goto L_0046dcad;
            case 0x0046dcd2u: goto L_0046dcd2;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x46dce4u))); return;
        }
L_0046db90: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046dbe4;
        }
L_0046dbaa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046dbe4;
        }
L_0046dbbe: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->edx + 0x14u))));
        if (CC_NE(cpu)) {
            goto L_0046dc9e;
        }
L_0046dbce: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->edx + 0x16u))));
        if (CC_NE(cpu)) {
            goto L_0046dc9e;
        }
L_0046dbd8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046dbdau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046dbdfu;
        fn_0046df90(cpu, 0x0046df90u);
        if (__builtin_expect(cpu->eip != 0x0046dbdfu, 0)) cpu_run_trampoline(cpu, 0x0046dbdfu);
L_0046dbdf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046dbe4: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(0x46d9b0u);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046dbffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046dc04u;
        fn_00489450(cpu, 0x00489450u);
        if (__builtin_expect(cpu->eip != 0x0046dc04u, 0)) cpu_run_trampoline(cpu, 0x0046dc04u);
L_0046dc04: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046dc09: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x14u))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x16u))));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046dc26u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046dc2bu;
        fn_0041d780(cpu, 0x0041d780u);
        if (__builtin_expect(cpu->eip != 0x0046dc2bu, 0)) cpu_run_trampoline(cpu, 0x0046dc2bu);
L_0046dc2b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        if (CC_NE(cpu)) {
            goto L_0046dc68;
        }
L_0046dc3a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_NE(cpu)) {
            goto L_0046dc68;
        }
L_0046dc49: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x46d9b0u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x80u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046dc5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046dc63u;
        fn_0041fd20(cpu, 0x0041fd20u);
        if (__builtin_expect(cpu->eip != 0x0046dc63u, 0)) cpu_run_trampoline(cpu, 0x0046dc63u);
L_0046dc63: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046dc68: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, ((cpu->ecx * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(DL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046dcdd;
        }
L_0046dc89: ;
        cpu->edx = (uint32_t)(0x46d9b0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0046dc90u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046dc92u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0046dc92u, 0)) cpu_run_trampoline(cpu, 0x0046dc92u); }
L_0046dc92: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046dc97: ;
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(0x4u);
L_0046dc9e: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46d9b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046dcad: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, ((cpu->ecx * 4u) + 0x4b2d10u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(0x46d9b0u);
        cpu->last_call_va = 0x0046dcc8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046dccdu;
        fn_00489450(cpu, 0x00489450u);
        if (__builtin_expect(cpu->eip != 0x0046dccdu, 0)) cpu_run_trampoline(cpu, 0x0046dccdu);
L_0046dccd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046dcd2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xc8u));
          cpu->last_call_va = 0x0046dcd7u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046dcddu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0046dcddu, 0)) cpu_run_trampoline(cpu, 0x0046dcddu); }
L_0046dcdd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046ec20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046ec20u: goto L_0046ec20;
        case 0x0046ec36u: goto L_0046ec36;
        case 0x0046ec3au: goto L_0046ec3a;
        case 0x0046ec3fu: goto L_0046ec3f;
        case 0x0046ec42u: goto L_0046ec42;
        case 0x0046ec4du: goto L_0046ec4d;
        case 0x0046ec5cu: goto L_0046ec5c;
        case 0x0046ec63u: goto L_0046ec63;
        case 0x0046ec69u: goto L_0046ec69;
        case 0x0046ec73u: goto L_0046ec73;
        case 0x0046ec7cu: goto L_0046ec7c;
        case 0x0046ec89u: goto L_0046ec89;
        case 0x0046ec9cu: goto L_0046ec9c;
        case 0x0046eca3u: goto L_0046eca3;
        case 0x0046eca9u: goto L_0046eca9;
        case 0x0046ecb0u: goto L_0046ecb0;
        case 0x0046ecb6u: goto L_0046ecb6;
        case 0x0046ecbdu: goto L_0046ecbd;
        default: cpu->eip = entry_eip; return;
    }
L_0046ec20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046ecbd;
        }
L_0046ec36: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046ec3f;
        }
L_0046ec3a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x3cu)));
        goto L_0046ec42;
L_0046ec3f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0046ec42: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffff6u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x48u));
        if (CC_A(cpu)) {
            goto L_0046ecbd;
        }
L_0046ec4d: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x46ecdcu))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x46ecc4u))) {
            case 0x0046ec5cu: goto L_0046ec5c;
            case 0x0046ec69u: goto L_0046ec69;
            case 0x0046ec9cu: goto L_0046ec9c;
            case 0x0046eca9u: goto L_0046eca9;
            case 0x0046ecb6u: goto L_0046ecb6;
            case 0x0046ecbdu: goto L_0046ecbd;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x46ecc4u))); return;
        }
L_0046ec5c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046ec5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ec63u;
        fn_0046ed30(cpu, 0x0046ed30u);
        if (__builtin_expect(cpu->eip != 0x0046ec63u, 0)) cpu_run_trampoline(cpu, 0x0046ec63u);
L_0046ec63: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0046ec69: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046ecbd;
        }
L_0046ec73: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x1a0u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046ecbd;
        }
L_0046ec7c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x6cu)));
        cpu->last_call_va = 0x0046ec84u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ec89u;
        fn_0046f110(cpu, 0x0046f110u);
        if (__builtin_expect(cpu->eip != 0x0046ec89u, 0)) cpu_run_trampoline(cpu, 0x0046ec89u);
L_0046ec89: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0046ec9c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046ec9eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046eca3u;
        fn_0042dd00(cpu, 0x0042dd00u);
        if (__builtin_expect(cpu->eip != 0x0046eca3u, 0)) cpu_run_trampoline(cpu, 0x0046eca3u);
L_0046eca3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0046eca9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046ecabu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ecb0u;
        fn_0042dd40(cpu, 0x0042dd40u);
        if (__builtin_expect(cpu->eip != 0x0046ecb0u, 0)) cpu_run_trampoline(cpu, 0x0046ecb0u);
L_0046ecb0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0046ecb6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046ecb8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ecbdu;
        fn_0046c480(cpu, 0x0046c480u);
        if (__builtin_expect(cpu->eip != 0x0046ecbdu, 0)) cpu_run_trampoline(cpu, 0x0046ecbdu);
L_0046ecbd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0046fc70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046fc70u: goto L_0046fc70;
        case 0x0046fc89u: goto L_0046fc89;
        case 0x0046fc93u: goto L_0046fc93;
        case 0x0046fca0u: goto L_0046fca0;
        case 0x0046fca4u: goto L_0046fca4;
        case 0x0046fcbeu: goto L_0046fcbe;
        case 0x0046fcc4u: goto L_0046fcc4;
        case 0x0046fccdu: goto L_0046fccd;
        case 0x0046fcdfu: goto L_0046fcdf;
        case 0x0046fce6u: goto L_0046fce6;
        case 0x0046fcfdu: goto L_0046fcfd;
        case 0x0046fd1eu: goto L_0046fd1e;
        case 0x0046fd37u: goto L_0046fd37;
        case 0x0046fd40u: goto L_0046fd40;
        case 0x0046fd52u: goto L_0046fd52;
        case 0x0046fd5du: goto L_0046fd5d;
        case 0x0046fd63u: goto L_0046fd63;
        default: cpu->eip = entry_eip; return;
    }
L_0046fc70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(0x24u);
        cpu->last_call_va = 0x0046fc84u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fc89u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0046fc89u, 0)) cpu_run_trampoline(cpu, 0x0046fc89u);
L_0046fc89: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046fd63;
        }
L_0046fc93: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x10u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0046fcbe;
        }
L_0046fca0: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0046fcbe;
        }
L_0046fca4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)((cpu->ecx + 0x2u));
        cpu->edi = (uint32_t)((cpu->edx + 0x2u));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x2u)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x2u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x2u)));
        goto L_0046fcc4;
L_0046fcbe: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0046fcc4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046fcc8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fccdu;
        fn_00402350(cpu, 0x00402350u);
        if (__builtin_expect(cpu->eip != 0x0046fccdu, 0)) cpu_run_trampoline(cpu, 0x0046fccdu);
L_0046fccd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046fcdau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fcdfu;
        fn_00402360(cpu, 0x00402360u);
        if (__builtin_expect(cpu->eip != 0x0046fcdfu, 0)) cpu_run_trampoline(cpu, 0x0046fcdfu);
L_0046fcdf: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0046fd63;
        }
L_0046fce6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        cpu->edx = (uint32_t)((cpu->edi + 0xffffffffu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebx + 0xffffffffu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046fcf8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fcfdu;
        fn_004025e0(cpu, 0x004025e0u);
        if (__builtin_expect(cpu->eip != 0x0046fcfdu, 0)) cpu_run_trampoline(cpu, 0x0046fcfdu);
L_0046fcfd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0046fd37;
        }
L_0046fd1e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 36u; cpu->eip = _ra; return; }
L_0046fd37: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046fd5d;
        }
L_0046fd40: ;
        cpu->eax = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046fd4du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fd52u;
        fn_0046fb30(cpu, 0x0046fb30u);
        if (__builtin_expect(cpu->eip != 0x0046fd52u, 0)) cpu_run_trampoline(cpu, 0x0046fd52u);
L_0046fd52: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 36u; cpu->eip = _ra; return; }
L_0046fd5d: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
L_0046fd63: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 36u; cpu->eip = _ra; return; }
}

void fn_00470d70(CPU* cpu, uint32_t entry_eip) {
L_00470d70: ;
        cpu->eip = 0x00470ab0u; fn_00470ab0(cpu, 0x00470ab0u); return;
}

void fn_00472210(CPU* cpu, uint32_t entry_eip) {
L_00472210: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x1800u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xd8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(0x200000u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472f00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00472f00u: goto L_00472f00;
        case 0x00472f13u: goto L_00472f13;
        default: cpu->eip = entry_eip; return;
    }
L_00472f00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x00472f0eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00472f13u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00472f13u, 0)) cpu_run_trampoline(cpu, 0x00472f13u);
L_00472f13: ;
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x472f20u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00474cd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00474cd0u: goto L_00474cd0;
        case 0x00474ce0u: goto L_00474ce0;
        case 0x00474d08u: goto L_00474d08;
        case 0x00474d19u: goto L_00474d19;
        case 0x00474d3du: goto L_00474d3d;
        case 0x00474d41u: goto L_00474d41;
        case 0x00474d4bu: goto L_00474d4b;
        case 0x00474d57u: goto L_00474d57;
        case 0x00474d66u: goto L_00474d66;
        case 0x00474d6bu: goto L_00474d6b;
        case 0x00474d98u: goto L_00474d98;
        case 0x00474da6u: goto L_00474da6;
        case 0x00474dc2u: goto L_00474dc2;
        case 0x00474dd4u: goto L_00474dd4;
        case 0x00474dd7u: goto L_00474dd7;
        default: cpu->eip = entry_eip; return;
    }
L_00474cd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        cpu->last_call_va = 0x00474cdbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474ce0u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00474ce0u, 0)) cpu_run_trampoline(cpu, 0x00474ce0u);
L_00474ce0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->esi + 0xccu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x1u)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00474da6;
        }
L_00474d08: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00474d3d;
        }
L_00474d19: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00474da6;
        }
L_00474d3d: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00474d66;
        }
L_00474d41: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00474d66;
        }
L_00474d4b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00474d66;
        }
L_00474d57: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00474da6;
        }
L_00474d66: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00474d98;
        }
L_00474d6b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00474da6;
        }
L_00474d98: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4747f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00474da6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->esi + 0x1a4u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xf4u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00474dd4;
        }
L_00474dc2: ;
        MEM32(cpu, (cpu->esi + 0x1a4u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xfcu)));
        goto L_00474dd7;
L_00474dd4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_00474dd7: ;
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x474e00u);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00477980(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00477980u: goto L_00477980;
        case 0x00477990u: goto L_00477990;
        case 0x004779afu: goto L_004779af;
        case 0x004779bau: goto L_004779ba;
        case 0x004779c2u: goto L_004779c2;
        case 0x004779d1u: goto L_004779d1;
        case 0x00477a45u: goto L_00477a45;
        case 0x00477a48u: goto L_00477a48;
        case 0x00477a51u: goto L_00477a51;
        case 0x00477a59u: goto L_00477a59;
        case 0x00477a5eu: goto L_00477a5e;
        case 0x00477a68u: goto L_00477a68;
        case 0x00477a6du: goto L_00477a6d;
        case 0x00477a77u: goto L_00477a77;
        case 0x00477a7eu: goto L_00477a7e;
        case 0x00477a83u: goto L_00477a83;
        case 0x00477a8eu: goto L_00477a8e;
        case 0x00477aa5u: goto L_00477aa5;
        case 0x00477ab3u: goto L_00477ab3;
        case 0x00477ac3u: goto L_00477ac3;
        case 0x00477addu: goto L_00477add;
        case 0x00477ae9u: goto L_00477ae9;
        case 0x00477af1u: goto L_00477af1;
        case 0x00477afdu: goto L_00477afd;
        case 0x00477b08u: goto L_00477b08;
        case 0x00477b0fu: goto L_00477b0f;
        case 0x00477b14u: goto L_00477b14;
        case 0x00477b19u: goto L_00477b19;
        case 0x00477b94u: goto L_00477b94;
        case 0x00477ba4u: goto L_00477ba4;
        case 0x00477bb0u: goto L_00477bb0;
        case 0x00477bb9u: goto L_00477bb9;
        case 0x00477bc8u: goto L_00477bc8;
        case 0x00477bd1u: goto L_00477bd1;
        case 0x00477be0u: goto L_00477be0;
        case 0x00477bf1u: goto L_00477bf1;
        case 0x00477bfbu: goto L_00477bfb;
        case 0x00477cc9u: goto L_00477cc9;
        case 0x00477cd0u: goto L_00477cd0;
        case 0x00477cd7u: goto L_00477cd7;
        case 0x00477ce0u: goto L_00477ce0;
        case 0x00477d3au: goto L_00477d3a;
        case 0x00477d41u: goto L_00477d41;
        case 0x00477d48u: goto L_00477d48;
        case 0x00477d51u: goto L_00477d51;
        case 0x00477da0u: goto L_00477da0;
        case 0x00477da7u: goto L_00477da7;
        case 0x00477daeu: goto L_00477dae;
        case 0x00477db7u: goto L_00477db7;
        case 0x00477df3u: goto L_00477df3;
        case 0x00477dfau: goto L_00477dfa;
        case 0x00477e01u: goto L_00477e01;
        case 0x00477e0au: goto L_00477e0a;
        case 0x00477e60u: goto L_00477e60;
        case 0x00477e67u: goto L_00477e67;
        case 0x00477e6eu: goto L_00477e6e;
        case 0x00477e77u: goto L_00477e77;
        case 0x00477eabu: goto L_00477eab;
        case 0x00477eb2u: goto L_00477eb2;
        case 0x00477eb9u: goto L_00477eb9;
        case 0x00477ec2u: goto L_00477ec2;
        case 0x00477f07u: goto L_00477f07;
        case 0x00477f0eu: goto L_00477f0e;
        case 0x00477f15u: goto L_00477f15;
        case 0x00477f1eu: goto L_00477f1e;
        case 0x00477f55u: goto L_00477f55;
        case 0x00477f5cu: goto L_00477f5c;
        case 0x00477f63u: goto L_00477f63;
        case 0x00477f6cu: goto L_00477f6c;
        case 0x00477f87u: goto L_00477f87;
        case 0x00477f8fu: goto L_00477f8f;
        case 0x00477f9cu: goto L_00477f9c;
        case 0x00477fa9u: goto L_00477fa9;
        case 0x00477ff0u: goto L_00477ff0;
        case 0x00478004u: goto L_00478004;
        case 0x0047801cu: goto L_0047801c;
        case 0x0047803du: goto L_0047803d;
        case 0x0047803fu: goto L_0047803f;
        case 0x00478054u: goto L_00478054;
        case 0x0047805bu: goto L_0047805b;
        case 0x00478070u: goto L_00478070;
        case 0x0047807du: goto L_0047807d;
        case 0x00478097u: goto L_00478097;
        case 0x004780c6u: goto L_004780c6;
        case 0x004780dcu: goto L_004780dc;
        case 0x004780e9u: goto L_004780e9;
        case 0x004780eeu: goto L_004780ee;
        case 0x004780f9u: goto L_004780f9;
        case 0x00478113u: goto L_00478113;
        case 0x00478123u: goto L_00478123;
        case 0x00478128u: goto L_00478128;
        case 0x00478130u: goto L_00478130;
        case 0x00478134u: goto L_00478134;
        case 0x00478139u: goto L_00478139;
        case 0x00478156u: goto L_00478156;
        case 0x00478160u: goto L_00478160;
        case 0x0047816bu: goto L_0047816b;
        case 0x00478235u: goto L_00478235;
        case 0x0047823cu: goto L_0047823c;
        case 0x00478243u: goto L_00478243;
        case 0x0047824cu: goto L_0047824c;
        case 0x004782a6u: goto L_004782a6;
        case 0x004782adu: goto L_004782ad;
        case 0x004782b4u: goto L_004782b4;
        case 0x004782bdu: goto L_004782bd;
        case 0x0047830cu: goto L_0047830c;
        case 0x00478313u: goto L_00478313;
        case 0x0047831au: goto L_0047831a;
        case 0x00478323u: goto L_00478323;
        case 0x0047835fu: goto L_0047835f;
        case 0x00478366u: goto L_00478366;
        case 0x0047836du: goto L_0047836d;
        case 0x00478376u: goto L_00478376;
        case 0x004783ccu: goto L_004783cc;
        case 0x004783d3u: goto L_004783d3;
        case 0x004783dau: goto L_004783da;
        case 0x004783e3u: goto L_004783e3;
        case 0x00478417u: goto L_00478417;
        case 0x0047841eu: goto L_0047841e;
        case 0x00478425u: goto L_00478425;
        case 0x0047842eu: goto L_0047842e;
        case 0x00478473u: goto L_00478473;
        case 0x0047847au: goto L_0047847a;
        case 0x00478481u: goto L_00478481;
        case 0x0047848au: goto L_0047848a;
        case 0x004784c1u: goto L_004784c1;
        case 0x004784c8u: goto L_004784c8;
        case 0x004784cfu: goto L_004784cf;
        case 0x004784d8u: goto L_004784d8;
        case 0x004784f3u: goto L_004784f3;
        case 0x004784fbu: goto L_004784fb;
        case 0x00478508u: goto L_00478508;
        case 0x00478515u: goto L_00478515;
        case 0x0047855cu: goto L_0047855c;
        case 0x00478562u: goto L_00478562;
        case 0x00478571u: goto L_00478571;
        case 0x00478577u: goto L_00478577;
        case 0x0047858fu: goto L_0047858f;
        case 0x00478594u: goto L_00478594;
        case 0x004785c9u: goto L_004785c9;
        case 0x004785d3u: goto L_004785d3;
        case 0x004785ebu: goto L_004785eb;
        case 0x004785f5u: goto L_004785f5;
        case 0x00478600u: goto L_00478600;
        case 0x004786c9u: goto L_004786c9;
        case 0x004786d0u: goto L_004786d0;
        case 0x004786d7u: goto L_004786d7;
        case 0x004786e0u: goto L_004786e0;
        case 0x0047873au: goto L_0047873a;
        case 0x00478741u: goto L_00478741;
        case 0x00478748u: goto L_00478748;
        case 0x00478751u: goto L_00478751;
        case 0x004787a0u: goto L_004787a0;
        case 0x004787a7u: goto L_004787a7;
        case 0x004787aeu: goto L_004787ae;
        case 0x004787b7u: goto L_004787b7;
        case 0x004787f3u: goto L_004787f3;
        case 0x004787fau: goto L_004787fa;
        case 0x00478801u: goto L_00478801;
        case 0x0047880au: goto L_0047880a;
        case 0x00478860u: goto L_00478860;
        case 0x00478867u: goto L_00478867;
        case 0x0047886eu: goto L_0047886e;
        case 0x00478877u: goto L_00478877;
        case 0x004788abu: goto L_004788ab;
        case 0x004788b2u: goto L_004788b2;
        case 0x004788b9u: goto L_004788b9;
        case 0x004788c2u: goto L_004788c2;
        case 0x00478907u: goto L_00478907;
        case 0x0047890eu: goto L_0047890e;
        case 0x00478915u: goto L_00478915;
        case 0x0047891eu: goto L_0047891e;
        case 0x00478955u: goto L_00478955;
        case 0x0047895cu: goto L_0047895c;
        case 0x00478963u: goto L_00478963;
        case 0x0047896cu: goto L_0047896c;
        case 0x00478987u: goto L_00478987;
        case 0x00478990u: goto L_00478990;
        case 0x0047899du: goto L_0047899d;
        case 0x004789adu: goto L_004789ad;
        case 0x004789f4u: goto L_004789f4;
        case 0x00478a13u: goto L_00478a13;
        case 0x00478a16u: goto L_00478a16;
        case 0x00478a3du: goto L_00478a3d;
        case 0x00478aafu: goto L_00478aaf;
        case 0x00478ab7u: goto L_00478ab7;
        case 0x00478abau: goto L_00478aba;
        case 0x00478ac2u: goto L_00478ac2;
        case 0x00478ad5u: goto L_00478ad5;
        case 0x00478adeu: goto L_00478ade;
        case 0x00478ae7u: goto L_00478ae7;
        case 0x00478af0u: goto L_00478af0;
        case 0x00478affu: goto L_00478aff;
        case 0x00478b0du: goto L_00478b0d;
        case 0x00478b1fu: goto L_00478b1f;
        case 0x00478b2du: goto L_00478b2d;
        case 0x00478b4fu: goto L_00478b4f;
        case 0x00478b5du: goto L_00478b5d;
        case 0x00478b68u: goto L_00478b68;
        case 0x00478c31u: goto L_00478c31;
        case 0x00478c38u: goto L_00478c38;
        case 0x00478c3fu: goto L_00478c3f;
        case 0x00478c48u: goto L_00478c48;
        case 0x00478ca2u: goto L_00478ca2;
        case 0x00478ca9u: goto L_00478ca9;
        case 0x00478cb0u: goto L_00478cb0;
        case 0x00478cb9u: goto L_00478cb9;
        case 0x00478d08u: goto L_00478d08;
        case 0x00478d0fu: goto L_00478d0f;
        case 0x00478d16u: goto L_00478d16;
        case 0x00478d1fu: goto L_00478d1f;
        case 0x00478d5bu: goto L_00478d5b;
        case 0x00478d62u: goto L_00478d62;
        case 0x00478d69u: goto L_00478d69;
        case 0x00478d72u: goto L_00478d72;
        case 0x00478dc8u: goto L_00478dc8;
        case 0x00478dcfu: goto L_00478dcf;
        case 0x00478dd6u: goto L_00478dd6;
        case 0x00478ddfu: goto L_00478ddf;
        case 0x00478e13u: goto L_00478e13;
        case 0x00478e1au: goto L_00478e1a;
        case 0x00478e21u: goto L_00478e21;
        case 0x00478e2au: goto L_00478e2a;
        case 0x00478e6fu: goto L_00478e6f;
        case 0x00478e76u: goto L_00478e76;
        case 0x00478e7du: goto L_00478e7d;
        case 0x00478e86u: goto L_00478e86;
        case 0x00478ebdu: goto L_00478ebd;
        case 0x00478ec4u: goto L_00478ec4;
        case 0x00478ecbu: goto L_00478ecb;
        case 0x00478ed4u: goto L_00478ed4;
        case 0x00478eefu: goto L_00478eef;
        case 0x00478ef7u: goto L_00478ef7;
        case 0x00478f04u: goto L_00478f04;
        case 0x00478f11u: goto L_00478f11;
        case 0x00478f5au: goto L_00478f5a;
        case 0x00478f5du: goto L_00478f5d;
        case 0x00478faau: goto L_00478faa;
        case 0x00478fb5u: goto L_00478fb5;
        case 0x00478fbbu: goto L_00478fbb;
        case 0x00478fc4u: goto L_00478fc4;
        case 0x00478fcdu: goto L_00478fcd;
        case 0x00478fd6u: goto L_00478fd6;
        case 0x00478fe5u: goto L_00478fe5;
        case 0x00478fefu: goto L_00478fef;
        case 0x00478ffdu: goto L_00478ffd;
        case 0x0047900bu: goto L_0047900b;
        case 0x00479029u: goto L_00479029;
        case 0x0047902fu: goto L_0047902f;
        case 0x00479038u: goto L_00479038;
        case 0x00479042u: goto L_00479042;
        case 0x0047904du: goto L_0047904d;
        case 0x00479117u: goto L_00479117;
        case 0x0047911eu: goto L_0047911e;
        case 0x00479125u: goto L_00479125;
        case 0x0047912eu: goto L_0047912e;
        case 0x00479188u: goto L_00479188;
        case 0x0047918fu: goto L_0047918f;
        case 0x00479196u: goto L_00479196;
        case 0x0047919fu: goto L_0047919f;
        case 0x004791eeu: goto L_004791ee;
        case 0x004791f5u: goto L_004791f5;
        case 0x004791fcu: goto L_004791fc;
        case 0x00479205u: goto L_00479205;
        case 0x00479241u: goto L_00479241;
        case 0x00479248u: goto L_00479248;
        case 0x0047924fu: goto L_0047924f;
        case 0x00479258u: goto L_00479258;
        case 0x004792aeu: goto L_004792ae;
        case 0x004792b5u: goto L_004792b5;
        case 0x004792bcu: goto L_004792bc;
        case 0x004792c5u: goto L_004792c5;
        case 0x004792f9u: goto L_004792f9;
        case 0x00479300u: goto L_00479300;
        case 0x00479307u: goto L_00479307;
        case 0x00479310u: goto L_00479310;
        case 0x00479355u: goto L_00479355;
        case 0x0047935cu: goto L_0047935c;
        case 0x00479363u: goto L_00479363;
        case 0x0047936cu: goto L_0047936c;
        case 0x004793a3u: goto L_004793a3;
        case 0x004793aau: goto L_004793aa;
        case 0x004793b1u: goto L_004793b1;
        case 0x004793bau: goto L_004793ba;
        case 0x004793d5u: goto L_004793d5;
        case 0x004793ddu: goto L_004793dd;
        case 0x004793eau: goto L_004793ea;
        case 0x004793f7u: goto L_004793f7;
        case 0x0047943eu: goto L_0047943e;
        case 0x00479441u: goto L_00479441;
        case 0x00479470u: goto L_00479470;
        case 0x0047947bu: goto L_0047947b;
        case 0x0047948eu: goto L_0047948e;
        case 0x00479497u: goto L_00479497;
        case 0x004794a0u: goto L_004794a0;
        case 0x004794aau: goto L_004794aa;
        case 0x004794b9u: goto L_004794b9;
        case 0x004794c3u: goto L_004794c3;
        case 0x004794d1u: goto L_004794d1;
        case 0x004794dfu: goto L_004794df;
        case 0x004794fdu: goto L_004794fd;
        case 0x00479503u: goto L_00479503;
        case 0x0047950cu: goto L_0047950c;
        case 0x00479516u: goto L_00479516;
        case 0x00479521u: goto L_00479521;
        case 0x004795eau: goto L_004795ea;
        case 0x004795f1u: goto L_004795f1;
        case 0x004795f8u: goto L_004795f8;
        case 0x00479601u: goto L_00479601;
        case 0x0047965bu: goto L_0047965b;
        case 0x00479662u: goto L_00479662;
        case 0x00479669u: goto L_00479669;
        case 0x00479672u: goto L_00479672;
        case 0x004796c1u: goto L_004796c1;
        case 0x004796c8u: goto L_004796c8;
        case 0x004796cfu: goto L_004796cf;
        case 0x004796d8u: goto L_004796d8;
        case 0x00479714u: goto L_00479714;
        case 0x0047971bu: goto L_0047971b;
        case 0x00479722u: goto L_00479722;
        case 0x0047972bu: goto L_0047972b;
        case 0x00479781u: goto L_00479781;
        case 0x00479788u: goto L_00479788;
        case 0x0047978fu: goto L_0047978f;
        case 0x00479798u: goto L_00479798;
        case 0x004797ccu: goto L_004797cc;
        case 0x004797d3u: goto L_004797d3;
        case 0x004797dau: goto L_004797da;
        case 0x004797e3u: goto L_004797e3;
        case 0x00479828u: goto L_00479828;
        case 0x0047982fu: goto L_0047982f;
        case 0x00479836u: goto L_00479836;
        case 0x0047983fu: goto L_0047983f;
        case 0x00479876u: goto L_00479876;
        case 0x0047987du: goto L_0047987d;
        case 0x00479884u: goto L_00479884;
        case 0x0047988du: goto L_0047988d;
        case 0x004798a8u: goto L_004798a8;
        case 0x004798b0u: goto L_004798b0;
        case 0x004798bdu: goto L_004798bd;
        case 0x004798cdu: goto L_004798cd;
        case 0x00479913u: goto L_00479913;
        case 0x00479916u: goto L_00479916;
        case 0x0047995du: goto L_0047995d;
        case 0x00479968u: goto L_00479968;
        case 0x00479970u: goto L_00479970;
        case 0x00479979u: goto L_00479979;
        case 0x00479982u: goto L_00479982;
        case 0x0047998bu: goto L_0047998b;
        case 0x00479994u: goto L_00479994;
        case 0x004799a3u: goto L_004799a3;
        case 0x004799adu: goto L_004799ad;
        case 0x004799bbu: goto L_004799bb;
        case 0x004799c9u: goto L_004799c9;
        case 0x004799e7u: goto L_004799e7;
        case 0x004799edu: goto L_004799ed;
        case 0x004799f6u: goto L_004799f6;
        case 0x00479a00u: goto L_00479a00;
        case 0x00479a0bu: goto L_00479a0b;
        case 0x00479ad5u: goto L_00479ad5;
        case 0x00479adcu: goto L_00479adc;
        case 0x00479ae3u: goto L_00479ae3;
        case 0x00479aecu: goto L_00479aec;
        case 0x00479b46u: goto L_00479b46;
        case 0x00479b4du: goto L_00479b4d;
        case 0x00479b54u: goto L_00479b54;
        case 0x00479b5du: goto L_00479b5d;
        case 0x00479bacu: goto L_00479bac;
        case 0x00479bb3u: goto L_00479bb3;
        case 0x00479bbau: goto L_00479bba;
        case 0x00479bc3u: goto L_00479bc3;
        case 0x00479bffu: goto L_00479bff;
        case 0x00479c06u: goto L_00479c06;
        case 0x00479c0du: goto L_00479c0d;
        case 0x00479c16u: goto L_00479c16;
        case 0x00479c6cu: goto L_00479c6c;
        case 0x00479c73u: goto L_00479c73;
        case 0x00479c7au: goto L_00479c7a;
        case 0x00479c83u: goto L_00479c83;
        case 0x00479cb7u: goto L_00479cb7;
        case 0x00479cbeu: goto L_00479cbe;
        case 0x00479cc5u: goto L_00479cc5;
        case 0x00479cceu: goto L_00479cce;
        case 0x00479d13u: goto L_00479d13;
        case 0x00479d1au: goto L_00479d1a;
        case 0x00479d21u: goto L_00479d21;
        case 0x00479d2au: goto L_00479d2a;
        case 0x00479d61u: goto L_00479d61;
        case 0x00479d68u: goto L_00479d68;
        case 0x00479d6fu: goto L_00479d6f;
        case 0x00479d78u: goto L_00479d78;
        case 0x00479d93u: goto L_00479d93;
        case 0x00479d9bu: goto L_00479d9b;
        case 0x00479da8u: goto L_00479da8;
        case 0x00479db5u: goto L_00479db5;
        case 0x00479dfcu: goto L_00479dfc;
        case 0x00479dffu: goto L_00479dff;
        case 0x00479e25u: goto L_00479e25;
        case 0x00479e2du: goto L_00479e2d;
        case 0x00479e30u: goto L_00479e30;
        case 0x00479e6fu: goto L_00479e6f;
        case 0x00479e7eu: goto L_00479e7e;
        case 0x00479e89u: goto L_00479e89;
        case 0x00479ea6u: goto L_00479ea6;
        case 0x00479eb2u: goto L_00479eb2;
        case 0x00479ebau: goto L_00479eba;
        case 0x00479ec6u: goto L_00479ec6;
        case 0x00479ed4u: goto L_00479ed4;
        case 0x00479eddu: goto L_00479edd;
        case 0x00479ee4u: goto L_00479ee4;
        case 0x00479ee6u: goto L_00479ee6;
        case 0x00479ef6u: goto L_00479ef6;
        case 0x00479effu: goto L_00479eff;
        case 0x00479f04u: goto L_00479f04;
        case 0x00479f0bu: goto L_00479f0b;
        case 0x00479f0eu: goto L_00479f0e;
        case 0x00479f39u: goto L_00479f39;
        case 0x00479f45u: goto L_00479f45;
        case 0x00479f52u: goto L_00479f52;
        case 0x00479f8bu: goto L_00479f8b;
        case 0x00479fa0u: goto L_00479fa0;
        case 0x00479fadu: goto L_00479fad;
        case 0x00479fb2u: goto L_00479fb2;
        case 0x00479fbdu: goto L_00479fbd;
        case 0x00479fbfu: goto L_00479fbf;
        case 0x00479fc5u: goto L_00479fc5;
        case 0x00479fdfu: goto L_00479fdf;
        case 0x00479ff3u: goto L_00479ff3;
        case 0x00479ff8u: goto L_00479ff8;
        case 0x0047a000u: goto L_0047a000;
        case 0x0047a007u: goto L_0047a007;
        case 0x0047a00cu: goto L_0047a00c;
        case 0x0047a029u: goto L_0047a029;
        case 0x0047a039u: goto L_0047a039;
        case 0x0047a0f7u: goto L_0047a0f7;
        case 0x0047a0feu: goto L_0047a0fe;
        case 0x0047a105u: goto L_0047a105;
        case 0x0047a10eu: goto L_0047a10e;
        case 0x0047a168u: goto L_0047a168;
        case 0x0047a16fu: goto L_0047a16f;
        case 0x0047a176u: goto L_0047a176;
        case 0x0047a17fu: goto L_0047a17f;
        case 0x0047a1ceu: goto L_0047a1ce;
        case 0x0047a1d5u: goto L_0047a1d5;
        case 0x0047a1dcu: goto L_0047a1dc;
        case 0x0047a1e5u: goto L_0047a1e5;
        case 0x0047a221u: goto L_0047a221;
        case 0x0047a228u: goto L_0047a228;
        case 0x0047a22fu: goto L_0047a22f;
        case 0x0047a238u: goto L_0047a238;
        case 0x0047a264u: goto L_0047a264;
        case 0x0047a26bu: goto L_0047a26b;
        case 0x0047a274u: goto L_0047a274;
        case 0x0047a29au: goto L_0047a29a;
        case 0x0047a2a1u: goto L_0047a2a1;
        case 0x0047a2a8u: goto L_0047a2a8;
        case 0x0047a2b1u: goto L_0047a2b1;
        case 0x0047a2e5u: goto L_0047a2e5;
        case 0x0047a2ecu: goto L_0047a2ec;
        case 0x0047a2f3u: goto L_0047a2f3;
        case 0x0047a2fcu: goto L_0047a2fc;
        case 0x0047a341u: goto L_0047a341;
        case 0x0047a348u: goto L_0047a348;
        case 0x0047a34fu: goto L_0047a34f;
        case 0x0047a358u: goto L_0047a358;
        case 0x0047a38fu: goto L_0047a38f;
        case 0x0047a396u: goto L_0047a396;
        case 0x0047a39du: goto L_0047a39d;
        case 0x0047a3a6u: goto L_0047a3a6;
        case 0x0047a3c1u: goto L_0047a3c1;
        case 0x0047a3c9u: goto L_0047a3c9;
        case 0x0047a3d6u: goto L_0047a3d6;
        case 0x0047a3e3u: goto L_0047a3e3;
        case 0x0047a420u: goto L_0047a420;
        case 0x0047a423u: goto L_0047a423;
        case 0x0047a435u: goto L_0047a435;
        case 0x0047a450u: goto L_0047a450;
        case 0x0047a461u: goto L_0047a461;
        case 0x0047a48du: goto L_0047a48d;
        case 0x0047a497u: goto L_0047a497;
        case 0x0047a4b2u: goto L_0047a4b2;
        case 0x0047a4c2u: goto L_0047a4c2;
        case 0x0047a57bu: goto L_0047a57b;
        case 0x0047a582u: goto L_0047a582;
        case 0x0047a589u: goto L_0047a589;
        case 0x0047a592u: goto L_0047a592;
        case 0x0047a5ecu: goto L_0047a5ec;
        case 0x0047a5f3u: goto L_0047a5f3;
        case 0x0047a5fau: goto L_0047a5fa;
        case 0x0047a603u: goto L_0047a603;
        case 0x0047a652u: goto L_0047a652;
        case 0x0047a659u: goto L_0047a659;
        case 0x0047a660u: goto L_0047a660;
        case 0x0047a669u: goto L_0047a669;
        case 0x0047a6a5u: goto L_0047a6a5;
        case 0x0047a6acu: goto L_0047a6ac;
        case 0x0047a6b3u: goto L_0047a6b3;
        case 0x0047a6bcu: goto L_0047a6bc;
        case 0x0047a6e8u: goto L_0047a6e8;
        case 0x0047a6efu: goto L_0047a6ef;
        case 0x0047a6f8u: goto L_0047a6f8;
        case 0x0047a71eu: goto L_0047a71e;
        case 0x0047a725u: goto L_0047a725;
        case 0x0047a72cu: goto L_0047a72c;
        case 0x0047a735u: goto L_0047a735;
        case 0x0047a769u: goto L_0047a769;
        case 0x0047a770u: goto L_0047a770;
        case 0x0047a777u: goto L_0047a777;
        case 0x0047a780u: goto L_0047a780;
        case 0x0047a7c5u: goto L_0047a7c5;
        case 0x0047a7ccu: goto L_0047a7cc;
        case 0x0047a7d3u: goto L_0047a7d3;
        case 0x0047a7dcu: goto L_0047a7dc;
        case 0x0047a813u: goto L_0047a813;
        case 0x0047a81au: goto L_0047a81a;
        case 0x0047a821u: goto L_0047a821;
        case 0x0047a82au: goto L_0047a82a;
        case 0x0047a845u: goto L_0047a845;
        case 0x0047a84eu: goto L_0047a84e;
        case 0x0047a85bu: goto L_0047a85b;
        case 0x0047a86bu: goto L_0047a86b;
        case 0x0047a8a8u: goto L_0047a8a8;
        case 0x0047a8abu: goto L_0047a8ab;
        case 0x0047a8c5u: goto L_0047a8c5;
        case 0x0047a8c8u: goto L_0047a8c8;
        case 0x0047a8f8u: goto L_0047a8f8;
        case 0x0047a964u: goto L_0047a964;
        case 0x0047a96fu: goto L_0047a96f;
        case 0x0047a982u: goto L_0047a982;
        case 0x0047a98bu: goto L_0047a98b;
        case 0x0047a99au: goto L_0047a99a;
        case 0x0047a9a3u: goto L_0047a9a3;
        case 0x0047a9b2u: goto L_0047a9b2;
        case 0x0047a9bcu: goto L_0047a9bc;
        case 0x0047a9cbu: goto L_0047a9cb;
        case 0x0047a9dau: goto L_0047a9da;
        case 0x0047a9f8u: goto L_0047a9f8;
        case 0x0047a9feu: goto L_0047a9fe;
        case 0x0047aa07u: goto L_0047aa07;
        case 0x0047aa17u: goto L_0047aa17;
        case 0x0047aad9u: goto L_0047aad9;
        case 0x0047aae0u: goto L_0047aae0;
        case 0x0047aae7u: goto L_0047aae7;
        case 0x0047aaefu: goto L_0047aaef;
        case 0x0047ab4fu: goto L_0047ab4f;
        case 0x0047ab56u: goto L_0047ab56;
        case 0x0047ab5du: goto L_0047ab5d;
        case 0x0047ab65u: goto L_0047ab65;
        case 0x0047abbbu: goto L_0047abbb;
        case 0x0047abc2u: goto L_0047abc2;
        case 0x0047abc9u: goto L_0047abc9;
        case 0x0047abd1u: goto L_0047abd1;
        case 0x0047ac09u: goto L_0047ac09;
        case 0x0047ac10u: goto L_0047ac10;
        case 0x0047ac17u: goto L_0047ac17;
        case 0x0047ac1fu: goto L_0047ac1f;
        case 0x0047ac47u: goto L_0047ac47;
        case 0x0047ac4eu: goto L_0047ac4e;
        case 0x0047ac56u: goto L_0047ac56;
        case 0x0047ac7bu: goto L_0047ac7b;
        case 0x0047ac82u: goto L_0047ac82;
        case 0x0047ac89u: goto L_0047ac89;
        case 0x0047ac91u: goto L_0047ac91;
        case 0x0047acc0u: goto L_0047acc0;
        case 0x0047acc7u: goto L_0047acc7;
        case 0x0047acceu: goto L_0047acce;
        case 0x0047acd6u: goto L_0047acd6;
        case 0x0047ad17u: goto L_0047ad17;
        case 0x0047ad1eu: goto L_0047ad1e;
        case 0x0047ad25u: goto L_0047ad25;
        case 0x0047ad2du: goto L_0047ad2d;
        case 0x0047ad61u: goto L_0047ad61;
        case 0x0047ad68u: goto L_0047ad68;
        case 0x0047ad6fu: goto L_0047ad6f;
        case 0x0047ad77u: goto L_0047ad77;
        case 0x0047ad91u: goto L_0047ad91;
        case 0x0047ad99u: goto L_0047ad99;
        case 0x0047ada6u: goto L_0047ada6;
        case 0x0047adb3u: goto L_0047adb3;
        case 0x0047adf0u: goto L_0047adf0;
        case 0x0047adf6u: goto L_0047adf6;
        case 0x0047ae3fu: goto L_0047ae3f;
        case 0x0047ae4au: goto L_0047ae4a;
        case 0x0047ae4du: goto L_0047ae4d;
        case 0x0047ae56u: goto L_0047ae56;
        case 0x0047ae65u: goto L_0047ae65;
        case 0x0047ae6fu: goto L_0047ae6f;
        case 0x0047ae80u: goto L_0047ae80;
        case 0x0047ae8au: goto L_0047ae8a;
        case 0x0047ae99u: goto L_0047ae99;
        case 0x0047aea8u: goto L_0047aea8;
        case 0x0047aec6u: goto L_0047aec6;
        case 0x0047aeccu: goto L_0047aecc;
        case 0x0047aed5u: goto L_0047aed5;
        case 0x0047aee5u: goto L_0047aee5;
        case 0x0047af04u: goto L_0047af04;
        case 0x0047af09u: goto L_0047af09;
        case 0x0047af11u: goto L_0047af11;
        case 0x0047af1eu: goto L_0047af1e;
        case 0x0047af2bu: goto L_0047af2b;
        case 0x0047af6eu: goto L_0047af6e;
        case 0x0047af8bu: goto L_0047af8b;
        case 0x0047af8eu: goto L_0047af8e;
        case 0x0047af99u: goto L_0047af99;
        case 0x0047afa5u: goto L_0047afa5;
        case 0x0047afaeu: goto L_0047afae;
        case 0x0047afbcu: goto L_0047afbc;
        case 0x0047afc6u: goto L_0047afc6;
        case 0x0047afd8u: goto L_0047afd8;
        case 0x0047afe2u: goto L_0047afe2;
        case 0x0047aff1u: goto L_0047aff1;
        case 0x0047b000u: goto L_0047b000;
        case 0x0047b01eu: goto L_0047b01e;
        case 0x0047b024u: goto L_0047b024;
        case 0x0047b02du: goto L_0047b02d;
        case 0x0047b03du: goto L_0047b03d;
        case 0x0047b05bu: goto L_0047b05b;
        case 0x0047b060u: goto L_0047b060;
        case 0x0047b068u: goto L_0047b068;
        case 0x0047b075u: goto L_0047b075;
        case 0x0047b085u: goto L_0047b085;
        case 0x0047b0c7u: goto L_0047b0c7;
        case 0x0047b107u: goto L_0047b107;
        case 0x0047b112u: goto L_0047b112;
        case 0x0047b115u: goto L_0047b115;
        case 0x0047b11eu: goto L_0047b11e;
        case 0x0047b12du: goto L_0047b12d;
        case 0x0047b137u: goto L_0047b137;
        case 0x0047b148u: goto L_0047b148;
        case 0x0047b152u: goto L_0047b152;
        case 0x0047b161u: goto L_0047b161;
        case 0x0047b170u: goto L_0047b170;
        case 0x0047b18eu: goto L_0047b18e;
        case 0x0047b194u: goto L_0047b194;
        case 0x0047b19du: goto L_0047b19d;
        case 0x0047b1adu: goto L_0047b1ad;
        case 0x0047b1ccu: goto L_0047b1cc;
        case 0x0047b1d1u: goto L_0047b1d1;
        case 0x0047b1d9u: goto L_0047b1d9;
        case 0x0047b1e6u: goto L_0047b1e6;
        case 0x0047b1f3u: goto L_0047b1f3;
        case 0x0047b231u: goto L_0047b231;
        case 0x0047b251u: goto L_0047b251;
        case 0x0047b295u: goto L_0047b295;
        case 0x0047b2a6u: goto L_0047b2a6;
        case 0x0047b2b4u: goto L_0047b2b4;
        case 0x0047b2beu: goto L_0047b2be;
        case 0x0047b2c5u: goto L_0047b2c5;
        case 0x0047b2cfu: goto L_0047b2cf;
        case 0x0047b2d6u: goto L_0047b2d6;
        default: cpu->eip = entry_eip; return;
    }
L_00477980: ;
        cpu->edx = (uint32_t)(0x1u);
        goto L_00477990;
L_00477990: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x48u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004779aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004779afu;
        fn_00414230(cpu, 0x00414230u);
        if (__builtin_expect(cpu->eip != 0x004779afu, 0)) cpu_run_trampoline(cpu, 0x004779afu);
L_004779af: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x004779b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004779bau;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x004779bau, 0)) cpu_run_trampoline(cpu, 0x004779bau);
L_004779ba: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047b2cf;
        }
L_004779c2: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f3u))));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00477aa5;
        }
L_004779d1: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x2d8u))));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x2d6u))));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->eax + cpu->ecx + 0x1u));
        cpu->esi = (uint32_t)((cpu->eax + cpu->esi + 0x1u));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529f0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x63u));
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x552d98u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->ecx * 8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->edx);
        if (CC_GE(cpu)) {
            goto L_00477aa5;
        }
L_00477a45: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
L_00477a48: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->eax = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_00477a8e;
        }
L_00477a51: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x8u)), (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00477a83;
        }
L_00477a59: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_00477a83;
        }
L_00477a5e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00477a83;
        }
L_00477a68: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_00477a83;
        }
L_00477a6d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00477a83;
        }
L_00477a77: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x7u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_LE(cpu)) {
            goto L_00477a83;
        }
L_00477a7e: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->ecx + 0x7u)) = (uint8_t)(AL(cpu));
L_00477a83: ;
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00477a51;
        }
L_00477a8e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->edx * 4u)));
        if (CC_L(cpu)) {
            goto L_00477a48;
        }
L_00477aa5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00478054;
        }
L_00477ab3: ;
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2d4u))));
        op_test16(cpu, DI(cpu), (uint16_t)(DI(cpu)));
        if (CC_E(cpu)) {
            goto L_00478054;
        }
L_00477ac3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0047803f;
        }
L_00477add: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f06c4u))));
        if (CC_G(cpu)) {
            goto L_0047803f;
        }
L_00477ae9: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0047803f;
        }
L_00477af1: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x4f0690u))));
        if (CC_G(cpu)) {
            goto L_0047803f;
        }
L_00477afd: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->ecx = (uint32_t)((cpu->eax + cpu->eax));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x63u));
        if (CC_LE(cpu)) {
            goto L_00477b0f;
        }
L_00477b08: ;
        cpu->eax = (uint32_t)(0x31u);
        goto L_00477b19;
L_00477b0f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_00477b19;
        }
L_00477b14: ;
        cpu->eax = (uint32_t)(0x2u);
L_00477b19: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)((cpu->eax + cpu->edx + 0x1u));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->ecx + 0x2f3u)) = (uint8_t)(AL(cpu));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)((cpu->eax + cpu->esi + 0x1u));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->esi = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529f0u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x552d98u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->esi + 0x63u));
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5529d8u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->eax * 8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        if (CC_GE(cpu)) {
            goto L_0047805b;
        }
L_00477b94: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        if (CC_GE(cpu)) {
            goto L_0047801c;
        }
L_00477ba4: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu))));
        if (CC_G(cpu)) {
            goto L_00478004;
        }
L_00477bb0: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_00478004;
        }
L_00477bb9: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00478004;
        }
L_00477bc8: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_00478004;
        }
L_00477bd1: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00478004;
        }
L_00477be0: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x7u))));
        SET_BL(cpu, (uint8_t)(op_inc8(cpu, BL(cpu))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        MEM8(cpu, (cpu->eax + 0x7u)) = (uint8_t)(BL(cpu));
        if (CC_NE(cpu)) {
            goto L_00478004;
        }
L_00477bf1: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax + 0x4u)), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00478004;
        }
L_00477bfb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM8(cpu, (cpu->eax + 0x4u)) = (uint8_t)(0x1u);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552dacu)));
        cpu->edi = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(((cpu->ecx * 8u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff9u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffeu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff8u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0x4u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffau)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff6u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff5u)) = (uint8_t)(BL(cpu));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(0x1u))));
        MEM8(cpu, (cpu->ebp + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        MEM8(cpu, (cpu->ebp + 0xfffffff7u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xcfu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffbu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_00477cd7;
        }
L_00477cc9: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff5u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00477cd7;
        }
L_00477cd0: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_00477ce0;
L_00477cd7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_00477ce0: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(((cpu->esi * 4u) + 0x4u));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5u)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xfu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x5u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_00477d48;
        }
L_00477d3a: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00477d48;
        }
L_00477d41: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_00477d51;
L_00477d48: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_00477d51: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xdu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x6u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0x3fu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_00477dae;
        }
L_00477da0: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00477dae;
        }
L_00477da7: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_00477db7;
L_00477dae: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_00477db7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->edx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        SET_BL(cpu, (uint8_t)(op_shl8(cpu, BL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        MEM8(cpu, (cpu->ebp + 0xfffffff9u)) = (uint8_t)(BL(cpu));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xc3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_00477e01;
        }
L_00477df3: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00477e01;
        }
L_00477dfa: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_00477e0a;
L_00477e01: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_00477e0a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(CL(cpu)))));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->eax + 0x5u)) = (uint8_t)(DL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xdu))));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x6u))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0x3cu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0xdu)) = (uint8_t)(CL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00477e6e;
        }
L_00477e60: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00477e6e;
        }
L_00477e67: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_00477e77;
L_00477e6e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_00477e77: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0xf3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00477eb9;
        }
L_00477eab: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00477eb9;
        }
L_00477eb2: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_00477ec2;
L_00477eb9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_00477ec2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0x5u))));
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xf0u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0x5u)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0x5u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00477f15;
        }
L_00477f07: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00477f15;
        }
L_00477f0e: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_00477f1e;
L_00477f15: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_00477f1e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->esi * 4u))) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0xdu))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0xfcu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0xdu)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 8u) + 0xdu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00477f63;
        }
L_00477f55: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00477f63;
        }
L_00477f5c: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_00477f6c;
L_00477f63: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_00477f6c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_00477ff0;
        }
L_00477f87: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_00477ff0;
        }
L_00477f8f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00477ff0;
        }
L_00477f9c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00477ff0;
        }
L_00477fa9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x551e70u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->edx + 0xfffffffcu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 2u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffff0000u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a20u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->ecx)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->esi + cpu->ecx)) = (uint32_t)(cpu->edx);
L_00477ff0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM8(cpu, (cpu->eax + 0x6u)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_00478004: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_00477ba4;
        }
L_0047801c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00477b94;
        }
L_0047803d: ;
        goto L_0047805b;
L_0047803f: ;
        MEM8(cpu, (cpu->ecx + 0x2f3u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->ecx + 0x2f2u)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00478054: ;
        MEM8(cpu, (cpu->ecx + 0x2f3u)) = (uint8_t)(0x0u);
L_0047805b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2f2u))));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00479e7e;
        }
L_00478070: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4cc92cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00479e7e;
        }
L_0047807d: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x194u)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x10000000u));
        if (CC_E(cpu)) {
            goto L_00478594;
        }
L_00478097: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x2d8u))));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x2d6u))));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x552910u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edi = (uint32_t)((cpu->edx + cpu->ecx + 0xffffffffu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->esi);
        if (CC_GE(cpu)) {
            goto L_004780dc;
        }
L_004780c6: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->eax));
        cpu->eax = (uint32_t)(0x2u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->esi);
        goto L_004780ee;
L_004780dc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004780ee;
        }
L_004780e9: ;
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->edi);
L_004780ee: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_G(cpu)) {
            goto L_00479e6f;
        }
L_004780f9: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_00478577;
        }
L_00478113: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00478577;
        }
L_00478123: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_GE(cpu)) {
            goto L_00478130;
        }
L_00478128: ;
        cpu->ecx = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
L_00478130: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00478139;
        }
L_00478134: ;
        cpu->edx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->edx);
L_00478139: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x552d98u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x552570u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->eax * 8u)));
        if (CC_G(cpu)) {
            goto L_00478577;
        }
L_00478156: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_00478562;
        }
L_00478160: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_00478562;
        }
L_0047816b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM8(cpu, (cpu->eax + 0x4u)) = (uint8_t)(0x1u);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x552a28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552dacu)));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffau)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff6u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffbu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffdu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff7u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0x4u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff9u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        MEM8(cpu, (cpu->ebp + 0xfffffff5u)) = (uint8_t)(BL(cpu));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(0x1u))));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        MEM8(cpu, (cpu->ebp + 0xfffffff8u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xcfu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffeu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_00478243;
        }
L_00478235: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff5u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00478243;
        }
L_0047823c: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_0047824c;
L_00478243: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_0047824c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(((cpu->esi * 4u) + 0x4u));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5u)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xfu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x5u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_004782b4;
        }
L_004782a6: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004782b4;
        }
L_004782ad: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_004782bd;
L_004782b4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_004782bd: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xdu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x6u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0x3fu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047831a;
        }
L_0047830c: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047831a;
        }
L_00478313: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_00478323;
L_0047831a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_00478323: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->edx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        SET_BL(cpu, (uint8_t)(op_shl8(cpu, BL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        MEM8(cpu, (cpu->ebp + 0xfffffff6u)) = (uint8_t)(BL(cpu));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xc3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047836d;
        }
L_0047835f: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047836d;
        }
L_00478366: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_00478376;
L_0047836d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_00478376: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(CL(cpu)))));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->eax + 0x5u)) = (uint8_t)(DL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xdu))));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x6u))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0x3cu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0xdu)) = (uint8_t)(CL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_004783da;
        }
L_004783cc: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004783da;
        }
L_004783d3: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_004783e3;
L_004783da: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_004783e3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0xf3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00478425;
        }
L_00478417: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00478425;
        }
L_0047841e: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_0047842e;
L_00478425: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_0047842e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0x5u))));
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xf0u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0x5u)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0x5u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00478481;
        }
L_00478473: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00478481;
        }
L_0047847a: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_0047848a;
L_00478481: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_0047848a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->esi * 4u))) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0xdu))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0xfcu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0xdu)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 8u) + 0xdu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_004784cf;
        }
L_004784c1: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004784cf;
        }
L_004784c8: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_004784d8;
L_004784cf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_004784d8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0047855c;
        }
L_004784f3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0047855c;
        }
L_004784fb: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0047855c;
        }
L_00478508: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0047855c;
        }
L_00478515: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x551e70u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->edx + 0xfffffffcu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 2u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffff0000u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a20u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->ecx)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->esi + cpu->ecx)) = (uint32_t)(cpu->edx);
L_0047855c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_00478562: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_00478156;
        }
L_00478571: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
L_00478577: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_004780f9;
        }
L_0047858f: ;
        goto L_00479e6f;
L_00478594: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x2d8u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x2d6u))));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x55256cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552d98u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->esi + (cpu->eax * 8u) + 0xfffffff8u));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x2d8u))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_G(cpu)) {
            goto L_00478a3d;
        }
L_004785c9: ;
        cpu->esi = (uint32_t)(((cpu->edx * 4u) + 0x552a28u));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->esi);
L_004785d3: ;
        cpu->esi = (uint32_t)((cpu->ecx + 0xffffffffu));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x2d6u))));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)((cpu->ecx + 0x1u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_G(cpu)) {
            goto L_00478a16;
        }
L_004785eb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004789f4;
        }
L_004785f5: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_004789f4;
        }
L_00478600: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM8(cpu, (cpu->eax + 0x4u)) = (uint8_t)(0x1u);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552dacu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(((cpu->ecx * 8u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffau)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff6u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffbu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffdu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff7u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0x4u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff9u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        MEM8(cpu, (cpu->ebp + 0xfffffff5u)) = (uint8_t)(BL(cpu));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(0x1u))));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        MEM8(cpu, (cpu->ebp + 0xfffffff8u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xcfu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffeu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_004786d7;
        }
L_004786c9: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff5u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004786d7;
        }
L_004786d0: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_004786e0;
L_004786d7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_004786e0: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(((cpu->esi * 4u) + 0x4u));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5u)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xfu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x5u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_00478748;
        }
L_0047873a: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00478748;
        }
L_00478741: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_00478751;
L_00478748: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_00478751: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xdu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x6u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0x3fu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_004787ae;
        }
L_004787a0: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004787ae;
        }
L_004787a7: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_004787b7;
L_004787ae: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_004787b7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->edx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        SET_BL(cpu, (uint8_t)(op_shl8(cpu, BL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        MEM8(cpu, (cpu->ebp + 0xfffffff6u)) = (uint8_t)(BL(cpu));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xc3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_00478801;
        }
L_004787f3: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00478801;
        }
L_004787fa: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_0047880a;
L_00478801: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_0047880a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(CL(cpu)))));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->eax + 0x5u)) = (uint8_t)(DL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xdu))));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x6u))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0x3cu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0xdu)) = (uint8_t)(CL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047886e;
        }
L_00478860: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047886e;
        }
L_00478867: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_00478877;
L_0047886e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_00478877: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0xf3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_004788b9;
        }
L_004788ab: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004788b9;
        }
L_004788b2: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_004788c2;
L_004788b9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_004788c2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0x5u))));
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xf0u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0x5u)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0x5u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00478915;
        }
L_00478907: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00478915;
        }
L_0047890e: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_0047891e;
L_00478915: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_0047891e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->esi * 4u))) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0xdu))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0xfcu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0xdu)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 8u) + 0xdu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00478963;
        }
L_00478955: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00478963;
        }
L_0047895c: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_0047896c;
L_00478963: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_0047896c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_004789f4;
        }
L_00478987: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xffffffc4u)), (uint32_t)(0x552a30u));
        if (CC_L(cpu)) {
            goto L_004789f4;
        }
L_00478990: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_004789f4;
        }
L_0047899d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esi = (uint32_t)((cpu->edx + 0xfffffffeu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_004789f4;
        }
L_004789ad: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x551e70u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->edx + 0xfffffffcu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 2u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffff0000u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a20u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->ecx)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->esi + cpu->ecx)) = (uint32_t)(cpu->edx);
L_004789f4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x2d6u))));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)((cpu->ecx + 0x1u));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_004785eb;
        }
L_00478a13: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_00478a16: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 8u) + 0xffffffe8u));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x2d8u))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_004785d3;
        }
L_00478a3d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->ebx = (uint32_t)(0x4u);
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x2d8u))));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x2d6u))));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x552a30u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5529d8u)))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529f0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)((cpu->edx + 0x930u));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552d98u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_00479e6f;
        }
L_00478aaf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        goto L_00478aba;
L_00478ab7: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_00478aba: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00479e2d;
        }
L_00478ac2: ;
        cpu->ebx = (uint32_t)(((cpu->edi * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
L_00478ad5: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_00478f5d;
        }
L_00478ade: ;
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00478f5d;
        }
L_00478ae7: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_00478f5d;
        }
L_00478af0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00478f5d;
        }
L_00478aff: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_G(cpu)) {
            goto L_0047b2d6;
        }
L_00478b0d: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x1u))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        op_cmp8(cpu, MEM8(cpu, (cpu->ecx + (cpu->edx * 4u) + 0x3u)), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0047b2d6;
        }
L_00478b1f: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2au))));
        op_cmp8(cpu, MEM8(cpu, (cpu->edx + 0x4cc8c0u)), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00478b4f;
        }
L_00478b2d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->esi = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->esi = (uint32_t)((cpu->edx + (cpu->esi * 2u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + (cpu->esi * 4u) + 0x2au))));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + (cpu->edx * 8u) + 0x4cc7a0u))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047b2d6;
        }
L_00478b4f: ;
        MEM8(cpu, (cpu->ecx + 0x3u)) = (uint8_t)(0x1u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00478f5d;
        }
L_00478b5d: ;
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_00478f5d;
        }
L_00478b68: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        MEM8(cpu, (cpu->eax + 0x4u)) = (uint8_t)(0x1u);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x552a28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552dacu)));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffau)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff6u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffbu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffdu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff7u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0x4u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff9u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        MEM8(cpu, (cpu->ebp + 0xfffffff5u)) = (uint8_t)(BL(cpu));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(0x1u))));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        MEM8(cpu, (cpu->ebp + 0xfffffff8u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xcfu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffeu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe0u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_00478c3f;
        }
L_00478c31: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff5u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00478c3f;
        }
L_00478c38: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_00478c48;
L_00478c3f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_00478c48: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(((cpu->esi * 4u) + 0x4u));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5u)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xfu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x5u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe0u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_00478cb0;
        }
L_00478ca2: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00478cb0;
        }
L_00478ca9: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_00478cb9;
L_00478cb0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_00478cb9: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xdu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x6u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0x3fu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe0u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_00478d16;
        }
L_00478d08: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00478d16;
        }
L_00478d0f: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_00478d1f;
L_00478d16: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_00478d1f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->edx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        SET_BL(cpu, (uint8_t)(op_shl8(cpu, BL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        MEM8(cpu, (cpu->ebp + 0xfffffff6u)) = (uint8_t)(BL(cpu));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xc3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffe0u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_00478d69;
        }
L_00478d5b: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00478d69;
        }
L_00478d62: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_00478d72;
L_00478d69: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_00478d72: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(CL(cpu)))));
        MEM8(cpu, (cpu->ebp + 0xffffffe0u)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->eax + 0x5u)) = (uint8_t)(DL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xdu))));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x6u))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0x3cu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0xdu)) = (uint8_t)(CL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffe0u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00478dd6;
        }
L_00478dc8: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00478dd6;
        }
L_00478dcf: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_00478ddf;
L_00478dd6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_00478ddf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0xf3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe0u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00478e21;
        }
L_00478e13: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00478e21;
        }
L_00478e1a: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_00478e2a;
L_00478e21: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_00478e2a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0x5u))));
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xf0u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0x5u)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0x5u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe0u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00478e7d;
        }
L_00478e6f: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00478e7d;
        }
L_00478e76: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_00478e86;
L_00478e7d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_00478e86: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->esi * 4u))) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0xdu))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0xfcu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0xdu)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 8u) + 0xdu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffe0u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00478ecb;
        }
L_00478ebd: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00478ecb;
        }
L_00478ec4: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_00478ed4;
L_00478ecb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_00478ed4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_00478f5a;
        }
L_00478eef: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_00478f5a;
        }
L_00478ef7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00478f5a;
        }
L_00478f04: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00478f5a;
        }
L_00478f11: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x551e70u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->edx + 0xfffffffcu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 2u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffff0000u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a20u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->ecx)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->esi + cpu->ecx)) = (uint32_t)(cpu->edx);
L_00478f5a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_00478f5d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x4a4u)));
        cpu->esi = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        cpu->ebx = (uint32_t)((cpu->edi + (cpu->esi * 4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffbcu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        if (CC_NE(cpu)) {
            goto L_00478ad5;
        }
L_00478faa: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00479e2d;
        }
L_00478fb5: ;
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
L_00478fbb: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_00479441;
        }
L_00478fc4: ;
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00479441;
        }
L_00478fcd: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_00479441;
        }
L_00478fd6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00479441;
        }
L_00478fe5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_G(cpu)) {
            goto L_0047902f;
        }
L_00478fef: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x1u))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        op_cmp8(cpu, MEM8(cpu, (cpu->ecx + (cpu->edx * 4u) + 0x3u)), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0047902f;
        }
L_00478ffd: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2au))));
        op_cmp8(cpu, MEM8(cpu, (cpu->edx + 0x4cc8c0u)), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00479029;
        }
L_0047900b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->esi = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->esi = (uint32_t)((cpu->edx + (cpu->esi * 2u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + (cpu->esi * 4u) + 0x2au))));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + (cpu->edx * 8u) + 0x4cc7a0u))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047902f;
        }
L_00479029: ;
        MEM8(cpu, (cpu->ecx + 0x3u)) = (uint8_t)(0x1u);
        goto L_00479038;
L_0047902f: ;
        MEM8(cpu, (cpu->ecx + 0x3u)) = (uint8_t)(0x0u);
        goto L_00479441;
L_00479038: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00479441;
        }
L_00479042: ;
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_00479441;
        }
L_0047904d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM8(cpu, (cpu->eax + 0x4u)) = (uint8_t)(0x1u);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x552a28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552dacu)));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffau)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff6u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffbu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffdu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff7u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0x4u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff9u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        MEM8(cpu, (cpu->ebp + 0xfffffff5u)) = (uint8_t)(BL(cpu));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(0x1u))));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        MEM8(cpu, (cpu->ebp + 0xfffffff8u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xcfu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffeu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffdcu)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_00479125;
        }
L_00479117: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff5u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00479125;
        }
L_0047911e: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_0047912e;
L_00479125: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_0047912e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(((cpu->esi * 4u) + 0x4u));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5u)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xfu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x5u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffdcu)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_00479196;
        }
L_00479188: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00479196;
        }
L_0047918f: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_0047919f;
L_00479196: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_0047919f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xdu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x6u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0x3fu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffdcu)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_004791fc;
        }
L_004791ee: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004791fc;
        }
L_004791f5: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_00479205;
L_004791fc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_00479205: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->edx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        SET_BL(cpu, (uint8_t)(op_shl8(cpu, BL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        MEM8(cpu, (cpu->ebp + 0xfffffff6u)) = (uint8_t)(BL(cpu));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xc3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffdcu)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047924f;
        }
L_00479241: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047924f;
        }
L_00479248: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_00479258;
L_0047924f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_00479258: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(CL(cpu)))));
        MEM8(cpu, (cpu->ebp + 0xffffffdcu)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->eax + 0x5u)) = (uint8_t)(DL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xdu))));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x6u))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0x3cu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0xdu)) = (uint8_t)(CL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffdcu)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_004792bc;
        }
L_004792ae: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004792bc;
        }
L_004792b5: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_004792c5;
L_004792bc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_004792c5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0xf3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffdcu)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00479307;
        }
L_004792f9: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00479307;
        }
L_00479300: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_00479310;
L_00479307: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_00479310: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0x5u))));
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xf0u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0x5u)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0x5u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffdcu)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00479363;
        }
L_00479355: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00479363;
        }
L_0047935c: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_0047936c;
L_00479363: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_0047936c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->esi * 4u))) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0xdu))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0xfcu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0xdu)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 8u) + 0xdu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffdcu)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_004793b1;
        }
L_004793a3: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004793b1;
        }
L_004793aa: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_004793ba;
L_004793b1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_004793ba: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0047943e;
        }
L_004793d5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0047943e;
        }
L_004793dd: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0047943e;
        }
L_004793ea: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0047943e;
        }
L_004793f7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x551e70u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->edx + 0xfffffffcu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 2u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffff0000u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a20u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->ecx)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->esi + cpu->ecx)) = (uint32_t)(cpu->edx);
L_0047943e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_00479441: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffbcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_00478fbb;
        }
L_00479470: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00479e2d;
        }
L_0047947b: ;
        cpu->ebx = (uint32_t)(((cpu->edi * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
L_0047948e: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_00479916;
        }
L_00479497: ;
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00479916;
        }
L_004794a0: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xffffffc4u)), (uint32_t)(0x4u));
        if (CC_L(cpu)) {
            goto L_00479916;
        }
L_004794aa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00479916;
        }
L_004794b9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_G(cpu)) {
            goto L_00479503;
        }
L_004794c3: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x1u))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        op_cmp8(cpu, MEM8(cpu, (cpu->ecx + (cpu->edx * 4u) + 0x3u)), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00479503;
        }
L_004794d1: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2au))));
        op_cmp8(cpu, MEM8(cpu, (cpu->edx + 0x4cc8c0u)), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004794fd;
        }
L_004794df: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->esi = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->esi = (uint32_t)((cpu->edx + (cpu->esi * 2u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + (cpu->esi * 4u) + 0x2au))));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + (cpu->edx * 8u) + 0x4cc7a0u))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00479503;
        }
L_004794fd: ;
        MEM8(cpu, (cpu->ecx + 0x3u)) = (uint8_t)(0x1u);
        goto L_0047950c;
L_00479503: ;
        MEM8(cpu, (cpu->ecx + 0x3u)) = (uint8_t)(0x0u);
        goto L_00479916;
L_0047950c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00479916;
        }
L_00479516: ;
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_00479916;
        }
L_00479521: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        MEM8(cpu, (cpu->eax + 0x4u)) = (uint8_t)(0x1u);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x552a28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552dacu)));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffau)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff6u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffbu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffdu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff7u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0x4u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff9u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        MEM8(cpu, (cpu->ebp + 0xfffffff5u)) = (uint8_t)(BL(cpu));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(0x1u))));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        MEM8(cpu, (cpu->ebp + 0xfffffff8u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xcfu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffeu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd8u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_004795f8;
        }
L_004795ea: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff5u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004795f8;
        }
L_004795f1: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_00479601;
L_004795f8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_00479601: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(((cpu->esi * 4u) + 0x4u));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5u)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xfu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x5u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd8u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_00479669;
        }
L_0047965b: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00479669;
        }
L_00479662: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_00479672;
L_00479669: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_00479672: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xdu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x6u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0x3fu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd8u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_004796cf;
        }
L_004796c1: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004796cf;
        }
L_004796c8: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_004796d8;
L_004796cf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_004796d8: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->edx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        SET_BL(cpu, (uint8_t)(op_shl8(cpu, BL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        MEM8(cpu, (cpu->ebp + 0xfffffff6u)) = (uint8_t)(BL(cpu));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xc3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffd8u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_00479722;
        }
L_00479714: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00479722;
        }
L_0047971b: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_0047972b;
L_00479722: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_0047972b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(CL(cpu)))));
        MEM8(cpu, (cpu->ebp + 0xffffffd8u)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->eax + 0x5u)) = (uint8_t)(DL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xdu))));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x6u))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0x3cu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0xdu)) = (uint8_t)(CL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffd8u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047978f;
        }
L_00479781: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047978f;
        }
L_00479788: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_00479798;
L_0047978f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_00479798: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0xf3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd8u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_004797da;
        }
L_004797cc: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004797da;
        }
L_004797d3: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_004797e3;
L_004797da: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_004797e3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0x5u))));
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xf0u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0x5u)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0x5u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd8u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00479836;
        }
L_00479828: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00479836;
        }
L_0047982f: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_0047983f;
L_00479836: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_0047983f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->esi * 4u))) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0xdu))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0xfcu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0xdu)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 8u) + 0xdu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd8u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00479884;
        }
L_00479876: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00479884;
        }
L_0047987d: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_0047988d;
L_00479884: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_0047988d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_00479913;
        }
L_004798a8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_00479913;
        }
L_004798b0: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00479913;
        }
L_004798bd: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00479913;
        }
L_004798cd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x551e70u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->edx + 0xfffffffcu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 2u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffff0000u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a20u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->ecx)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->esi + cpu->ecx)) = (uint32_t)(cpu->edx);
L_00479913: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_00479916: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4a4u)));
        cpu->esi = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)((cpu->edx + (cpu->esi * 2u)));
        cpu->ebx = (uint32_t)((cpu->edi + (cpu->esi * 4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffbcu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        if (CC_NE(cpu)) {
            goto L_0047948e;
        }
L_0047995d: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00479e2d;
        }
L_00479968: ;
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        goto L_00479979;
L_00479970: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_00479979: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_00479dff;
        }
L_00479982: ;
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00479dff;
        }
L_0047998b: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_00479dff;
        }
L_00479994: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00479dff;
        }
L_004799a3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_G(cpu)) {
            goto L_004799ed;
        }
L_004799ad: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x1u))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        op_cmp8(cpu, MEM8(cpu, (cpu->ecx + (cpu->edx * 4u) + 0x3u)), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004799ed;
        }
L_004799bb: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2au))));
        op_cmp8(cpu, MEM8(cpu, (cpu->edx + 0x4cc8c0u)), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004799e7;
        }
L_004799c9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->esi = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->esi = (uint32_t)((cpu->edx + (cpu->esi * 2u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + (cpu->esi * 4u) + 0x2au))));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + (cpu->edx * 8u) + 0x4cc7a0u))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004799ed;
        }
L_004799e7: ;
        MEM8(cpu, (cpu->ecx + 0x3u)) = (uint8_t)(0x1u);
        goto L_004799f6;
L_004799ed: ;
        MEM8(cpu, (cpu->ecx + 0x3u)) = (uint8_t)(0x0u);
        goto L_00479dff;
L_004799f6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00479dff;
        }
L_00479a00: ;
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_00479dff;
        }
L_00479a0b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM8(cpu, (cpu->eax + 0x4u)) = (uint8_t)(0x1u);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x552a28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552dacu)));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffau)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff6u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffbu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffdu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff7u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0x4u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff9u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        MEM8(cpu, (cpu->ebp + 0xfffffff5u)) = (uint8_t)(BL(cpu));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(0x1u))));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        MEM8(cpu, (cpu->ebp + 0xfffffff8u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x1u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xcfu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffeu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_00479ae3;
        }
L_00479ad5: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff5u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00479ae3;
        }
L_00479adc: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_00479aec;
L_00479ae3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_00479aec: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(((cpu->esi * 4u) + 0x4u));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5u)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xfu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x5u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_00479b54;
        }
L_00479b46: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00479b54;
        }
L_00479b4d: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_00479b5d;
L_00479b54: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_00479b5d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xdu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x6u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0x3fu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_00479bba;
        }
L_00479bac: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00479bba;
        }
L_00479bb3: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_00479bc3;
L_00479bba: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_00479bc3: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->edx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        SET_BL(cpu, (uint8_t)(op_shl8(cpu, BL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        MEM8(cpu, (cpu->ebp + 0xfffffff6u)) = (uint8_t)(BL(cpu));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xc3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_00479c0d;
        }
L_00479bff: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00479c0d;
        }
L_00479c06: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_00479c16;
L_00479c0d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_00479c16: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(CL(cpu)))));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->eax + 0x5u)) = (uint8_t)(DL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xdu))));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x6u))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0x3cu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0xdu)) = (uint8_t)(CL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00479c7a;
        }
L_00479c6c: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00479c7a;
        }
L_00479c73: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_00479c83;
L_00479c7a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_00479c83: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0xf3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00479cc5;
        }
L_00479cb7: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00479cc5;
        }
L_00479cbe: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_00479cce;
L_00479cc5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_00479cce: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0x5u))));
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xf0u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0x5u)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0x5u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00479d21;
        }
L_00479d13: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00479d21;
        }
L_00479d1a: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_00479d2a;
L_00479d21: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_00479d2a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->esi * 4u))) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0xdu))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0xfcu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0xdu)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 8u) + 0xdu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00479d6f;
        }
L_00479d61: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00479d6f;
        }
L_00479d68: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_00479d78;
L_00479d6f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_00479d78: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_00479dfc;
        }
L_00479d93: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_00479dfc;
        }
L_00479d9b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00479dfc;
        }
L_00479da8: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00479dfc;
        }
L_00479db5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x551e70u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->edx + 0xfffffffcu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 2u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffff0000u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a20u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->ecx)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->esi + cpu->ecx)) = (uint32_t)(cpu->edx);
L_00479dfc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_00479dff: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffbcu)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x2cu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x8u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_00479970;
        }
L_00479e25: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        goto L_00479e30;
L_00479e2d: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
L_00479e30: ;
        cpu->edi = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x498u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)((cpu->edx + (cpu->edi * 2u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)((cpu->ebx + (cpu->edi * 4u) + 0xffffffd4u));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 8u) + 0xfffffff8u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->ebx);
        if (CC_LE(cpu)) {
            goto L_00478ab7;
        }
L_00479e6f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->edi = (uint32_t)(cpu->eax);
        { uint32_t _a = (cpu->eax + 0x194u); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xefffffffu)); MEM32(cpu, _a) = _v; }
L_00479e7e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047b2b4;
        }
L_00479e89: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0047b2a6;
        }
L_00479ea6: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f06c4u))));
        if (CC_G(cpu)) {
            goto L_0047b2a6;
        }
L_00479eb2: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0047b2a6;
        }
L_00479eba: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x4f0690u))));
        if (CC_G(cpu)) {
            goto L_0047b2a6;
        }
L_00479ec6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x98u)));
        op_test8(cpu, DH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00479ee4;
        }
L_00479ed4: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x20u)), (uint32_t)(0x4000u));
        if (CC_LE(cpu)) {
            goto L_00479ee4;
        }
L_00479edd: ;
        cpu->eax = (uint32_t)(0x6u);
        goto L_00479ee6;
L_00479ee4: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00479ee6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->edx + cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x63u));
        if (CC_LE(cpu)) {
            goto L_00479eff;
        }
L_00479ef6: ;
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(0x31u);
        goto L_00479f0b;
L_00479eff: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_00479f0e;
        }
L_00479f04: ;
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(0x2u);
L_00479f0b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
L_00479f0e: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM8(cpu, (cpu->ebx + 0x2f2u)) = (uint8_t)(DL(cpu));
        MEM16(cpu, (cpu->ebx + 0x2d6u)) = (uint16_t)(CX(cpu));
        MEM16(cpu, (cpu->ebx + 0x2d8u)) = (uint16_t)(SI(cpu));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x98u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00479f45;
        }
L_00479f39: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb8u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x20u)), (uint32_t)(0x4000u));
        if (CC_G(cpu)) {
            goto L_00479f52;
        }
L_00479f45: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0047a461;
        }
L_00479f52: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x194u)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(SI(cpu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x10000000u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebx + 0x194u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)((cpu->edx + cpu->esi + 0xffffffffu));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x552910u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->edx);
        if (CC_GE(cpu)) {
            goto L_00479fa0;
        }
L_00479f8b: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x2u);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->edx);
        goto L_00479fb2;
L_00479fa0: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_00479fb2;
        }
L_00479fad: ;
        cpu->esi = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->esi);
L_00479fb2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_G(cpu)) {
            goto L_0047b2c5;
        }
L_00479fbd: ;
        goto L_00479fc5;
L_00479fbf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
L_00479fc5: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + 0x1u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0047a435;
        }
L_00479fdf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0xfffffffeu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0047a435;
        }
L_00479ff3: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_GE(cpu)) {
            goto L_0047a000;
        }
L_00479ff8: ;
        cpu->ecx = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
L_0047a000: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0047a00c;
        }
L_0047a007: ;
        cpu->edx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->edx);
L_0047a00c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552d98u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x552570u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->eax * 8u)));
        if (CC_G(cpu)) {
            goto L_0047a435;
        }
L_0047a029: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0047a420;
        }
L_0047a039: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM8(cpu, (cpu->eax + 0x4u)) = (uint8_t)(0x0u);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x552a28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552dacu)));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffau)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff6u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffbu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffdu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff7u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0x4u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff9u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        MEM8(cpu, (cpu->ebp + 0xfffffff5u)) = (uint8_t)(BL(cpu));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff8u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffeu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xcfu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047a105;
        }
L_0047a0f7: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff5u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047a105;
        }
L_0047a0fe: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_0047a10e;
L_0047a105: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_0047a10e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(((cpu->esi * 4u) + 0x4u));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5u)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xfu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x5u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047a176;
        }
L_0047a168: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047a176;
        }
L_0047a16f: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_0047a17f;
L_0047a176: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_0047a17f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xdu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x6u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0x3fu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047a1dc;
        }
L_0047a1ce: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047a1dc;
        }
L_0047a1d5: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_0047a1e5;
L_0047a1dc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_0047a1e5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->edx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        SET_BL(cpu, (uint8_t)(op_shl8(cpu, BL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        MEM8(cpu, (cpu->ebp + 0xfffffff6u)) = (uint8_t)(BL(cpu));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xc3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047a22f;
        }
L_0047a221: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047a22f;
        }
L_0047a228: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_0047a238;
L_0047a22f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_0047a238: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(CL(cpu)))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0x5u)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047a26b;
        }
L_0047a264: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_0047a274;
L_0047a26b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_0047a274: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xdu))));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x6u))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0x3cu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0xdu)) = (uint8_t)(CL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047a2a8;
        }
L_0047a29a: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047a2a8;
        }
L_0047a2a1: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_0047a2b1;
L_0047a2a8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_0047a2b1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0xf3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047a2f3;
        }
L_0047a2e5: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047a2f3;
        }
L_0047a2ec: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_0047a2fc;
L_0047a2f3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_0047a2fc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0x5u))));
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xf0u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0x5u)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0x5u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047a34f;
        }
L_0047a341: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047a34f;
        }
L_0047a348: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_0047a358;
L_0047a34f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_0047a358: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->esi * 4u))) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0xdu))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0xfcu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0xdu)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 8u) + 0xdu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047a39d;
        }
L_0047a38f: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047a39d;
        }
L_0047a396: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_0047a3a6;
L_0047a39d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_0047a3a6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0047a423;
        }
L_0047a3c1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0047a423;
        }
L_0047a3c9: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0047a423;
        }
L_0047a3d6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0047a423;
        }
L_0047a3e3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551e70u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->ecx + cpu->ecx + 0xfffffffcu));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a20u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + cpu->ecx)));
        MEM32(cpu, (cpu->edi + cpu->ecx)) = (uint32_t)(cpu->esi);
        goto L_0047a423;
L_0047a420: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_0047a423: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_0047a029;
        }
L_0047a435: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_00479fbf;
        }
L_0047a450: ;
        MEM32(cpu, (0x5528e4u)) = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047a461: ;
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(SI(cpu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x55256cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552d98u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 8u) + 0xfffffff8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x2d8u))));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0047a8f8;
        }
L_0047a48d: ;
        cpu->ecx = (uint32_t)(((cpu->esi * 4u) + 0x552a28u));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->ecx);
L_0047a497: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x2d6u))));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x2d6u))));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        if (CC_G(cpu)) {
            goto L_0047a8c8;
        }
L_0047a4b2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0047a8a8;
        }
L_0047a4c2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM8(cpu, (cpu->eax + 0x4u)) = (uint8_t)(0x0u);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552dacu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffau)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff6u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffbu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffdu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff7u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0x4u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edx + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff9u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        MEM8(cpu, (cpu->ebp + 0xfffffff5u)) = (uint8_t)(BL(cpu));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff8u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffeu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xcfu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047a589;
        }
L_0047a57b: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff5u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047a589;
        }
L_0047a582: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_0047a592;
L_0047a589: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_0047a592: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(((cpu->esi * 4u) + 0x4u));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5u)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xfu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x5u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047a5fa;
        }
L_0047a5ec: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047a5fa;
        }
L_0047a5f3: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_0047a603;
L_0047a5fa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_0047a603: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xdu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x6u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0x3fu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047a660;
        }
L_0047a652: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047a660;
        }
L_0047a659: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_0047a669;
L_0047a660: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_0047a669: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->edx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        SET_BL(cpu, (uint8_t)(op_shl8(cpu, BL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        MEM8(cpu, (cpu->ebp + 0xfffffff6u)) = (uint8_t)(BL(cpu));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xc3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047a6b3;
        }
L_0047a6a5: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047a6b3;
        }
L_0047a6ac: ;
        cpu->edx = (uint32_t)(0x80u);
        goto L_0047a6bc;
L_0047a6b3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
L_0047a6bc: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u))));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(CL(cpu)))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0x5u)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(DL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047a6ef;
        }
L_0047a6e8: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_0047a6f8;
L_0047a6ef: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_0047a6f8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xdu))));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x6u))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0x3cu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->eax + 0xdu)) = (uint8_t)(CL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047a72c;
        }
L_0047a71e: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047a72c;
        }
L_0047a725: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_0047a735;
L_0047a72c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_0047a735: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0xf3u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xfffffffdu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047a777;
        }
L_0047a769: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047a777;
        }
L_0047a770: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_0047a780;
L_0047a777: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_0047a780: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0x5u))));
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        SET_CL(cpu, (uint8_t)(op_shl8(cpu, CL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xf0u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0x5u)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0x5u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047a7d3;
        }
L_0047a7c5: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047a7d3;
        }
L_0047a7cc: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_0047a7dc;
L_0047a7d3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_0047a7dc: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->esi * 4u))) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0xdu))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0xfcu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        MEM8(cpu, (cpu->eax + (cpu->esi * 8u) + 0xdu)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 8u) + 0xdu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047a821;
        }
L_0047a813: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047a821;
        }
L_0047a81a: ;
        cpu->ecx = (uint32_t)(0x80u);
        goto L_0047a82a;
L_0047a821: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
L_0047a82a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0047a8ab;
        }
L_0047a845: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xffffffc4u)), (uint32_t)(0x552a30u));
        if (CC_L(cpu)) {
            goto L_0047a8ab;
        }
L_0047a84e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047a8ab;
        }
L_0047a85b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esi = (uint32_t)((cpu->ecx + 0xfffffffeu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0047a8ab;
        }
L_0047a86b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551e70u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->ecx + cpu->ecx + 0xfffffffcu));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a20u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + cpu->ecx)));
        MEM32(cpu, (cpu->edi + cpu->ecx)) = (uint32_t)(cpu->esi);
        goto L_0047a8ab;
L_0047a8a8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_0047a8ab: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x2d6u))));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0047a4b2;
        }
L_0047a8c5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
L_0047a8c8: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 8u) + 0xffffffe8u));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2d8u))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0047a497;
        }
L_0047a8f8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x2d6u))));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x2d8u))));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x552a30u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x5529d8u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x4u));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(0x4u);
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5529f0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)((cpu->eax + 0x930u));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552d98u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)((cpu->eax + (cpu->esi * 8u)));
        if (CC_L(cpu)) {
            goto L_0047b2c5;
        }
L_0047a964: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0047af8e;
        }
L_0047a96f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(((cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->edx);
L_0047a982: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_0047adf6;
        }
L_0047a98b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0047adf6;
        }
L_0047a99a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_0047adf6;
        }
L_0047a9a3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0047adf6;
        }
L_0047a9b2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0047a9fe;
        }
L_0047a9bc: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x1u))));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->edx * 4u) + 0x3u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047a9fe;
        }
L_0047a9cb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2au))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4cc8c0u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047a9f8;
        }
L_0047a9da: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x2au))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2u))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 8u) + 0x4cc7a0u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047a9fe;
        }
L_0047a9f8: ;
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(0x1u);
        goto L_0047aa07;
L_0047a9fe: ;
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(0x0u);
        goto L_0047adf6;
L_0047aa07: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0047adf6;
        }
L_0047aa17: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM8(cpu, (cpu->esi + 0x4u)) = (uint8_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x552a28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552dacu)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(((cpu->ecx * 8u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffau)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff6u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffbu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffdu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + cpu->edx + 0xfffffffcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff7u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + cpu->edx + 0x4u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + cpu->edx + 0xcu))));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff9u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        MEM8(cpu, (cpu->ebp + 0xfffffff5u)) = (uint8_t)(BL(cpu));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff8u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffdu))));
        MEM8(cpu, (cpu->ebp + 0xfffffffeu)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xcfu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + 0xfffffffdu)) = (uint8_t)(DL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(((cpu->eax * 8u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffdu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(AL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047aae7;
        }
L_0047aad9: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff5u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047aae7;
        }
L_0047aae0: ;
        cpu->eax = (uint32_t)(0x80u);
        goto L_0047aaef;
L_0047aae7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
L_0047aaef: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(((cpu->edx * 4u) + 0x4u));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->eax * 4u))));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->eax = (uint32_t)(((cpu->edx * 8u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edx + 0x5u));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xfu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(DL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(((cpu->eax * 8u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x5u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(AL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047ab5d;
        }
L_0047ab4f: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffau))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047ab5d;
        }
L_0047ab56: ;
        cpu->eax = (uint32_t)(0x80u);
        goto L_0047ab65;
L_0047ab5d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
L_0047ab65: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->eax * 4u))));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->eax = (uint32_t)(((cpu->edx * 8u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0xdu))));
        cpu->eax = (uint32_t)((cpu->edx + 0xdu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0x3fu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x6u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(DL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(((cpu->eax * 8u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xdu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(AL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047abc9;
        }
L_0047abbb: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff6u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047abc9;
        }
L_0047abc2: ;
        cpu->eax = (uint32_t)(0x80u);
        goto L_0047abd1;
L_0047abc9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
L_0047abd1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->eax * 4u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->eax);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_AL(cpu, (uint8_t)(CL(cpu)));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xc3u))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(DL(cpu)))));
        SET_AL(cpu, (uint8_t)(op_shl8(cpu, AL(cpu), (uint8_t)(0x2u))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->esi + 0xfffffffdu)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(AL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047ac17;
        }
L_0047ac09: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffbu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047ac17;
        }
L_0047ac10: ;
        cpu->eax = (uint32_t)(0x80u);
        goto L_0047ac1f;
L_0047ac17: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
L_0047ac1f: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 4u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(DL(cpu)))));
        SET_AL(cpu, (uint8_t)(op_shl8(cpu, AL(cpu), (uint8_t)(0x2u))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(BL(cpu)))));
        SET_AL(cpu, (uint8_t)(op_shl8(cpu, AL(cpu), (uint8_t)(0x2u))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(CL(cpu)))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->esi + 0x5u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(AL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047ac4e;
        }
L_0047ac47: ;
        cpu->eax = (uint32_t)(0x80u);
        goto L_0047ac56;
L_0047ac4e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
L_0047ac56: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u))));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdu))));
        SET_AL(cpu, (uint8_t)(op_shl8(cpu, AL(cpu), (uint8_t)(0x6u))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x3cu))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(CL(cpu)))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(BL(cpu)))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->esi + 0xdu)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(AL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047ac89;
        }
L_0047ac7b: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffdu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047ac89;
        }
L_0047ac82: ;
        cpu->eax = (uint32_t)(0x80u);
        goto L_0047ac91;
L_0047ac89: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
L_0047ac91: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u))));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + (cpu->eax * 8u) + 0xfffffffdu))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0xf3u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(DL(cpu)))));
        MEM8(cpu, (cpu->esi + (cpu->eax * 8u) + 0xfffffffdu)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + (cpu->edx * 8u) + 0xfffffffdu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(AL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047acce;
        }
L_0047acc0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff7u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047acce;
        }
L_0047acc7: ;
        cpu->eax = (uint32_t)(0x80u);
        goto L_0047acd6;
L_0047acce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
L_0047acd6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffeu))));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + (cpu->eax * 8u) + 0x5u))));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(0x2u))));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xf0u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff8u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->esi + (cpu->eax * 8u) + 0x5u)) = (uint8_t)(DL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + (cpu->eax * 8u) + 0x5u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(AL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047ad25;
        }
L_0047ad17: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047ad25;
        }
L_0047ad1e: ;
        cpu->eax = (uint32_t)(0x80u);
        goto L_0047ad2d;
L_0047ad25: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
L_0047ad2d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->eax * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u))) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + (cpu->eax * 8u) + 0xdu))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0xfcu))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(CL(cpu)))));
        MEM8(cpu, (cpu->esi + (cpu->eax * 8u) + 0xdu)) = (uint8_t)(DL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + (cpu->eax * 8u) + 0xdu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x55u));
        MEM8(cpu, (cpu->ebp + 0xffffffd4u)) = (uint8_t)(AL(cpu));
        if (CC_NE(cpu)) {
            goto L_0047ad6f;
        }
L_0047ad61: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff9u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047ad6f;
        }
L_0047ad68: ;
        cpu->eax = (uint32_t)(0x80u);
        goto L_0047ad77;
L_0047ad6f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
L_0047ad77: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0047adf0;
        }
L_0047ad91: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0047adf0;
        }
L_0047ad99: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0047adf0;
        }
L_0047ada6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0047adf0;
        }
L_0047adb3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x551e70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edx + cpu->edx + 0xfffffffcu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 2u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db4u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 2u))) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db4u)));
        MEM32(cpu, (cpu->ecx + cpu->eax)) = (uint32_t)(cpu->edx);
L_0047adf0: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_0047adf6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x4a4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)((cpu->esi + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb8u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0047a982;
        }
L_0047ae3f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0047af8e;
        }
L_0047ae4a: ;
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->eax);
L_0047ae4d: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_0047af6e;
        }
L_0047ae56: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0047af6e;
        }
L_0047ae65: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff0u)), (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_0047af6e;
        }
L_0047ae6f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0047af6e;
        }
L_0047ae80: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_0047aecc;
        }
L_0047ae8a: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x1u))));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->eax * 4u) + 0x3u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047aecc;
        }
L_0047ae99: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2au))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x4cc8c0u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047aec6;
        }
L_0047aea8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x2au))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2u))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 8u) + 0x4cc7a0u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047aecc;
        }
L_0047aec6: ;
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(0x1u);
        goto L_0047aed5;
L_0047aecc: ;
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(0x0u);
        goto L_0047af6e;
L_0047aed5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0047af6e;
        }
L_0047aee5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM8(cpu, (cpu->esi + 0x4u)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552dacu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x552a28u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->last_call_va = 0x0047aeffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047af04u;
        fn_0047b2e0(cpu, 0x0047b2e0u);
        if (__builtin_expect(cpu->eip != 0x0047af04u, 0)) cpu_run_trampoline(cpu, 0x0047af04u);
L_0047af04: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0047af6e;
        }
L_0047af09: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0047af6e;
        }
L_0047af11: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047af6e;
        }
L_0047af1e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0047af6e;
        }
L_0047af2b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x551e70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->eax + cpu->eax + 0xfffffffcu));
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db4u)));
        MEM32(cpu, (cpu->ecx + cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffbcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db4u)));
        MEM32(cpu, (cpu->ecx + cpu->eax)) = (uint32_t)(cpu->edx);
L_0047af6e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2cu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0047ae4d;
        }
L_0047af8b: ;
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
L_0047af8e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0047b251;
        }
L_0047af99: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->edx);
L_0047afa5: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_0047b0c7;
        }
L_0047afae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0047b0c7;
        }
L_0047afbc: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xffffffc4u)), (uint32_t)(0x4u));
        if (CC_L(cpu)) {
            goto L_0047b0c7;
        }
L_0047afc6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0047b0c7;
        }
L_0047afd8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0047b024;
        }
L_0047afe2: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x1u))));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->edx * 4u) + 0x3u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047b024;
        }
L_0047aff1: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2au))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4cc8c0u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047b01e;
        }
L_0047b000: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x2au))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2u))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 8u) + 0x4cc7a0u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047b024;
        }
L_0047b01e: ;
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(0x1u);
        goto L_0047b02d;
L_0047b024: ;
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(0x0u);
        goto L_0047b0c7;
L_0047b02d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0047b0c7;
        }
L_0047b03d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        MEM8(cpu, (cpu->esi + 0x4u)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552dacu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x552a28u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->last_call_va = 0x0047b056u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b05bu;
        fn_0047b2e0(cpu, 0x0047b2e0u);
        if (__builtin_expect(cpu->eip != 0x0047b05bu, 0)) cpu_run_trampoline(cpu, 0x0047b05bu);
L_0047b05b: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0047b0c7;
        }
L_0047b060: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_0047b0c7;
        }
L_0047b068: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047b0c7;
        }
L_0047b075: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0047b0c7;
        }
L_0047b085: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x551e70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->eax + cpu->eax + 0xfffffffcu));
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db4u)));
        MEM32(cpu, (cpu->ecx + cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffbcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db4u)));
        MEM32(cpu, (cpu->ecx + cpu->eax)) = (uint32_t)(cpu->edx);
L_0047b0c7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4a4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0047afa5;
        }
L_0047b107: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0047b251;
        }
L_0047b112: ;
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->eax);
L_0047b115: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_0047b231;
        }
L_0047b11e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0047b231;
        }
L_0047b12d: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff0u)), (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_0047b231;
        }
L_0047b137: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0047b231;
        }
L_0047b148: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_0047b194;
        }
L_0047b152: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x1u))));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->eax * 4u) + 0x3u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047b194;
        }
L_0047b161: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2au))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x4cc8c0u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047b18e;
        }
L_0047b170: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x2au))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2u))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 8u) + 0x4cc7a0u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047b194;
        }
L_0047b18e: ;
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(0x1u);
        goto L_0047b19d;
L_0047b194: ;
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(0x0u);
        goto L_0047b231;
L_0047b19d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0047b231;
        }
L_0047b1ad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM8(cpu, (cpu->esi + 0x4u)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552dacu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x552a28u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->last_call_va = 0x0047b1c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047b1ccu;
        fn_0047b2e0(cpu, 0x0047b2e0u);
        if (__builtin_expect(cpu->eip != 0x0047b1ccu, 0)) cpu_run_trampoline(cpu, 0x0047b1ccu);
L_0047b1cc: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0047b231;
        }
L_0047b1d1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0047b231;
        }
L_0047b1d9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047b231;
        }
L_0047b1e6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0047b231;
        }
L_0047b1f3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x551e70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)((cpu->eax + cpu->eax + 0xfffffffcu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 2u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db4u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 2u))) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db4u)));
        MEM32(cpu, (cpu->ecx + cpu->eax)) = (uint32_t)(cpu->edx);
L_0047b231: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb8u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2cu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0xcu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x8u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0047b115;
        }
L_0047b251: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x498u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->eax * 4u) + 0xffffffd4u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->edx * 8u) + 0xfffffff8u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0047a964;
        }
L_0047b295: ;
        MEM32(cpu, (0x5528e4u)) = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047b2a6: ;
        MEM8(cpu, (cpu->edi + 0x2f2u)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047b2b4: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2f2u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047b2cf;
        }
L_0047b2be: ;
        MEM8(cpu, (cpu->edi + 0x2f2u)) = (uint8_t)(0x0u);
L_0047b2c5: ;
        MEM32(cpu, (0x5528e4u)) = (uint32_t)(0x1u);
L_0047b2cf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047b2d6: ;
        MEM8(cpu, (cpu->ecx + 0x3u)) = (uint8_t)(0x0u);
        goto L_00478f5d;
}

void fn_0047d370(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047d370u: goto L_0047d370;
        case 0x0047d383u: goto L_0047d383;
        case 0x0047d388u: goto L_0047d388;
        case 0x0047d392u: goto L_0047d392;
        case 0x0047d3a2u: goto L_0047d3a2;
        case 0x0047d3abu: goto L_0047d3ab;
        case 0x0047d3b5u: goto L_0047d3b5;
        case 0x0047d3bbu: goto L_0047d3bb;
        case 0x0047d3dbu: goto L_0047d3db;
        case 0x0047d3f6u: goto L_0047d3f6;
        case 0x0047d3ffu: goto L_0047d3ff;
        default: cpu->eip = entry_eip; return;
    }
L_0047d370: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x5543e8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0047d3ff;
        }
L_0047d383: ;
        cpu->edi = (uint32_t)(0x8u);
L_0047d388: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x110u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047d3ab;
        }
L_0047d392: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2fcu))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047d3ab;
        }
L_0047d3a2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xau)), (uint16_t)(DI(cpu)));
        if (CC_E(cpu)) {
            goto L_0047d3bb;
        }
L_0047d3ab: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0047d388;
        }
L_0047d3b5: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047d3bb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x110u)));
        MEM32(cpu, (cpu->esi + 0x110u)) = (uint32_t)(cpu->eax);
        { uint32_t _a = (cpu->eax + 0xcu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x110u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x10u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047d3f6;
        }
L_0047d3db: ;
        { uint32_t _a = (cpu->eax + 0xcu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        { uint32_t _a = (cpu->eax + 0xeu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        { uint32_t _a = (cpu->eax + 0x10u); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x110u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0047d3db;
        }
L_0047d3f6: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047d3ff: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047ee30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047ee30u: goto L_0047ee30;
        case 0x0047ee3bu: goto L_0047ee3b;
        case 0x0047ee59u: goto L_0047ee59;
        default: cpu->eip = entry_eip; return;
    }
L_0047ee30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047ee36u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ee3bu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047ee3bu, 0)) cpu_run_trampoline(cpu, 0x0047ee3bu);
L_0047ee3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->edx = (uint32_t)(0x81u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0047ee54u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ee59u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047ee59u, 0)) cpu_run_trampoline(cpu, 0x0047ee59u);
L_0047ee59: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047f6b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f6b0u: goto L_0047f6b0;
        case 0x0047f6c5u: goto L_0047f6c5;
        case 0x0047f6d2u: goto L_0047f6d2;
        case 0x0047f6e0u: goto L_0047f6e0;
        case 0x0047f739u: goto L_0047f739;
        case 0x0047f755u: goto L_0047f755;
        case 0x0047f75au: goto L_0047f75a;
        case 0x0047f774u: goto L_0047f774;
        case 0x0047f77du: goto L_0047f77d;
        case 0x0047f799u: goto L_0047f799;
        case 0x0047f7adu: goto L_0047f7ad;
        case 0x0047f7e0u: goto L_0047f7e0;
        case 0x0047f7e9u: goto L_0047f7e9;
        case 0x0047f7f2u: goto L_0047f7f2;
        case 0x0047f7f7u: goto L_0047f7f7;
        case 0x0047f847u: goto L_0047f847;
        case 0x0047f84cu: goto L_0047f84c;
        case 0x0047f860u: goto L_0047f860;
        case 0x0047f865u: goto L_0047f865;
        case 0x0047f879u: goto L_0047f879;
        case 0x0047f87eu: goto L_0047f87e;
        case 0x0047f88du: goto L_0047f88d;
        case 0x0047f890u: goto L_0047f890;
        case 0x0047f895u: goto L_0047f895;
        case 0x0047f89du: goto L_0047f89d;
        case 0x0047f8abu: goto L_0047f8ab;
        case 0x0047f8b5u: goto L_0047f8b5;
        case 0x0047f8d5u: goto L_0047f8d5;
        case 0x0047f8dfu: goto L_0047f8df;
        case 0x0047f8e6u: goto L_0047f8e6;
        case 0x0047f8f0u: goto L_0047f8f0;
        case 0x0047f8f4u: goto L_0047f8f4;
        case 0x0047f8feu: goto L_0047f8fe;
        case 0x0047f903u: goto L_0047f903;
        case 0x0047f90eu: goto L_0047f90e;
        case 0x0047f918u: goto L_0047f918;
        case 0x0047f952u: goto L_0047f952;
        case 0x0047f95cu: goto L_0047f95c;
        case 0x0047f961u: goto L_0047f961;
        case 0x0047f96bu: goto L_0047f96b;
        case 0x0047f975u: goto L_0047f975;
        case 0x0047f9aau: goto L_0047f9aa;
        case 0x0047f9b9u: goto L_0047f9b9;
        case 0x0047f9e0u: goto L_0047f9e0;
        case 0x0047f9f1u: goto L_0047f9f1;
        case 0x0047f9fau: goto L_0047f9fa;
        case 0x0047fa01u: goto L_0047fa01;
        case 0x0047fa0du: goto L_0047fa0d;
        case 0x0047fa15u: goto L_0047fa15;
        case 0x0047fa1fu: goto L_0047fa1f;
        case 0x0047fa61u: goto L_0047fa61;
        case 0x0047fa6bu: goto L_0047fa6b;
        case 0x0047fa6fu: goto L_0047fa6f;
        case 0x0047fa79u: goto L_0047fa79;
        case 0x0047fa82u: goto L_0047fa82;
        case 0x0047fa8du: goto L_0047fa8d;
        case 0x0047faa1u: goto L_0047faa1;
        case 0x0047fab2u: goto L_0047fab2;
        case 0x0047fab7u: goto L_0047fab7;
        case 0x0047fae8u: goto L_0047fae8;
        case 0x0047faeau: goto L_0047faea;
        case 0x0047faf0u: goto L_0047faf0;
        case 0x0047faf4u: goto L_0047faf4;
        case 0x0047fafeu: goto L_0047fafe;
        case 0x0047fb0au: goto L_0047fb0a;
        case 0x0047fb1du: goto L_0047fb1d;
        case 0x0047fb22u: goto L_0047fb22;
        case 0x0047fb56u: goto L_0047fb56;
        case 0x0047fb65u: goto L_0047fb65;
        case 0x0047fb6au: goto L_0047fb6a;
        case 0x0047fb91u: goto L_0047fb91;
        case 0x0047fb95u: goto L_0047fb95;
        case 0x0047fb9fu: goto L_0047fb9f;
        case 0x0047fbabu: goto L_0047fbab;
        case 0x0047fbbau: goto L_0047fbba;
        case 0x0047fbc3u: goto L_0047fbc3;
        case 0x0047fbf8u: goto L_0047fbf8;
        case 0x0047fc02u: goto L_0047fc02;
        case 0x0047fc06u: goto L_0047fc06;
        case 0x0047fc10u: goto L_0047fc10;
        case 0x0047fc18u: goto L_0047fc18;
        case 0x0047fc1eu: goto L_0047fc1e;
        case 0x0047fc21u: goto L_0047fc21;
        case 0x0047fc2bu: goto L_0047fc2b;
        case 0x0047fc33u: goto L_0047fc33;
        case 0x0047fc3du: goto L_0047fc3d;
        case 0x0047fc48u: goto L_0047fc48;
        case 0x0047fc52u: goto L_0047fc52;
        case 0x0047fc56u: goto L_0047fc56;
        case 0x0047fc60u: goto L_0047fc60;
        case 0x0047fc68u: goto L_0047fc68;
        case 0x0047fc6eu: goto L_0047fc6e;
        case 0x0047fc71u: goto L_0047fc71;
        case 0x0047fc7bu: goto L_0047fc7b;
        case 0x0047fc83u: goto L_0047fc83;
        case 0x0047fc8du: goto L_0047fc8d;
        case 0x0047fc98u: goto L_0047fc98;
        case 0x0047fca1u: goto L_0047fca1;
        case 0x0047fca7u: goto L_0047fca7;
        case 0x0047fcb5u: goto L_0047fcb5;
        case 0x0047fcc3u: goto L_0047fcc3;
        case 0x0047fcd0u: goto L_0047fcd0;
        case 0x0047fcdau: goto L_0047fcda;
        case 0x0047fce1u: goto L_0047fce1;
        case 0x0047fceeu: goto L_0047fcee;
        case 0x0047fcf5u: goto L_0047fcf5;
        case 0x0047fcfdu: goto L_0047fcfd;
        case 0x0047fd01u: goto L_0047fd01;
        case 0x0047fd07u: goto L_0047fd07;
        case 0x0047fd10u: goto L_0047fd10;
        case 0x0047fd1bu: goto L_0047fd1b;
        case 0x0047fd2au: goto L_0047fd2a;
        case 0x0047fd2fu: goto L_0047fd2f;
        case 0x0047fd60u: goto L_0047fd60;
        case 0x0047fd64u: goto L_0047fd64;
        case 0x0047fd6eu: goto L_0047fd6e;
        case 0x0047fd7au: goto L_0047fd7a;
        case 0x0047fd8du: goto L_0047fd8d;
        case 0x0047fd92u: goto L_0047fd92;
        case 0x0047fdcdu: goto L_0047fdcd;
        case 0x0047fddbu: goto L_0047fddb;
        case 0x0047fe08u: goto L_0047fe08;
        case 0x0047fe17u: goto L_0047fe17;
        case 0x0047fe25u: goto L_0047fe25;
        case 0x0047fe30u: goto L_0047fe30;
        case 0x0047fe41u: goto L_0047fe41;
        case 0x0047fe66u: goto L_0047fe66;
        case 0x0047fe6au: goto L_0047fe6a;
        case 0x0047fe74u: goto L_0047fe74;
        case 0x0047fe80u: goto L_0047fe80;
        case 0x0047fe8du: goto L_0047fe8d;
        case 0x0047fe92u: goto L_0047fe92;
        case 0x0047febfu: goto L_0047febf;
        case 0x0047fec3u: goto L_0047fec3;
        case 0x0047fecbu: goto L_0047fecb;
        case 0x0047fecdu: goto L_0047fecd;
        case 0x0047fed1u: goto L_0047fed1;
        case 0x0047fed5u: goto L_0047fed5;
        case 0x0047feddu: goto L_0047fedd;
        case 0x0047fedfu: goto L_0047fedf;
        case 0x0047fefau: goto L_0047fefa;
        case 0x0047ff04u: goto L_0047ff04;
        case 0x0047ff08u: goto L_0047ff08;
        case 0x0047ff12u: goto L_0047ff12;
        case 0x0047ff1bu: goto L_0047ff1b;
        case 0x0047ff26u: goto L_0047ff26;
        case 0x0047ff3au: goto L_0047ff3a;
        default: cpu->eip = entry_eip; return;
    }
L_0047f6b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047f895;
        }
L_0047f6c5: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x2e8u)), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0047f895;
        }
L_0047f6d2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0047f799;
        }
L_0047f6e0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x2au))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        SET_BH(cpu, (uint8_t)(op_and8(cpu, BH(cpu), (uint8_t)(0x7fu))));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfffeffffu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x8u));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0047f755;
        }
L_0047f739: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(0xfffffffdu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        SET_CH(cpu, (uint8_t)(op_or8(cpu, CH(cpu), (uint8_t)(0x80u))));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        goto L_0047f895;
L_0047f755: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x9u));
        if (CC_NE(cpu)) {
            goto L_0047f774;
        }
L_0047f75a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(0xfffffffcu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x10000u)); MEM32(cpu, _a) = _v; }
        goto L_0047f895;
L_0047f774: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x7u));
        if (CC_NE(cpu)) {
            goto L_0047f895;
        }
L_0047f77d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(0xfffffffdu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        SET_CH(cpu, (uint8_t)(op_or8(cpu, CH(cpu), (uint8_t)(0x80u))));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        goto L_0047f895;
L_0047f799: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x40u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        if (CC_E(cpu)) {
            goto L_0047f7f7;
        }
L_0047f7ad: ;
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + (cpu->edx * 4u) + 0x2au))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0047f890;
        }
L_0047f7e0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x9u));
        if (CC_E(cpu)) {
            goto L_0047f890;
        }
L_0047f7e9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xau));
        if (CC_NE(cpu)) {
            goto L_0047f895;
        }
L_0047f7f2: ;
        goto L_0047f890;
L_0047f7f7: ;
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x2au))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        SET_BH(cpu, (uint8_t)(op_and8(cpu, BH(cpu), (uint8_t)(0x7fu))));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfffeffffu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x8u));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0047f87e;
        }
L_0047f847: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x9u));
        if (CC_NE(cpu)) {
            goto L_0047f860;
        }
L_0047f84c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x10000u)));
        goto L_0047f88d;
L_0047f860: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xau));
        if (CC_NE(cpu)) {
            goto L_0047f879;
        }
L_0047f865: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x10000u)));
        goto L_0047f88d;
L_0047f879: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x7u));
        if (CC_NE(cpu)) {
            goto L_0047f895;
        }
L_0047f87e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        SET_CH(cpu, (uint8_t)(op_or8(cpu, CH(cpu), (uint8_t)(0x80u))));
L_0047f88d: ;
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
L_0047f890: ;
        cpu->edi = (uint32_t)(0x1u);
L_0047f895: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0047f952;
        }
L_0047f89d: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047f952;
        }
L_0047f8ab: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047f90e;
        }
L_0047f8b5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3910u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3920u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x13u);
        cpu->last_call_va = 0x0047f8d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f8d5u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0047f8d5u, 0)) cpu_run_trampoline(cpu, 0x0047f8d5u);
L_0047f8d5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0xccu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0047f90e;
        }
L_0047f8df: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047f8e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f8e6u;
        fn_0045d400(cpu, 0x0045d400u);
        if (__builtin_expect(cpu->eip != 0x0047f8e6u, 0)) cpu_run_trampoline(cpu, 0x0047f8e6u);
L_0047f8e6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047f8f4;
        }
L_0047f8f0: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_0047f903;
L_0047f8f4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        cpu->edx = (uint32_t)(0x28u);
        if (CC_E(cpu)) {
            goto L_0047f903;
        }
L_0047f8fe: ;
        cpu->edx = (uint32_t)(0x50u);
L_0047f903: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        cpu->last_call_va = 0x0047f909u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f90eu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0047f90eu, 0)) cpu_run_trampoline(cpu, 0x0047f90eu);
L_0047f90e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047f96b;
        }
L_0047f918: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)))));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x200u)));
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(cpu->eax);
        goto L_0047f96b;
L_0047f952: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047f96b;
        }
L_0047f95c: ;
        cpu->last_call_va = 0x0047f95cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f961u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0047f961u, 0)) cpu_run_trampoline(cpu, 0x0047f961u);
L_0047f961: ;
        MEM32(cpu, (cpu->esi + 0xccu)) = (uint32_t)(0x0u);
L_0047f96b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047f9aa;
        }
L_0047f975: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x400u)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
L_0047f9aa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->edx + 0x98u)), (uint32_t)(0x4000000u));
        if (CC_E(cpu)) {
            goto L_0047fa01;
        }
L_0047f9b9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(0xfu);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0047fa01;
        }
L_0047f9e0: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047fa01;
        }
L_0047f9f1: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x2e8u)), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0047fa01;
        }
L_0047f9fa: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047f9fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047fa01u;
        fn_0041ea70(cpu, 0x0041ea70u);
        if (__builtin_expect(cpu->eip != 0x0047fa01u, 0)) cpu_run_trampoline(cpu, 0x0047fa01u);
L_0047fa01: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x208u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0047fa15;
        }
L_0047fa0d: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM16(cpu, (cpu->esi + 0x208u)) = (uint16_t)(AX(cpu));
L_0047fa15: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047fa61;
        }
L_0047fa1f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        MEM32(cpu, (cpu->edx + 0x20u)) = (uint32_t)(cpu->eax);
L_0047fa61: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0047faa1;
        }
L_0047fa6b: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0047faa1;
        }
L_0047fa6f: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047faa1;
        }
L_0047fa79: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x2e8u)), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0047faa1;
        }
L_0047fa82: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xb4u));
          cpu->last_call_va = 0x0047fa87u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047fa8du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0047fa8du, 0)) cpu_run_trampoline(cpu, 0x0047fa8du); }
L_0047fa8d: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfdu))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
L_0047faa1: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        SET_BL(cpu, (uint8_t)(0x40u));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0047fc48;
        }
L_0047fab2: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0047faea;
        }
L_0047fab7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047fc48;
        }
L_0047fae8: ;
        goto L_0047faf0;
L_0047faea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
L_0047faf0: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047fb1d;
        }
L_0047faf4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047fb1d;
        }
L_0047fafe: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0047fb1d;
        }
L_0047fb0a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0047fc48;
        }
L_0047fb1d: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0047fb56;
        }
L_0047fb22: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x400u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047fc48;
        }
L_0047fb56: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0047fbf8;
        }
L_0047fb65: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0047fb91;
        }
L_0047fb6a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047fbf8;
        }
L_0047fb91: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047fbba;
        }
L_0047fb95: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047fbba;
        }
L_0047fb9f: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0047fbba;
        }
L_0047fbab: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0047fbf8;
        }
L_0047fbba: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0047fca7;
        }
L_0047fbc3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0047fca7;
        }
L_0047fbf8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047fc06;
        }
L_0047fc02: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_0047fc21;
L_0047fc06: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047fc18;
        }
L_0047fc10: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_0047fc1e;
L_0047fc18: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_0047fc1e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_0047fc21: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + 0x13cu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0047fc33;
        }
L_0047fc2b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        goto L_0047fca1;
L_0047fc33: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047fc98;
        }
L_0047fc3d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_0047fca1;
L_0047fc48: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047fc56;
        }
L_0047fc52: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_0047fc71;
L_0047fc56: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047fc68;
        }
L_0047fc60: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_0047fc6e;
L_0047fc68: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_0047fc6e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_0047fc71: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + 0x13cu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0047fc83;
        }
L_0047fc7b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_0047fca1;
L_0047fc83: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047fc98;
        }
L_0047fc8d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_0047fca1;
L_0047fc98: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_0047fca1: ;
        MEM32(cpu, (cpu->esi + 0x140u)) = (uint32_t)(cpu->eax);
L_0047fca7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047fefa;
        }
L_0047fcb5: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047fefa;
        }
L_0047fcc3: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x2e8u)), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0047fefa;
        }
L_0047fcd0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047fce1;
        }
L_0047fcda: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x1b4u)) = (uint32_t)(cpu->eax);
L_0047fce1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0047fd01;
        }
L_0047fcee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047fcfd;
        }
L_0047fcf5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x34u)));
        goto L_0047fd07;
L_0047fcfd: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_0047fd07;
L_0047fd01: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
L_0047fd07: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0047fefa;
        }
L_0047fd10: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047fefa;
        }
L_0047fd1b: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x164u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0047fefa;
        }
L_0047fd2a: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0047fd60;
        }
L_0047fd2f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047fefa;
        }
L_0047fd60: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047fd8d;
        }
L_0047fd64: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047fd8d;
        }
L_0047fd6e: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0047fd8d;
        }
L_0047fd7a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0047fefa;
        }
L_0047fd8d: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0047fdcd;
        }
L_0047fd92: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047fefa;
        }
L_0047fdcd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047fefa;
        }
L_0047fddb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(0xffu);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0047fefa;
        }
L_0047fe08: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x154u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047fe12u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047fe17u;
        fn_00467670(cpu, 0x00467670u);
        if (__builtin_expect(cpu->eip != 0x0047fe17u, 0)) cpu_run_trampoline(cpu, 0x0047fe17u);
L_0047fe17: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x9u));
        if (CC_NE(cpu)) {
            goto L_0047fefa;
        }
L_0047fe25: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0047febf;
        }
L_0047fe30: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0047fe66;
        }
L_0047fe41: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x15cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x158u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        SET_BL(cpu, (uint8_t)(0x40u));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047febf;
        }
L_0047fe66: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047fe8d;
        }
L_0047fe6a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x158u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047fe8d;
        }
L_0047fe74: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0047fe8d;
        }
L_0047fe80: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x15cu))));
        if (CC_E(cpu)) {
            goto L_0047febf;
        }
L_0047fe8d: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0047fefa;
        }
L_0047fe92: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x15cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x158u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0047fefa;
        }
L_0047febf: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047fecb;
        }
L_0047fec3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x158u)));
        goto L_0047fecd;
L_0047fecb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0047fecd: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047fefa;
        }
L_0047fed1: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047fedd;
        }
L_0047fed5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x158u)));
        goto L_0047fedf;
L_0047fedd: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0047fedf: ;
        MEM32(cpu, (cpu->esi + 0x1e8u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x214u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x0047fef5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047fefau;
        fn_00467420(cpu, 0x00467420u);
        if (__builtin_expect(cpu->eip != 0x0047fefau, 0)) cpu_run_trampoline(cpu, 0x0047fefau);
L_0047fefa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0047ff3a;
        }
L_0047ff04: ;
        op_test8(cpu, BL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047ff3a;
        }
L_0047ff08: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047ff3a;
        }
L_0047ff12: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x2e8u)), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0047ff3a;
        }
L_0047ff1b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xb0u));
          cpu->last_call_va = 0x0047ff20u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ff26u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0047ff26u, 0)) cpu_run_trampoline(cpu, 0x0047ff26u); }
L_0047ff26: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xbfu))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
L_0047ff3a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00481c80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00481c80u: goto L_00481c80;
        case 0x00481ca1u: goto L_00481ca1;
        case 0x00481cc8u: goto L_00481cc8;
        case 0x00481ce0u: goto L_00481ce0;
        case 0x00481cedu: goto L_00481ced;
        case 0x00481cf9u: goto L_00481cf9;
        case 0x00481cfcu: goto L_00481cfc;
        default: cpu->eip = entry_eip; return;
    }
L_00481c80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->esi + 0x1c0u)) = (uint32_t)(0x589u);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00481c9cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481ca1u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00481ca1u, 0)) cpu_run_trampoline(cpu, 0x00481ca1u);
L_00481ca1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->last_call_va = 0x00481cc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481cc8u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00481cc8u, 0)) cpu_run_trampoline(cpu, 0x00481cc8u);
L_00481cc8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xe0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00481cfc;
        }
L_00481ce0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00481cfc;
        }
L_00481ced: ;
        cpu->edx = (uint32_t)(0x481d10u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481cf4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481cf9u;
        fn_00489b00(cpu, 0x00489b00u);
        if (__builtin_expect(cpu->eip != 0x00481cf9u, 0)) cpu_run_trampoline(cpu, 0x00481cf9u);
L_00481cf9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00481cfc: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x481d10u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00484a40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00484a40u: goto L_00484a40;
        case 0x00484a48u: goto L_00484a48;
        case 0x00484a57u: goto L_00484a57;
        case 0x00484a66u: goto L_00484a66;
        case 0x00484a7eu: goto L_00484a7e;
        case 0x00484a8fu: goto L_00484a8f;
        default: cpu->eip = entry_eip; return;
    }
L_00484a40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00484a43u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484a48u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x00484a48u, 0)) cpu_run_trampoline(cpu, 0x00484a48u);
L_00484a48: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00484a52u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484a57u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x00484a57u, 0)) cpu_run_trampoline(cpu, 0x00484a57u);
L_00484a57: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00484a7e;
        }
L_00484a66: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x484aa0u);
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00484a7e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484a8au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484a8fu;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00484a8fu, 0)) cpu_run_trampoline(cpu, 0x00484a8fu);
L_00484a8f: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x484aa0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00486d80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00486d80u: goto L_00486d80;
        case 0x00486d92u: goto L_00486d92;
        case 0x00486da0u: goto L_00486da0;
        case 0x00486db1u: goto L_00486db1;
        case 0x00486dc0u: goto L_00486dc0;
        default: cpu->eip = entry_eip; return;
    }
L_00486d80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00486da0;
        }
L_00486d92: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00486db1;
L_00486da0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486dacu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486db1u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00486db1u, 0)) cpu_run_trampoline(cpu, 0x00486db1u);
L_00486db1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486dbbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486dc0u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x00486dc0u, 0)) cpu_run_trampoline(cpu, 0x00486dc0u);
L_00486dc0: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x486dd0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00488cb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00488cb0u: goto L_00488cb0;
        case 0x00488cc0u: goto L_00488cc0;
        case 0x00488cc8u: goto L_00488cc8;
        case 0x00488ccau: goto L_00488cca;
        case 0x00488cf1u: goto L_00488cf1;
        case 0x00488cffu: goto L_00488cff;
        case 0x00488d10u: goto L_00488d10;
        case 0x00488d19u: goto L_00488d19;
        default: cpu->eip = entry_eip; return;
    }
L_00488cb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00488cc8;
        }
L_00488cc0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00488cca;
L_00488cc8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00488cca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u) + 0x1u));
        MEM32(cpu, (cpu->esi + 0x1acu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00488cff;
        }
L_00488cf1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->ecx);
        goto L_00488d10;
L_00488cff: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->last_call_va = 0x00488d0bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488d10u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00488d10u, 0)) cpu_run_trampoline(cpu, 0x00488d10u);
L_00488d10: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488d14u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488d19u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00488d19u, 0)) cpu_run_trampoline(cpu, 0x00488d19u);
L_00488d19: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x488d30u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048a8b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048a8b0u: goto L_0048a8b0;
        case 0x0048a8c0u: goto L_0048a8c0;
        case 0x0048a8c5u: goto L_0048a8c5;
        case 0x0048a8cfu: goto L_0048a8cf;
        case 0x0048a8d4u: goto L_0048a8d4;
        case 0x0048a8deu: goto L_0048a8de;
        case 0x0048a8e8u: goto L_0048a8e8;
        case 0x0048a8edu: goto L_0048a8ed;
        case 0x0048a8f7u: goto L_0048a8f7;
        case 0x0048a909u: goto L_0048a909;
        case 0x0048a910u: goto L_0048a910;
        default: cpu->eip = entry_eip; return;
    }
L_0048a8b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048a8c5;
        }
L_0048a8c0: ;
        cpu->last_call_va = 0x0048a8c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a8c5u;
        fn_00472810(cpu, 0x00472810u);
        if (__builtin_expect(cpu->eip != 0x0048a8c5u, 0)) cpu_run_trampoline(cpu, 0x0048a8c5u);
L_0048a8c5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048a8de;
        }
L_0048a8cf: ;
        cpu->last_call_va = 0x0048a8cfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a8d4u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048a8d4u, 0)) cpu_run_trampoline(cpu, 0x0048a8d4u);
L_0048a8d4: ;
        MEM32(cpu, (cpu->esi + 0xc8u)) = (uint32_t)(0x0u);
L_0048a8de: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048a8f7;
        }
L_0048a8e8: ;
        cpu->last_call_va = 0x0048a8e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a8edu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048a8edu, 0)) cpu_run_trampoline(cpu, 0x0048a8edu);
L_0048a8ed: ;
        MEM32(cpu, (cpu->esi + 0xc4u)) = (uint32_t)(0x0u);
L_0048a8f7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->ecx + 0x3cu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->last_call_va = 0x0048a904u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a909u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0048a909u, 0)) cpu_run_trampoline(cpu, 0x0048a909u);
L_0048a909: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048a90bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a910u;
        fn_0047cf30(cpu, 0x0047cf30u);
        if (__builtin_expect(cpu->eip != 0x0048a910u, 0)) cpu_run_trampoline(cpu, 0x0048a910u);
L_0048a910: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048ce20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048ce20u: goto L_0048ce20;
        case 0x0048ce2bu: goto L_0048ce2b;
        case 0x0048ce3bu: goto L_0048ce3b;
        case 0x0048ce48u: goto L_0048ce48;
        case 0x0048ce6bu: goto L_0048ce6b;
        case 0x0048ce7bu: goto L_0048ce7b;
        case 0x0048ce7fu: goto L_0048ce7f;
        case 0x0048ce84u: goto L_0048ce84;
        case 0x0048cebfu: goto L_0048cebf;
        case 0x0048cec8u: goto L_0048cec8;
        case 0x0048cecbu: goto L_0048cecb;
        case 0x0048cee4u: goto L_0048cee4;
        case 0x0048cf05u: goto L_0048cf05;
        case 0x0048cf0cu: goto L_0048cf0c;
        case 0x0048cf25u: goto L_0048cf25;
        default: cpu->eip = entry_eip; return;
    }
L_0048ce20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0048ce26u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ce2bu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0048ce2bu, 0)) cpu_run_trampoline(cpu, 0x0048ce2bu);
L_0048ce2b: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xc8u));
        if (CC_GE(cpu)) {
            goto L_0048cecb;
        }
L_0048ce3b: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x194u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048cecb;
        }
L_0048ce48: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)))));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->last_call_va = 0x0048ce66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ce6bu;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048ce6bu, 0)) cpu_run_trampoline(cpu, 0x0048ce6bu);
L_0048ce6b: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0xe4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048ce76u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ce7bu;
        fn_004697b0(cpu, 0x004697b0u);
        if (__builtin_expect(cpu->eip != 0x0048ce7bu, 0)) cpu_run_trampoline(cpu, 0x0048ce7bu);
L_0048ce7b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0048cecb;
        }
L_0048ce7f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7u));
        if (CC_G(cpu)) {
            goto L_0048cecb;
        }
L_0048ce84: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edx);
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048cf25;
        }
L_0048cebf: ;
        cpu->edx = (uint32_t)(0x481980u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0048cec6u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048cec8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0048cec8u, 0)) cpu_run_trampoline(cpu, 0x0048cec8u); }
L_0048cec8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048cecb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x0048cedfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048cee4u;
        fn_0047e910(cpu, 0x0047e910u);
        if (__builtin_expect(cpu->eip != 0x0048cee4u, 0)) cpu_run_trampoline(cpu, 0x0048cee4u);
L_0048cee4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM16(cpu, (cpu->esi + 0x20cu)) = (uint16_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx + 0x34u)) = (uint32_t)(0x48b7a0u);
        MEM8(cpu, (cpu->esi + 0x30fu)) = (uint8_t)(0xcu);
        cpu->last_call_va = 0x0048cf00u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048cf05u;
        fn_0046ce70(cpu, 0x0046ce70u);
        if (__builtin_expect(cpu->eip != 0x0048cf05u, 0)) cpu_run_trampoline(cpu, 0x0048cf05u);
L_0048cf05: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048cf07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048cf0cu;
        fn_0046ce40(cpu, 0x0046ce40u);
        if (__builtin_expect(cpu->eip != 0x0048cf0cu, 0)) cpu_run_trampoline(cpu, 0x0048cf0cu);
L_0048cf0c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x104u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->ecx);
L_0048cf25: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048e4a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048e4a0u: goto L_0048e4a0;
        case 0x0048e4b7u: goto L_0048e4b7;
        case 0x0048e4c4u: goto L_0048e4c4;
        case 0x0048e4d3u: goto L_0048e4d3;
        case 0x0048e4d7u: goto L_0048e4d7;
        case 0x0048e4e1u: goto L_0048e4e1;
        case 0x0048e4e9u: goto L_0048e4e9;
        case 0x0048e4efu: goto L_0048e4ef;
        case 0x0048e4f2u: goto L_0048e4f2;
        case 0x0048e4fcu: goto L_0048e4fc;
        case 0x0048e501u: goto L_0048e501;
        case 0x0048e50bu: goto L_0048e50b;
        case 0x0048e516u: goto L_0048e516;
        case 0x0048e51fu: goto L_0048e51f;
        case 0x0048e52bu: goto L_0048e52b;
        case 0x0048e535u: goto L_0048e535;
        case 0x0048e53cu: goto L_0048e53c;
        case 0x0048e540u: goto L_0048e540;
        case 0x0048e54du: goto L_0048e54d;
        case 0x0048e550u: goto L_0048e550;
        case 0x0048e590u: goto L_0048e590;
        case 0x0048e599u: goto L_0048e599;
        case 0x0048e5a8u: goto L_0048e5a8;
        case 0x0048e5afu: goto L_0048e5af;
        default: cpu->eip = entry_eip; return;
    }
L_0048e4a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0048e4b2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e4b7u;
        fn_0048e0c0(cpu, 0x0048e0c0u);
        if (__builtin_expect(cpu->eip != 0x0048e4b7u, 0)) cpu_run_trampoline(cpu, 0x0048e4b7u);
L_0048e4b7: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048e4bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e4c4u;
        fn_0048e0c0(cpu, 0x0048e0c0u);
        if (__builtin_expect(cpu->eip != 0x0048e4c4u, 0)) cpu_run_trampoline(cpu, 0x0048e4c4u);
L_0048e4c4: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x8u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048e4d7;
        }
L_0048e4d3: ;
        cpu->eax = (uint32_t)(cpu->edx);
        goto L_0048e4f2;
L_0048e4d7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048e4e9;
        }
L_0048e4e1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        goto L_0048e4ef;
L_0048e4e9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
L_0048e4ef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_0048e4f2: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048e501;
        }
L_0048e4fc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        goto L_0048e51f;
L_0048e501: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048e516;
        }
L_0048e50b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        goto L_0048e51f;
L_0048e516: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
L_0048e51f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048e526u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e52bu;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048e52bu, 0)) cpu_run_trampoline(cpu, 0x0048e52bu);
L_0048e52b: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1au))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0048e53c;
        }
L_0048e535: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x51u))));
        goto L_0048e550;
L_0048e53c: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0048e54d;
        }
L_0048e540: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x51u))));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0048e54d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0048e550: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x554910u))));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xeu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x554710u))));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xeu)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->esi + 0x34u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x38u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048e5a8;
        }
L_0048e590: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0048e594u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e599u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0048e599u, 0)) cpu_run_trampoline(cpu, 0x0048e599u);
L_0048e599: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->last_call_va = 0x0048e5a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e5a8u;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0048e5a8u, 0)) cpu_run_trampoline(cpu, 0x0048e5a8u);
L_0048e5a8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048e5aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e5afu;
        fn_0048de20(cpu, 0x0048de20u);
        if (__builtin_expect(cpu->eip != 0x0048e5afu, 0)) cpu_run_trampoline(cpu, 0x0048e5afu);
L_0048e5af: ;
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48e5c0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048fcf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048fcf0u: goto L_0048fcf0;
        case 0x0048fd02u: goto L_0048fd02;
        case 0x0048fd0au: goto L_0048fd0a;
        case 0x0048fd11u: goto L_0048fd11;
        default: cpu->eip = entry_eip; return;
    }
L_0048fcf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x66u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048fcfdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fd02u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048fd02u, 0)) cpu_run_trampoline(cpu, 0x0048fd02u);
L_0048fd02: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->last_call_va = 0x0048fd05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fd0au;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0048fd0au, 0)) cpu_run_trampoline(cpu, 0x0048fd0au);
L_0048fd0a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048fd0cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fd11u;
        fn_0045dc70(cpu, 0x0045dc70u);
        if (__builtin_expect(cpu->eip != 0x0048fd11u, 0)) cpu_run_trampoline(cpu, 0x0048fd11u);
L_0048fd11: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004906b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004906b0u: goto L_004906b0;
        case 0x004906bbu: goto L_004906bb;
        case 0x004906ccu: goto L_004906cc;
        case 0x004906d6u: goto L_004906d6;
        case 0x004906ddu: goto L_004906dd;
        default: cpu->eip = entry_eip; return;
    }
L_004906b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004906cc;
        }
L_004906bb: ;
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        { uint32_t _a = (cpu->ecx + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x80000000u)); MEM32(cpu, _a) = _v; }
L_004906cc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004906d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004906d6u;
        fn_0046e990(cpu, 0x0046e990u);
        if (__builtin_expect(cpu->eip != 0x004906d6u, 0)) cpu_run_trampoline(cpu, 0x004906d6u);
L_004906d6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004906d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004906ddu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x004906ddu, 0)) cpu_run_trampoline(cpu, 0x004906ddu);
L_004906dd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491550(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491550u: goto L_00491550;
        case 0x0049155eu: goto L_0049155e;
        case 0x00491564u: goto L_00491564;
        case 0x00491566u: goto L_00491566;
        case 0x0049156du: goto L_0049156d;
        default: cpu->eip = entry_eip; return;
    }
L_00491550: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_AE(cpu)) {
            goto L_0049156d;
        }
L_0049155e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00491566;
        }
L_00491564: ;
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00491564u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491566u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00491566u, 0)) cpu_run_trampoline(cpu, 0x00491566u); }
L_00491566: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_B(cpu)) {
            goto L_0049155e;
        }
L_0049156d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492540(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492540u: goto L_00492540;
        case 0x00492550u: goto L_00492550;
        case 0x00492559u: goto L_00492559;
        default: cpu->eip = entry_eip; return;
    }
L_00492540: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        if (CC_NE(cpu)) {
            goto L_00492559;
        }
L_00492550: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        op_mul32(cpu, cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_00492559: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        op_mul32(cpu, cpu->ecx);
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        op_mul32(cpu, MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        op_mul32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_004930d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004930d0u: goto L_004930d0;
        case 0x004930dcu: goto L_004930dc;
        default: cpu->eip = entry_eip; return;
    }
L_004930d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004930d7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004930dcu;
        fn_00492a60(cpu, 0x00492a60u);
        if (__builtin_expect(cpu->eip != 0x004930dcu, 0)) cpu_run_trampoline(cpu, 0x004930dcu);
L_004930dc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00494eb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00494eb0u: goto L_00494eb0;
        case 0x00494ebdu: goto L_00494ebd;
        case 0x00494ec4u: goto L_00494ec4;
        case 0x00494ed5u: goto L_00494ed5;
        case 0x00494edau: goto L_00494eda;
        case 0x00494ee4u: goto L_00494ee4;
        default: cpu->eip = entry_eip; return;
    }
L_00494eb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4da1f0u));
        if (CC_B(cpu)) {
            goto L_00494eda;
        }
L_00494ebd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4da450u));
        if (CC_A(cpu)) {
            goto L_00494eda;
        }
L_00494ec4: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x4da1f0u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00494ed0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494ed5u;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x00494ed5u, 0)) cpu_run_trampoline(cpu, 0x00494ed5u);
L_00494ed5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00494eda: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1c8u));
          cpu->last_call_va = 0x00494edeu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494ee4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00494ee4u, 0)) cpu_run_trampoline(cpu, 0x00494ee4u); }
L_00494ee4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00496f70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00496f70u: goto L_00496f70;
        case 0x00496f75u: goto L_00496f75;
        default: cpu->eip = entry_eip; return;
    }
L_00496f70: ;
        cpu->last_call_va = 0x00496f70u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496f75u;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x00496f75u, 0)) cpu_run_trampoline(cpu, 0x00496f75u);
L_00496f75: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004983e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004983e0u: goto L_004983e0;
        case 0x004983edu: goto L_004983ed;
        case 0x004983f2u: goto L_004983f2;
        case 0x004983fcu: goto L_004983fc;
        case 0x00498407u: goto L_00498407;
        case 0x00498413u: goto L_00498413;
        case 0x00498425u: goto L_00498425;
        case 0x0049842fu: goto L_0049842f;
        case 0x00498436u: goto L_00498436;
        case 0x0049843eu: goto L_0049843e;
        case 0x00498447u: goto L_00498447;
        case 0x00498451u: goto L_00498451;
        case 0x00498479u: goto L_00498479;
        case 0x0049847eu: goto L_0049847e;
        case 0x004984a3u: goto L_004984a3;
        case 0x004984a6u: goto L_004984a6;
        default: cpu->eip = entry_eip; return;
    }
L_004983e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(0x19930520u));
        if (CC_E(cpu)) {
            goto L_004983f2;
        }
L_004983ed: ;
        cpu->last_call_va = 0x004983edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004983f2u;
        fn_00498ef0(cpu, 0x00498ef0u);
        if (__builtin_expect(cpu->eip != 0x004983f2u, 0)) cpu_run_trampoline(cpu, 0x004983f2u);
L_004983f2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x4u)), (uint8_t)(0x66u));
        if (CC_E(cpu)) {
            goto L_0049842f;
        }
L_004983fc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004984a6;
        }
L_00498407: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004984a6;
        }
L_00498413: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00498420u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498425u;
        fn_00498850(cpu, 0x00498850u);
        if (__builtin_expect(cpu->eip != 0x00498425u, 0)) cpu_run_trampoline(cpu, 0x00498425u);
L_00498425: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049842f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004984a6;
        }
L_00498436: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0xe06d7363u));
        if (CC_NE(cpu)) {
            goto L_0049847e;
        }
L_0049843e: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x14u)), (uint32_t)(0x19930520u));
        if (CC_BE(cpu)) {
            goto L_0049847e;
        }
L_00498447: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0049847e;
        }
L_00498451: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->ecx;
          cpu->last_call_va = 0x00498477u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498479u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00498479u, 0)) cpu_run_trampoline(cpu, 0x00498479u); }
L_00498479: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049847e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049849eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004984a3u;
        fn_004984b0(cpu, 0x004984b0u);
        if (__builtin_expect(cpu->eip != 0x004984a3u, 0)) cpu_run_trampoline(cpu, 0x004984a3u);
L_004984a3: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
L_004984a6: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00499240(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00499240u: goto L_00499240;
        case 0x00499258u: goto L_00499258;
        case 0x0049925eu: goto L_0049925e;
        case 0x00499265u: goto L_00499265;
        case 0x00499269u: goto L_00499269;
        case 0x00499273u: goto L_00499273;
        case 0x00499277u: goto L_00499277;
        case 0x00499279u: goto L_00499279;
        default: cpu->eip = entry_eip; return;
    }
L_00499240: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4da03cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00499269;
        }
L_00499258: ;
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->ecx * 4u)));
L_0049925e: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_00499269;
        }
L_00499265: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0049925e;
        }
L_00499269: ;
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->ecx * 4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_00499277;
        }
L_00499273: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00499279;
        }
L_00499277: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00499279: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049ac10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049ac10u: goto L_0049ac10;
        case 0x0049ac26u: goto L_0049ac26;
        case 0x0049ac36u: goto L_0049ac36;
        case 0x0049ac41u: goto L_0049ac41;
        case 0x0049ac4fu: goto L_0049ac4f;
        case 0x0049ac55u: goto L_0049ac55;
        case 0x0049ac5cu: goto L_0049ac5c;
        case 0x0049ac63u: goto L_0049ac63;
        case 0x0049ac6du: goto L_0049ac6d;
        case 0x0049ac77u: goto L_0049ac77;
        case 0x0049ac7au: goto L_0049ac7a;
        case 0x0049ac81u: goto L_0049ac81;
        case 0x0049ac84u: goto L_0049ac84;
        case 0x0049ac8eu: goto L_0049ac8e;
        case 0x0049ac94u: goto L_0049ac94;
        case 0x0049ac9bu: goto L_0049ac9b;
        case 0x0049acabu: goto L_0049acab;
        case 0x0049acadu: goto L_0049acad;
        case 0x0049accfu: goto L_0049accf;
        case 0x0049acdau: goto L_0049acda;
        case 0x0049acf5u: goto L_0049acf5;
        case 0x0049acf7u: goto L_0049acf7;
        case 0x0049ad01u: goto L_0049ad01;
        case 0x0049ad0au: goto L_0049ad0a;
        case 0x0049ad2au: goto L_0049ad2a;
        case 0x0049ad2cu: goto L_0049ad2c;
        case 0x0049ad50u: goto L_0049ad50;
        case 0x0049ad5fu: goto L_0049ad5f;
        case 0x0049ad62u: goto L_0049ad62;
        case 0x0049ad69u: goto L_0049ad69;
        default: cpu->eip = entry_eip; return;
    }
L_0049ac10: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x12u);
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0049ac21u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ac26u;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x0049ac26u, 0)) cpu_run_trampoline(cpu, 0x0049ac26u);
L_0049ac26: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->ebp = (uint32_t)(0x556a60u);
L_0049ac36: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049acf7;
        }
L_0049ac41: ;
        cpu->eax = (uint32_t)((cpu->esi + 0x480u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_0049accf;
        }
L_0049ac4f: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x4u)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0049ac9b;
        }
L_0049ac55: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049ac84;
        }
L_0049ac5c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x11u);
        cpu->last_call_va = 0x0049ac5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ac63u;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x0049ac63u, 0)) cpu_run_trampoline(cpu, 0x0049ac63u);
L_0049ac63: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049ac7a;
        }
L_0049ac6d: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab104u));
          cpu->last_call_va = 0x0049ac71u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ac77u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049ac77u, 0)) cpu_run_trampoline(cpu, 0x0049ac77u); }
L_0049ac77: ;
        { uint32_t _a = (cpu->esi + 0x8u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0049ac7a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x11u);
        cpu->last_call_va = 0x0049ac7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ac81u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049ac81u, 0)) cpu_run_trampoline(cpu, 0x0049ac81u);
L_0049ac81: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049ac84: ;
        cpu->edi = (uint32_t)((cpu->esi + 0xcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab1c8u));
          cpu->last_call_va = 0x0049ac88u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ac8eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049ac8eu, 0)) cpu_run_trampoline(cpu, 0x0049ac8eu); }
L_0049ac8e: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x4u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0049acad;
        }
L_0049ac94: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab110u));
          cpu->last_call_va = 0x0049ac95u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ac9bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049ac9bu, 0)) cpu_run_trampoline(cpu, 0x0049ac9bu); }
L_0049ac9b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x24u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x480u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_B(cpu)) {
            goto L_0049ac4f;
        }
L_0049acab: ;
        goto L_0049accf;
L_0049acad: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0xffffffffu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x38e38e39u);
        op_imul32_1(cpu, cpu->esi);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->edx);
L_0049accf: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esp + 0x10u)), (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0049ad62;
        }
L_0049acda: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x20u)));
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x556b60u));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_0049ac36;
        }
L_0049acf5: ;
        goto L_0049ad62;
L_0049acf7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x480u);
        cpu->last_call_va = 0x0049acfcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ad01u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049ad01u, 0)) cpu_run_trampoline(cpu, 0x0049ad01u);
L_0049ad01: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0049ad62;
        }
L_0049ad0a: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x556b60u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x480u));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x20u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, ((cpu->edi * 4u) + 0x556a60u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x556b60u)) = (uint32_t)(cpu->ebx);
        if (CC_AE(cpu)) {
            goto L_0049ad50;
        }
L_0049ad2a: ;
        SET_CL(cpu, (uint8_t)(0xau));
L_0049ad2c: ;
        MEM8(cpu, (cpu->eax + 0x4u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0xffffffffu);
        MEM8(cpu, (cpu->eax + 0x5u)) = (uint8_t)(CL(cpu));
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x556a60u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x24u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x480u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_B(cpu)) {
            goto L_0049ad2c;
        }
L_0049ad50: ;
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049ad5au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ad5fu;
        fn_0049af20(cpu, 0x0049af20u);
        if (__builtin_expect(cpu->eip != 0x0049ad5fu, 0)) cpu_run_trampoline(cpu, 0x0049ad5fu);
L_0049ad5f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049ad62: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x12u);
        cpu->last_call_va = 0x0049ad64u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ad69u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049ad69u, 0)) cpu_run_trampoline(cpu, 0x0049ad69u);
L_0049ad69: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049c510(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c510u: goto L_0049c510;
        case 0x0049c55cu: goto L_0049c55c;
        case 0x0049c568u: goto L_0049c568;
        case 0x0049c573u: goto L_0049c573;
        case 0x0049c57du: goto L_0049c57d;
        case 0x0049c58au: goto L_0049c58a;
        case 0x0049c599u: goto L_0049c599;
        case 0x0049c5aau: goto L_0049c5aa;
        case 0x0049c5b1u: goto L_0049c5b1;
        case 0x0049c5b2u: goto L_0049c5b2;
        case 0x0049c5c0u: goto L_0049c5c0;
        case 0x0049c5cau: goto L_0049c5ca;
        case 0x0049c5d9u: goto L_0049c5d9;
        case 0x0049c5ddu: goto L_0049c5dd;
        case 0x0049c5f0u: goto L_0049c5f0;
        case 0x0049c5feu: goto L_0049c5fe;
        case 0x0049c60fu: goto L_0049c60f;
        case 0x0049c621u: goto L_0049c621;
        case 0x0049c62du: goto L_0049c62d;
        case 0x0049c631u: goto L_0049c631;
        case 0x0049c63bu: goto L_0049c63b;
        case 0x0049c65au: goto L_0049c65a;
        case 0x0049c66bu: goto L_0049c66b;
        case 0x0049c68cu: goto L_0049c68c;
        case 0x0049c68fu: goto L_0049c68f;
        case 0x0049c691u: goto L_0049c691;
        case 0x0049c6b7u: goto L_0049c6b7;
        case 0x0049c6ccu: goto L_0049c6cc;
        case 0x0049c6d1u: goto L_0049c6d1;
        case 0x0049c6d7u: goto L_0049c6d7;
        default: cpu->eip = entry_eip; return;
    }
L_0049c510: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xau))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x8000u)));
        cpu->ebp = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x6u)));
        MEM32(cpu, (cpu->esp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x7fffu)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x3fffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x34u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xffffc001u));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0049c58a;
        }
L_0049c55c: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x10u));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049c563u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c568u;
        fn_0049c430(cpu, 0x0049c430u);
        if (__builtin_expect(cpu->eip != 0x0049c568u, 0)) cpu_run_trampoline(cpu, 0x0049c568u);
L_0049c568: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049c68f;
        }
L_0049c573: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049c578u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c57du;
        fn_0049c420(cpu, 0x0049c420u);
        if (__builtin_expect(cpu->eip != 0x0049c57du, 0)) cpu_run_trampoline(cpu, 0x0049c57du);
L_0049c57d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(0x2u);
        goto L_0049c691;
L_0049c58a: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x10u));
        cpu->ecx = (uint32_t)((cpu->esp + 0x1cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049c594u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c599u;
        fn_0049c400(cpu, 0x0049c400u);
        if (__builtin_expect(cpu->eip != 0x0049c599u, 0)) cpu_run_trampoline(cpu, 0x0049c599u);
L_0049c599: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049c5a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c5aau;
        fn_0049c360(cpu, 0x0049c360u);
        if (__builtin_expect(cpu->eip != 0x0049c5aau, 0)) cpu_run_trampoline(cpu, 0x0049c5aau);
L_0049c5aa: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049c5b2;
        }
L_0049c5b1: ;
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
L_0049c5b2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0049c5d9;
        }
L_0049c5c0: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049c5c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c5cau;
        fn_0049c420(cpu, 0x0049c420u);
        if (__builtin_expect(cpu->eip != 0x0049c5cau, 0)) cpu_run_trampoline(cpu, 0x0049c5cau);
L_0049c5ca: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(0x2u);
        goto L_0049c691;
L_0049c5d9: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0049c62d;
        }
L_0049c5dd: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x10u));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esp + 0x1cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049c5ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c5f0u;
        fn_0049c400(cpu, 0x0049c400u);
        if (__builtin_expect(cpu->eip != 0x0049c5f0u, 0)) cpu_run_trampoline(cpu, 0x0049c5f0u);
L_0049c5f0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049c5f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c5feu;
        fn_0049c450(cpu, 0x0049c450u);
        if (__builtin_expect(cpu->eip != 0x0049c5feu, 0)) cpu_run_trampoline(cpu, 0x0049c5feu);
L_0049c5fe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049c60au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c60fu;
        fn_0049c360(cpu, 0x0049c360u);
        if (__builtin_expect(cpu->eip != 0x0049c60fu, 0)) cpu_run_trampoline(cpu, 0x0049c60fu);
L_0049c60f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->eax = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049c61cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c621u;
        fn_0049c450(cpu, 0x0049c450u);
        if (__builtin_expect(cpu->eip != 0x0049c621u, 0)) cpu_run_trampoline(cpu, 0x0049c621u);
L_0049c621: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(0x2u);
        goto L_0049c691;
L_0049c62d: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->edi))));
        if (CC_L(cpu)) {
            goto L_0049c66b;
        }
L_0049c631: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049c636u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c63bu;
        fn_0049c420(cpu, 0x0049c420u);
        if (__builtin_expect(cpu->eip != 0x0049c63bu, 0)) cpu_run_trampoline(cpu, 0x0049c63bu);
L_0049c63b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)((cpu->esp + 0x10u));
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(0x80000000u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049c655u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c65au;
        fn_0049c450(cpu, 0x0049c450u);
        if (__builtin_expect(cpu->eip != 0x0049c65au, 0)) cpu_run_trampoline(cpu, 0x0049c65au);
L_0049c65a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x1u);
        goto L_0049c691;
L_0049c66b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->edx = (uint32_t)((cpu->esp + 0x10u));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0x7fffffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049c687u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c68cu;
        fn_0049c450(cpu, 0x0049c450u);
        if (__builtin_expect(cpu->eip != 0x0049c68cu, 0)) cpu_run_trampoline(cpu, 0x0049c68cu);
L_0049c68c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_0049c68f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0049c691: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->ecx = (uint32_t)(0x1fu);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ebp = (uint32_t)(op_neg32(cpu, cpu->ebp));
        cpu->ebp = (uint32_t)(op_sbb32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(0x80000000u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->ebp)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0049c6cc;
        }
L_0049c6b7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049c6cc: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x20u));
        if (CC_NE(cpu)) {
            goto L_0049c6d7;
        }
L_0049c6d1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->esi);
L_0049c6d7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049df90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049df90u: goto L_0049df90;
        case 0x0049df9au: goto L_0049df9a;
        case 0x0049dfb0u: goto L_0049dfb0;
        case 0x0049dfc2u: goto L_0049dfc2;
        case 0x0049dfcbu: goto L_0049dfcb;
        case 0x0049dfd7u: goto L_0049dfd7;
        case 0x0049dfeau: goto L_0049dfea;
        case 0x0049e002u: goto L_0049e002;
        case 0x0049e007u: goto L_0049e007;
        case 0x0049e014u: goto L_0049e014;
        case 0x0049e016u: goto L_0049e016;
        case 0x0049e022u: goto L_0049e022;
        case 0x0049e02au: goto L_0049e02a;
        case 0x0049e030u: goto L_0049e030;
        case 0x0049e032u: goto L_0049e032;
        case 0x0049e037u: goto L_0049e037;
        case 0x0049e03cu: goto L_0049e03c;
        case 0x0049e041u: goto L_0049e041;
        case 0x0049e047u: goto L_0049e047;
        case 0x0049e04au: goto L_0049e04a;
        case 0x0049e051u: goto L_0049e051;
        case 0x0049e061u: goto L_0049e061;
        case 0x0049e071u: goto L_0049e071;
        case 0x0049e073u: goto L_0049e073;
        case 0x0049e07cu: goto L_0049e07c;
        case 0x0049e085u: goto L_0049e085;
        case 0x0049e08fu: goto L_0049e08f;
        case 0x0049e09du: goto L_0049e09d;
        case 0x0049e0a2u: goto L_0049e0a2;
        case 0x0049e0aeu: goto L_0049e0ae;
        case 0x0049e0b5u: goto L_0049e0b5;
        case 0x0049e0b7u: goto L_0049e0b7;
        case 0x0049e0c0u: goto L_0049e0c0;
        case 0x0049e0d0u: goto L_0049e0d0;
        default: cpu->eip = entry_eip; return;
    }
L_0049df90: ;
        cpu->eax = (uint32_t)(0x1004u);
        cpu->last_call_va = 0x0049df95u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049df9au;
        fn_00491330(cpu, 0x00491330u);
        if (__builtin_expect(cpu->eip != 0x0049df9au, 0)) cpu_run_trampoline(cpu, 0x0049df9au);
L_0049df9a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x100cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049dfabu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049dfb0u;
        fn_004993e0(cpu, 0x004993e0u);
        if (__builtin_expect(cpu->eip != 0x0049dfb0u, 0)) cpu_run_trampoline(cpu, 0x0049dfb0u);
L_0049dfb0: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xffffffffu));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0049e0d0;
        }
L_0049dfc2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049dfc6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049dfcbu;
        fn_004993e0(cpu, 0x004993e0u);
        if (__builtin_expect(cpu->eip != 0x0049dfcbu, 0)) cpu_run_trampoline(cpu, 0x0049dfcbu);
L_0049dfcb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049e0d0;
        }
L_0049dfd7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x101cu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0049e071;
        }
L_0049dfea: ;
        cpu->ecx = (uint32_t)(0x400u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->esp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8000u);
        op_rep_stosd(cpu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049dffdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e002u;
        fn_0049f470(cpu, 0x0049f470u);
        if (__builtin_expect(cpu->eip != 0x0049e002u, 0)) cpu_run_trampoline(cpu, 0x0049e002u);
L_0049e002: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edi = (uint32_t)(cpu->eax);
L_0049e007: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1000u));
        cpu->eax = (uint32_t)(0x1000u);
        if (CC_GE(cpu)) {
            goto L_0049e016;
        }
L_0049e014: ;
        cpu->eax = (uint32_t)(cpu->esi);
L_0049e016: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esp + 0x18u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049e01du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e022u;
        fn_00496ce0(cpu, 0x00496ce0u);
        if (__builtin_expect(cpu->eip != 0x0049e022u, 0)) cpu_run_trampoline(cpu, 0x0049e022u);
L_0049e022: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049e032;
        }
L_0049e02a: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0049e04a;
        }
L_0049e030: ;
        goto L_0049e007;
L_0049e032: ;
        cpu->last_call_va = 0x0049e032u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e037u;
        fn_00496f80(cpu, 0x00496f80u);
        if (__builtin_expect(cpu->eip != 0x0049e037u, 0)) cpu_run_trampoline(cpu, 0x0049e037u);
L_0049e037: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x5u));
        if (CC_NE(cpu)) {
            goto L_0049e047;
        }
L_0049e03c: ;
        cpu->last_call_va = 0x0049e03cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e041u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x0049e041u, 0)) cpu_run_trampoline(cpu, 0x0049e041u);
L_0049e041: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0xdu);
L_0049e047: ;
        cpu->ebp = (uint32_t)(op_or32(cpu, cpu->ebp, (uint32_t)(0xffffffffu)));
L_0049e04a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049e04cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e051u;
        fn_0049f470(cpu, 0x0049f470u);
        if (__builtin_expect(cpu->eip != 0x0049e051u, 0)) cpu_run_trampoline(cpu, 0x0049e051u);
L_0049e051: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049e05cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e061u;
        fn_004993e0(cpu, 0x004993e0u);
        if (__builtin_expect(cpu->eip != 0x0049e061u, 0)) cpu_run_trampoline(cpu, 0x0049e061u);
L_0049e061: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1004u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049e071: ;
        if (CC_GE(cpu)) {
            goto L_0049e0b7;
        }
L_0049e073: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049e077u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e07cu;
        fn_004993e0(cpu, 0x004993e0u);
        if (__builtin_expect(cpu->eip != 0x0049e07cu, 0)) cpu_run_trampoline(cpu, 0x0049e07cu);
L_0049e07c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049e080u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e085u;
        fn_0049aed0(cpu, 0x0049aed0u);
        if (__builtin_expect(cpu->eip != 0x0049e085u, 0)) cpu_run_trampoline(cpu, 0x0049e085u);
L_0049e085: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab190u));
          cpu->last_call_va = 0x0049e089u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e08fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049e08fu, 0)) cpu_run_trampoline(cpu, 0x0049e08fu); }
L_0049e08f: ;
        cpu->ebp = (uint32_t)(cpu->eax);
        cpu->ebp = (uint32_t)(op_neg32(cpu, cpu->ebp));
        cpu->ebp = (uint32_t)(op_sbb32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        cpu->ebp = (uint32_t)(op_neg32(cpu, cpu->ebp));
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0049e0b7;
        }
L_0049e09d: ;
        cpu->last_call_va = 0x0049e09du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e0a2u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x0049e0a2u, 0)) cpu_run_trampoline(cpu, 0x0049e0a2u);
L_0049e0a2: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0xdu);
        { uint32_t _t = MEM32(cpu, (0x4ab0a8u));
          cpu->last_call_va = 0x0049e0a8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e0aeu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049e0aeu, 0)) cpu_run_trampoline(cpu, 0x0049e0aeu); }
L_0049e0ae: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049e0b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e0b5u;
        fn_00496f80(cpu, 0x00496f80u);
        if (__builtin_expect(cpu->eip != 0x0049e0b5u, 0)) cpu_run_trampoline(cpu, 0x0049e0b5u);
L_0049e0b5: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
L_0049e0b7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049e0bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e0c0u;
        fn_004993e0(cpu, 0x004993e0u);
        if (__builtin_expect(cpu->eip != 0x0049e0c0u, 0)) cpu_run_trampoline(cpu, 0x0049e0c0u);
L_0049e0c0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1004u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049e0d0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1004u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0610(CPU* cpu, uint32_t entry_eip) {
L_004a0610: ;
        cpu->eax = (uint32_t)(0xfffffffdu);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a10e4(CPU* cpu, uint32_t entry_eip) {
L_004a10e4: ;
        cpu_jmp_indirect(cpu, MEM32(cpu, (0x4ab2a0u))); return;
}

void fn_004a1b52(CPU* cpu, uint32_t entry_eip) {
L_004a1b52: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a25ba(CPU* cpu, uint32_t entry_eip) {
L_004a25ba: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a3016(CPU* cpu, uint32_t entry_eip) {
L_004a3016: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x4u))));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x4u))));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a3aff(CPU* cpu, uint32_t entry_eip) {
L_004a3aff: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x4u))));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a4556(CPU* cpu, uint32_t entry_eip) {
L_004a4556: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi))));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a4ef8(CPU* cpu, uint32_t entry_eip) {
L_004a4ef8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a5ee4(CPU* cpu, uint32_t entry_eip) {
L_004a5ee4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a66a4(CPU* cpu, uint32_t entry_eip) {
L_004a66a4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6e5e(CPU* cpu, uint32_t entry_eip) {
L_004a6e5e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a7603(CPU* cpu, uint32_t entry_eip) {
L_004a7603: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a7db0(CPU* cpu, uint32_t entry_eip) {
L_004a7db0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a83e2(CPU* cpu, uint32_t entry_eip) {
L_004a83e2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a8a80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a8a80u: goto L_004a8a80;
        case 0x004a8a90u: goto L_004a8a90;
        case 0x004a8a9au: goto L_004a8a9a;
        case 0x004a8aa0u: goto L_004a8aa0;
        case 0x004a8aa3u: goto L_004a8aa3;
        case 0x004a8aaau: goto L_004a8aaa;
        default: cpu->eip = entry_eip; return;
    }
L_004a8a80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1bu);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x4ac4ccu);
        cpu->last_call_va = 0x004a8a8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a8a90u;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x004a8a90u, 0)) cpu_run_trampoline(cpu, 0x004a8a90u);
L_004a8a90: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004a8aa3;
        }
L_004a8a9a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004a8a9bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a8aa0u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x004a8aa0u, 0)) cpu_run_trampoline(cpu, 0x004a8aa0u);
L_004a8aa0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004a8aa3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1bu);
        cpu->last_call_va = 0x004a8aa5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a8aaau;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x004a8aaau, 0)) cpu_run_trampoline(cpu, 0x004a8aaau);
L_004a8aaa: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9bf8(CPU* cpu, uint32_t entry_eip) {
L_004a9bf8: ;
        cpu->eax = (uint32_t)(0x4ac840u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9de0(CPU* cpu, uint32_t entry_eip) {
L_004a9de0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x0044fa00u; fn_0044fa00(cpu, 0x0044fa00u); return;
}

void fn_004a9fa9(CPU* cpu, uint32_t entry_eip) {
L_004a9fa9: ;
        cpu->eax = (uint32_t)(0x4acba0u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004aa14b(CPU* cpu, uint32_t entry_eip) {
L_004aa14b: ;
        cpu->eax = (uint32_t)(0x4acdb0u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

