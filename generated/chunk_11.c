#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_004015e0(CPU* cpu, uint32_t entry_eip) {
L_004015e0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x2bu);
        cpu->eip = 0x00404700u; fn_00404700(cpu, 0x00404700u); return;
}

void fn_00402820(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402820u: goto L_00402820;
        case 0x00402836u: goto L_00402836;
        case 0x0040283fu: goto L_0040283f;
        case 0x00402851u: goto L_00402851;
        case 0x00402858u: goto L_00402858;
        case 0x0040286du: goto L_0040286d;
        default: cpu->eip = entry_eip; return;
    }
L_00402820: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4dff50u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        cpu->esi = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0040283f;
        }
L_00402836: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040283f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->ebx = (uint32_t)((cpu->edi + 0xcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4dff50u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040284cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402851u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00402851u, 0)) cpu_run_trampoline(cpu, 0x00402851u);
L_00402851: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0040286d;
        }
L_00402858: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dff50u)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4dff50u)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040286d: ;
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->eax + (cpu->esi * 4u) + 0xfffffffcu)) = (uint32_t)(0x402960u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->edx + (cpu->esi * 4u) + 0xfffffff8u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->eax + (cpu->esi * 4u) + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->esi * 4u) + 0xfffffff0u));
        MEM32(cpu, (cpu->eax + (cpu->esi * 4u) + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->esi * 4u) + 0xffffffe4u));
        cpu->eax = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00403960(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00403960u: goto L_00403960;
        case 0x0040398cu: goto L_0040398c;
        case 0x00403990u: goto L_00403990;
        case 0x00403996u: goto L_00403996;
        case 0x004039a2u: goto L_004039a2;
        case 0x004039b1u: goto L_004039b1;
        case 0x004039b8u: goto L_004039b8;
        case 0x004039c0u: goto L_004039c0;
        case 0x004039e1u: goto L_004039e1;
        case 0x004039e8u: goto L_004039e8;
        case 0x004039f4u: goto L_004039f4;
        case 0x00403a27u: goto L_00403a27;
        case 0x00403a32u: goto L_00403a32;
        case 0x00403a39u: goto L_00403a39;
        case 0x00403a53u: goto L_00403a53;
        case 0x00403a5fu: goto L_00403a5f;
        case 0x00403a66u: goto L_00403a66;
        case 0x00403a6eu: goto L_00403a6e;
        case 0x00403a75u: goto L_00403a75;
        case 0x00403a7eu: goto L_00403a7e;
        case 0x00403a91u: goto L_00403a91;
        case 0x00403aa2u: goto L_00403aa2;
        case 0x00403aabu: goto L_00403aab;
        case 0x00403ab5u: goto L_00403ab5;
        case 0x00403ac0u: goto L_00403ac0;
        case 0x00403ac8u: goto L_00403ac8;
        case 0x00403ad6u: goto L_00403ad6;
        case 0x00403aeau: goto L_00403aea;
        case 0x00403af4u: goto L_00403af4;
        case 0x00403afdu: goto L_00403afd;
        case 0x00403b07u: goto L_00403b07;
        case 0x00403b10u: goto L_00403b10;
        case 0x00403b17u: goto L_00403b17;
        case 0x00403b20u: goto L_00403b20;
        case 0x00403b46u: goto L_00403b46;
        case 0x00403b5cu: goto L_00403b5c;
        case 0x00403b63u: goto L_00403b63;
        case 0x00403b65u: goto L_00403b65;
        case 0x00403b77u: goto L_00403b77;
        case 0x00403b7bu: goto L_00403b7b;
        case 0x00403b89u: goto L_00403b89;
        case 0x00403b99u: goto L_00403b99;
        case 0x00403bb6u: goto L_00403bb6;
        case 0x00403bbfu: goto L_00403bbf;
        case 0x00403bcdu: goto L_00403bcd;
        case 0x00403bd6u: goto L_00403bd6;
        case 0x00403be6u: goto L_00403be6;
        case 0x00403bf3u: goto L_00403bf3;
        case 0x00403bfau: goto L_00403bfa;
        case 0x00403c09u: goto L_00403c09;
        case 0x00403c13u: goto L_00403c13;
        case 0x00403c1au: goto L_00403c1a;
        case 0x00403c28u: goto L_00403c28;
        case 0x00403c37u: goto L_00403c37;
        case 0x00403c43u: goto L_00403c43;
        case 0x00403c4au: goto L_00403c4a;
        case 0x00403c5du: goto L_00403c5d;
        case 0x00403c64u: goto L_00403c64;
        case 0x00403c77u: goto L_00403c77;
        case 0x00403c84u: goto L_00403c84;
        case 0x00403c8du: goto L_00403c8d;
        case 0x00403c9au: goto L_00403c9a;
        case 0x00403ca1u: goto L_00403ca1;
        case 0x00403caau: goto L_00403caa;
        case 0x00403cb1u: goto L_00403cb1;
        case 0x00403cbau: goto L_00403cba;
        case 0x00403cc1u: goto L_00403cc1;
        default: cpu->eip = entry_eip; return;
    }
L_00403960: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xe0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00403cc1;
        }
L_0040398c: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00403996;
        }
L_00403990: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x3cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
L_00403996: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x51u));
        if (CC_A(cpu)) {
            goto L_00403cc1;
        }
L_004039a2: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x403d08u))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x403cccu))) {
            case 0x004039b1u: goto L_004039b1;
            case 0x00403a5fu: goto L_00403a5f;
            case 0x00403a7eu: goto L_00403a7e;
            case 0x00403a91u: goto L_00403a91;
            case 0x00403aabu: goto L_00403aab;
            case 0x00403b10u: goto L_00403b10;
            case 0x00403b20u: goto L_00403b20;
            case 0x00403bd6u: goto L_00403bd6;
            case 0x00403c37u: goto L_00403c37;
            case 0x00403c5du: goto L_00403c5d;
            case 0x00403c8du: goto L_00403c8d;
            case 0x00403c9au: goto L_00403c9a;
            case 0x00403caau: goto L_00403caa;
            case 0x00403cbau: goto L_00403cba;
            case 0x00403cc1u: goto L_00403cc1;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x403cccu))); return;
        }
L_004039b1: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004039b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004039b8u;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x004039b8u, 0)) cpu_run_trampoline(cpu, 0x004039b8u);
L_004039b8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00403cc1;
        }
L_004039c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(0x66666667u);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4u));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        if (CC_G(cpu)) {
            goto L_004039f4;
        }
L_004039e1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004039f4;
        }
L_004039e8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x30u)));
        cpu->last_call_va = 0x004039efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004039f4u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x004039f4u, 0)) cpu_run_trampoline(cpu, 0x004039f4u);
L_004039f4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x34u)));
        cpu->eax = (uint32_t)(0x4u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)))));
        MEM32(cpu, (cpu->ebx + 0x34u)) = (uint32_t)(cpu->ecx);
        { uint32_t _a = (cpu->esi + 0x20cu); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(DI(cpu))); MEM16(cpu, _a) = _v; }
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u))));
        if (CC_LE(cpu)) {
            goto L_00403a32;
        }
L_00403a27: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x10u))));
        MEM16(cpu, (cpu->esi + 0x20cu)) = (uint16_t)(AX(cpu));
L_00403a32: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403a34u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403a39u;
        fn_0042e1a0(cpu, 0x0042e1a0u);
        if (__builtin_expect(cpu->eip != 0x00403a39u, 0)) cpu_run_trampoline(cpu, 0x00403a39u);
L_00403a39: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x402980u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00403a4eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403a53u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00403a53u, 0)) cpu_run_trampoline(cpu, 0x00403a53u);
L_00403a53: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00403a5f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403a61u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403a66u;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x00403a66u, 0)) cpu_run_trampoline(cpu, 0x00403a66u);
L_00403a66: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00403cc1;
        }
L_00403a6e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403a70u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403a75u;
        fn_004030b0(cpu, 0x004030b0u);
        if (__builtin_expect(cpu->eip != 0x00403a75u, 0)) cpu_run_trampoline(cpu, 0x00403a75u);
L_00403a75: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00403a7e: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x403430u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00403a91: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00403a9du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403aa2u;
        fn_004036f0(cpu, 0x004036f0u);
        if (__builtin_expect(cpu->eip != 0x00403aa2u, 0)) cpu_run_trampoline(cpu, 0x00403aa2u);
L_00403aa2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00403aab: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403ab0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403ab5u;
        fn_00403810(cpu, 0x00403810u);
        if (__builtin_expect(cpu->eip != 0x00403ab5u, 0)) cpu_run_trampoline(cpu, 0x00403ab5u);
L_00403ab5: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x00403abbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403ac0u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00403ac0u, 0)) cpu_run_trampoline(cpu, 0x00403ac0u);
L_00403ac0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00403cc1;
        }
L_00403ac8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00403cc1;
        }
L_00403ad6: ;
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(0x7d0u);
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0xecu)), (uint16_t)(0x1cu));
        if (CC_NE(cpu)) {
            goto L_00403afd;
        }
L_00403aea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x6cu)));
        SET_DL(cpu, (uint8_t)(op_xor8(cpu, DL(cpu), (uint8_t)(DL(cpu)))));
        cpu->last_call_va = 0x00403aefu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403af4u;
        fn_0047f3d0(cpu, 0x0047f3d0u);
        if (__builtin_expect(cpu->eip != 0x00403af4u, 0)) cpu_run_trampoline(cpu, 0x00403af4u);
L_00403af4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00403afd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x6cu)));
        SET_DL(cpu, (uint8_t)(op_xor8(cpu, DL(cpu), (uint8_t)(DL(cpu)))));
        cpu->last_call_va = 0x00403b02u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403b07u;
        fn_0047f420(cpu, 0x0047f420u);
        if (__builtin_expect(cpu->eip != 0x00403b07u, 0)) cpu_run_trampoline(cpu, 0x00403b07u);
L_00403b07: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00403b10: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403b12u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403b17u;
        fn_00402fc0(cpu, 0x00402fc0u);
        if (__builtin_expect(cpu->eip != 0x00403b17u, 0)) cpu_run_trampoline(cpu, 0x00403b17u);
L_00403b17: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00403b20: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xd4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0xecu)), (uint16_t)(0x1eu));
        if (CC_NE(cpu)) {
            goto L_00403b63;
        }
L_00403b46: ;
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edi * 2u) + 0x4dbc28u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_LE(cpu)) {
            goto L_00403b65;
        }
L_00403b5c: ;
        cpu->eax = (uint32_t)(0x5u);
        goto L_00403b65;
L_00403b63: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00403b65: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x00403b72u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403b77u;
        fn_0047da30(cpu, 0x0047da30u);
        if (__builtin_expect(cpu->eip != 0x00403b77u, 0)) cpu_run_trampoline(cpu, 0x00403b77u);
L_00403b77: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00403bbf;
        }
L_00403b7b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x110u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00403cc1;
        }
L_00403b89: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x98u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00403cc1;
        }
L_00403b99: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00403bb1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403bb6u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00403bb6u, 0)) cpu_run_trampoline(cpu, 0x00403bb6u);
L_00403bb6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00403bbf: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(0x4c6308u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00403bc8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403bcdu;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x00403bcdu, 0)) cpu_run_trampoline(cpu, 0x00403bcdu);
L_00403bcd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00403bd6: ;
        op_test32(cpu, MEM32(cpu, (cpu->edi + 0x98u)), (uint32_t)(0x20000u));
        if (CC_E(cpu)) {
            goto L_00403cc1;
        }
L_00403be6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xau)), (uint16_t)(0x14u));
        if (CC_NE(cpu)) {
            goto L_00403c09;
        }
L_00403bf3: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403bf5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403bfau;
        fn_0042cf70(cpu, 0x0042cf70u);
        if (__builtin_expect(cpu->eip != 0x00403bfau, 0)) cpu_run_trampoline(cpu, 0x00403bfau);
L_00403bfa: ;
        MEM32(cpu, (cpu->esi + 0x114u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00403c09: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x14u)), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00403cc1;
        }
L_00403c13: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403c15u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403c1au;
        fn_0042cf70(cpu, 0x0042cf70u);
        if (__builtin_expect(cpu->eip != 0x00403c1au, 0)) cpu_run_trampoline(cpu, 0x00403c1au);
L_00403c1a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00403cc1;
        }
L_00403c28: ;
        MEM32(cpu, (cpu->esi + 0x114u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00403c37: ;
        op_test32(cpu, MEM32(cpu, (cpu->edi + 0x98u)), (uint32_t)(0x20000u));
        if (CC_E(cpu)) {
            goto L_00403cc1;
        }
L_00403c43: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403c45u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403c4au;
        fn_0042d000(cpu, 0x0042d000u);
        if (__builtin_expect(cpu->eip != 0x00403c4au, 0)) cpu_run_trampoline(cpu, 0x00403c4au);
L_00403c4a: ;
        MEM32(cpu, (cpu->esi + 0x114u)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00403c5d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00403cc1;
        }
L_00403c64: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2fcu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00403cc1;
        }
L_00403c77: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x37u);
        cpu->last_call_va = 0x00403c7fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403c84u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00403c84u, 0)) cpu_run_trampoline(cpu, 0x00403c84u);
L_00403c84: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00403c8d: ;
        { uint32_t _a = (cpu->ebx + 0x4eu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00403c9a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403c9cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403ca1u;
        fn_0042dd00(cpu, 0x0042dd00u);
        if (__builtin_expect(cpu->eip != 0x00403ca1u, 0)) cpu_run_trampoline(cpu, 0x00403ca1u);
L_00403ca1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00403caa: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403cacu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403cb1u;
        fn_0042dd40(cpu, 0x0042dd40u);
        if (__builtin_expect(cpu->eip != 0x00403cb1u, 0)) cpu_run_trampoline(cpu, 0x00403cb1u);
L_00403cb1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00403cba: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403cbcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403cc1u;
        fn_0046c480(cpu, 0x0046c480u);
        if (__builtin_expect(cpu->eip != 0x00403cc1u, 0)) cpu_run_trampoline(cpu, 0x00403cc1u);
L_00403cc1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_004054c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004054c0u: goto L_004054c0;
        case 0x004054d8u: goto L_004054d8;
        case 0x004054dau: goto L_004054da;
        default: cpu->eip = entry_eip; return;
    }
L_004054c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4af8e0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x2cu))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(AX(cpu)));
        if (CC_AE(cpu)) {
            goto L_004054da;
        }
L_004054d8: ;
        cpu->eax = (uint32_t)(cpu->ecx);
L_004054da: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405fb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405fb0u: goto L_00405fb0;
        case 0x00405fb5u: goto L_00405fb5;
        case 0x00405fc7u: goto L_00405fc7;
        case 0x00405fe1u: goto L_00405fe1;
        default: cpu->eip = entry_eip; return;
    }
L_00405fb0: ;
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00405fe1;
        }
L_00405fb5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4dffbau);
        MEM16(cpu, (0x4dffb8u)) = (uint16_t)(CX(cpu));
        cpu->last_call_va = 0x00405fc2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405fc7u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00405fc7u, 0)) cpu_run_trampoline(cpu, 0x00405fc7u);
L_00405fc7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)(0x26u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4dffb8u);
        cpu->last_call_va = 0x00405fdcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405fe1u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00405fe1u, 0)) cpu_run_trampoline(cpu, 0x00405fe1u);
L_00405fe1: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00406cd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406cd0u: goto L_00406cd0;
        case 0x00406cdbu: goto L_00406cdb;
        case 0x00406cebu: goto L_00406ceb;
        case 0x00406d39u: goto L_00406d39;
        default: cpu->eip = entry_eip; return;
    }
L_00406cd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x12u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00406d39;
        }
L_00406cdb: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfffdu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM16(cpu, (cpu->esi + 0x12u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x00406ce6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406cebu;
        fn_00420780(cpu, 0x00420780u);
        if (__builtin_expect(cpu->eip != 0x00406cebu, 0)) cpu_run_trampoline(cpu, 0x00406cebu);
L_00406ceb: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 4u) + 0x4af38cu))));
        { uint32_t _a = (0x4e0e30u); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 4u) + 0x4af38eu))));
        { uint32_t _a = (0x4e0e34u); uint16_t _v = op_sub16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 4u) + 0x4af390u))));
        { uint32_t _a = (0x4e0e38u); uint16_t _v = op_sub16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
L_00406d39: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00407bb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00407bb0u: goto L_00407bb0;
        case 0x00407bbau: goto L_00407bba;
        case 0x00407bc3u: goto L_00407bc3;
        case 0x00407bcdu: goto L_00407bcd;
        case 0x00407bd1u: goto L_00407bd1;
        case 0x00407bdau: goto L_00407bda;
        default: cpu->eip = entry_eip; return;
    }
L_00407bb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00407bda;
        }
L_00407bba: ;
        op_test32(cpu, MEM32(cpu, (cpu->ebp + 0x8u)), (uint32_t)(0x20000000u));
        if (CC_E(cpu)) {
            goto L_00407bd1;
        }
L_00407bc3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00407bc8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407bcdu;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x00407bcdu, 0)) cpu_run_trampoline(cpu, 0x00407bcdu);
L_00407bcd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00407bd1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00407bd5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407bdau;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x00407bdau, 0)) cpu_run_trampoline(cpu, 0x00407bdau);
L_00407bda: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00408a80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408a80u: goto L_00408a80;
        case 0x00408a9du: goto L_00408a9d;
        case 0x00408aa2u: goto L_00408aa2;
        case 0x00408abcu: goto L_00408abc;
        case 0x00408ac0u: goto L_00408ac0;
        case 0x00408ad3u: goto L_00408ad3;
        case 0x00408ae1u: goto L_00408ae1;
        case 0x00408ae6u: goto L_00408ae6;
        case 0x00408b07u: goto L_00408b07;
        case 0x00408b11u: goto L_00408b11;
        default: cpu->eip = entry_eip; return;
    }
L_00408a80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x54u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4afa58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab1bcu));
          cpu->last_call_va = 0x00408a97u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408a9du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00408a9du, 0)) cpu_run_trampoline(cpu, 0x00408a9du); }
L_00408a9d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00408b11;
        }
L_00408aa2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffacu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x50u);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1c0u));
          cpu->last_call_va = 0x00408ab6u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408abcu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00408abcu, 0)) cpu_run_trampoline(cpu, 0x00408abcu); }
L_00408abc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00408b11;
        }
L_00408ac0: ;
        cpu->ecx = (uint32_t)(0x6u);
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffffacu));
        cpu->esi = (uint32_t)(0x4afa50u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_repe_cmpsb(cpu);
        if (CC_NE(cpu)) {
            goto L_00408b11;
        }
L_00408ad3: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp + 0xffffffb2u))));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x31u)));
        MEM32(cpu, (0x4b6d9cu)) = (uint32_t)(cpu->eax);
        if (CC_S(cpu)) {
            goto L_00408b07;
        }
L_00408ae1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_00408b07;
        }
L_00408ae6: ;
        SET_AX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu)))));
        MEM16(cpu, (0x4b6da0u)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (0x4b6da2u)) = (uint16_t)(0x3au);
        MEM16(cpu, (0x4b6da4u)) = (uint16_t)(DX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00408b07: ;
        MEM32(cpu, (0x4b6d9cu)) = (uint32_t)(0xffffffffu);
L_00408b11: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0040a120(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040a120u: goto L_0040a120;
        case 0x0040a148u: goto L_0040a148;
        case 0x0040a14cu: goto L_0040a14c;
        case 0x0040a158u: goto L_0040a158;
        case 0x0040a160u: goto L_0040a160;
        case 0x0040a188u: goto L_0040a188;
        case 0x0040a18eu: goto L_0040a18e;
        case 0x0040a192u: goto L_0040a192;
        case 0x0040a196u: goto L_0040a196;
        default: cpu->eip = entry_eip; return;
    }
L_0040a120: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->df = 0;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(cpu->eax);
        goto L_0040a192;
L_0040a148: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        if (CC_NE(cpu)) {
            goto L_0040a158;
        }
L_0040a14c: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(0x10u);
L_0040a158: ;
        op_test32(cpu, cpu->edx, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0040a188;
        }
L_0040a160: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        op_rep_movsb(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        goto L_0040a18e;
L_0040a188: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM8(cpu, (cpu->edi)) = (uint8_t)(BL(cpu));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
L_0040a18e: ;
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
L_0040a192: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0040a148;
        }
L_0040a196: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0040ea50(CPU* cpu, uint32_t entry_eip) {
L_0040ea50: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x368u)));
        cpu->eax = (uint32_t)(((cpu->eax * 4u) + 0x48u));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004110c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004110c0u: goto L_004110c0;
        case 0x004110d7u: goto L_004110d7;
        case 0x004110e7u: goto L_004110e7;
        default: cpu->eip = entry_eip; return;
    }
L_004110c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4afbf0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xdcu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004110e7;
        }
L_004110d7: ;
        MEM32(cpu, (cpu->ecx + 0xe0u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x411100u);
        cpu->eip = 0x00489a30u; fn_00489a30(cpu, 0x00489a30u); return;
L_004110e7: ;
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x411100u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00413000(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00413000u: goto L_00413000;
        case 0x00413015u: goto L_00413015;
        case 0x0041301eu: goto L_0041301e;
        case 0x0041302au: goto L_0041302a;
        case 0x0041302eu: goto L_0041302e;
        case 0x0041306du: goto L_0041306d;
        case 0x00413074u: goto L_00413074;
        case 0x0041307bu: goto L_0041307b;
        case 0x0041308eu: goto L_0041308e;
        case 0x00413099u: goto L_00413099;
        case 0x004130d3u: goto L_004130d3;
        case 0x004130e9u: goto L_004130e9;
        case 0x004130fau: goto L_004130fa;
        case 0x00413109u: goto L_00413109;
        case 0x00413118u: goto L_00413118;
        case 0x00413121u: goto L_00413121;
        case 0x0041312au: goto L_0041312a;
        case 0x00413137u: goto L_00413137;
        case 0x0041316du: goto L_0041316d;
        case 0x00413185u: goto L_00413185;
        case 0x0041318bu: goto L_0041318b;
        case 0x004131a3u: goto L_004131a3;
        case 0x004131a9u: goto L_004131a9;
        case 0x004131c1u: goto L_004131c1;
        case 0x004131c7u: goto L_004131c7;
        case 0x004131dfu: goto L_004131df;
        case 0x004131e5u: goto L_004131e5;
        case 0x0041321fu: goto L_0041321f;
        case 0x00413255u: goto L_00413255;
        case 0x00413262u: goto L_00413262;
        case 0x00413298u: goto L_00413298;
        case 0x004132a5u: goto L_004132a5;
        case 0x004132dbu: goto L_004132db;
        case 0x004132e8u: goto L_004132e8;
        case 0x0041331eu: goto L_0041331e;
        case 0x0041332bu: goto L_0041332b;
        case 0x00413361u: goto L_00413361;
        case 0x0041336eu: goto L_0041336e;
        case 0x004133a4u: goto L_004133a4;
        case 0x004133b1u: goto L_004133b1;
        case 0x004133e7u: goto L_004133e7;
        case 0x004133f4u: goto L_004133f4;
        case 0x0041342au: goto L_0041342a;
        case 0x00413437u: goto L_00413437;
        case 0x0041346fu: goto L_0041346f;
        case 0x00413473u: goto L_00413473;
        case 0x0041347cu: goto L_0041347c;
        case 0x00413483u: goto L_00413483;
        case 0x00413491u: goto L_00413491;
        case 0x004134d2u: goto L_004134d2;
        case 0x00413521u: goto L_00413521;
        case 0x00413562u: goto L_00413562;
        case 0x004135a3u: goto L_004135a3;
        case 0x004135e4u: goto L_004135e4;
        case 0x004135f4u: goto L_004135f4;
        case 0x004135fdu: goto L_004135fd;
        case 0x0041363eu: goto L_0041363e;
        case 0x0041364cu: goto L_0041364c;
        case 0x00413653u: goto L_00413653;
        case 0x00413660u: goto L_00413660;
        case 0x0041366eu: goto L_0041366e;
        case 0x0041367bu: goto L_0041367b;
        case 0x0041368fu: goto L_0041368f;
        case 0x0041369cu: goto L_0041369c;
        case 0x004136ddu: goto L_004136dd;
        case 0x004136edu: goto L_004136ed;
        case 0x004136f6u: goto L_004136f6;
        case 0x00413737u: goto L_00413737;
        case 0x00413786u: goto L_00413786;
        case 0x00413798u: goto L_00413798;
        case 0x004137a1u: goto L_004137a1;
        case 0x004137afu: goto L_004137af;
        case 0x00413800u: goto L_00413800;
        case 0x00413817u: goto L_00413817;
        case 0x00413833u: goto L_00413833;
        case 0x00413880u: goto L_00413880;
        case 0x00413882u: goto L_00413882;
        case 0x00413890u: goto L_00413890;
        case 0x00413892u: goto L_00413892;
        case 0x0041389cu: goto L_0041389c;
        case 0x0041389eu: goto L_0041389e;
        case 0x004138e0u: goto L_004138e0;
        case 0x004138edu: goto L_004138ed;
        case 0x004138f5u: goto L_004138f5;
        case 0x004138fau: goto L_004138fa;
        case 0x00413900u: goto L_00413900;
        case 0x0041390bu: goto L_0041390b;
        case 0x00413918u: goto L_00413918;
        case 0x00413929u: goto L_00413929;
        case 0x0041393du: goto L_0041393d;
        case 0x0041394au: goto L_0041394a;
        case 0x00413952u: goto L_00413952;
        case 0x00413986u: goto L_00413986;
        case 0x00413992u: goto L_00413992;
        case 0x00413996u: goto L_00413996;
        case 0x004139afu: goto L_004139af;
        case 0x004139c2u: goto L_004139c2;
        case 0x004139d1u: goto L_004139d1;
        case 0x004139e0u: goto L_004139e0;
        case 0x004139efu: goto L_004139ef;
        case 0x004139f8u: goto L_004139f8;
        case 0x00413a01u: goto L_00413a01;
        case 0x00413a0eu: goto L_00413a0e;
        case 0x00413a3du: goto L_00413a3d;
        case 0x00413a4au: goto L_00413a4a;
        case 0x00413a79u: goto L_00413a79;
        case 0x00413a86u: goto L_00413a86;
        case 0x00413ab5u: goto L_00413ab5;
        case 0x00413ac2u: goto L_00413ac2;
        case 0x00413af1u: goto L_00413af1;
        case 0x00413afeu: goto L_00413afe;
        case 0x00413b2du: goto L_00413b2d;
        case 0x00413b3au: goto L_00413b3a;
        case 0x00413b69u: goto L_00413b69;
        case 0x00413b87u: goto L_00413b87;
        case 0x00413bb6u: goto L_00413bb6;
        case 0x00413bc3u: goto L_00413bc3;
        case 0x00413bf2u: goto L_00413bf2;
        case 0x00413bffu: goto L_00413bff;
        case 0x00413c2eu: goto L_00413c2e;
        case 0x00413c3bu: goto L_00413c3b;
        case 0x00413c6au: goto L_00413c6a;
        case 0x00413c75u: goto L_00413c75;
        case 0x00413c79u: goto L_00413c79;
        case 0x00413c82u: goto L_00413c82;
        case 0x00413c89u: goto L_00413c89;
        case 0x00413c97u: goto L_00413c97;
        case 0x00413cc6u: goto L_00413cc6;
        case 0x00413cd3u: goto L_00413cd3;
        case 0x00413ce2u: goto L_00413ce2;
        case 0x00413d20u: goto L_00413d20;
        case 0x00413d52u: goto L_00413d52;
        case 0x00413d93u: goto L_00413d93;
        case 0x00413d9cu: goto L_00413d9c;
        case 0x00413daau: goto L_00413daa;
        case 0x00413de4u: goto L_00413de4;
        case 0x00413e1eu: goto L_00413e1e;
        case 0x00413e27u: goto L_00413e27;
        case 0x00413e5fu: goto L_00413e5f;
        case 0x00413e6bu: goto L_00413e6b;
        case 0x00413e72u: goto L_00413e72;
        case 0x00413e7fu: goto L_00413e7f;
        case 0x00413e8bu: goto L_00413e8b;
        case 0x00413e98u: goto L_00413e98;
        case 0x00413ea5u: goto L_00413ea5;
        case 0x00413edau: goto L_00413eda;
        case 0x00413ee3u: goto L_00413ee3;
        case 0x00413f16u: goto L_00413f16;
        case 0x00413f24u: goto L_00413f24;
        case 0x00413f36u: goto L_00413f36;
        case 0x00413f3eu: goto L_00413f3e;
        case 0x00413f46u: goto L_00413f46;
        case 0x00413f53u: goto L_00413f53;
        case 0x00413f8du: goto L_00413f8d;
        case 0x00413f9fu: goto L_00413f9f;
        case 0x00413fa8u: goto L_00413fa8;
        case 0x00413fb0u: goto L_00413fb0;
        case 0x00413fb8u: goto L_00413fb8;
        case 0x00413fbau: goto L_00413fba;
        case 0x00413fe0u: goto L_00413fe0;
        case 0x00413fedu: goto L_00413fed;
        case 0x00413ff5u: goto L_00413ff5;
        case 0x00413ffau: goto L_00413ffa;
        case 0x00414000u: goto L_00414000;
        case 0x0041400bu: goto L_0041400b;
        case 0x00414018u: goto L_00414018;
        case 0x00414025u: goto L_00414025;
        case 0x00414035u: goto L_00414035;
        case 0x00414042u: goto L_00414042;
        case 0x00414046u: goto L_00414046;
        case 0x00414058u: goto L_00414058;
        case 0x0041406cu: goto L_0041406c;
        default: cpu->eip = entry_eip; return;
    }
L_00413000: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x12u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00413986;
        }
L_00413015: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1bu));
        if (CC_NE(cpu)) {
            goto L_0041406c;
        }
L_0041301e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00413025u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041302au;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x0041302au, 0)) cpu_run_trampoline(cpu, 0x0041302au);
L_0041302a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041307b;
        }
L_0041302e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)((cpu->esi + 0x2c90u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2cbcu)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2cbcu)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x2cbcu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0041406c;
        }
L_0041306d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041306fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413074u;
        fn_0040a250(cpu, 0x0040a250u);
        if (__builtin_expect(cpu->eip != 0x00413074u, 0)) cpu_run_trampoline(cpu, 0x00413074u);
L_00413074: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041307b: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(CL(cpu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041394a;
        }
L_0041308e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x194u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_004130fa;
        }
L_00413099: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x134u)));
        cpu->edx = (uint32_t)((cpu->esi + 0x108u));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x134u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x134u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x7cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004130e9;
        }
L_004130d3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x78u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1eu))));
        MEM32(cpu, (cpu->edi + 0x1a0u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004130e9: ;
        MEM32(cpu, (cpu->edi + 0x1a0u)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004130fa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffffebu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x6fu));
        if (CC_A(cpu)) {
            goto L_00413786;
        }
L_00413109: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x4140e0u))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x414074u))) {
            case 0x00413118u: goto L_00413118;
            case 0x00413137u: goto L_00413137;
            case 0x0041321fu: goto L_0041321f;
            case 0x00413262u: goto L_00413262;
            case 0x004132a5u: goto L_004132a5;
            case 0x004132e8u: goto L_004132e8;
            case 0x0041332bu: goto L_0041332b;
            case 0x0041336eu: goto L_0041336e;
            case 0x004133b1u: goto L_004133b1;
            case 0x004133f4u: goto L_004133f4;
            case 0x00413437u: goto L_00413437;
            case 0x00413491u: goto L_00413491;
            case 0x004134d2u: goto L_004134d2;
            case 0x00413521u: goto L_00413521;
            case 0x00413562u: goto L_00413562;
            case 0x004135a3u: goto L_004135a3;
            case 0x004135e4u: goto L_004135e4;
            case 0x0041363eu: goto L_0041363e;
            case 0x00413653u: goto L_00413653;
            case 0x0041367bu: goto L_0041367b;
            case 0x004136ddu: goto L_004136dd;
            case 0x00413786u: goto L_00413786;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x414074u))); return;
        }
L_00413118: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041311cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413121u;
        fn_00414d40(cpu, 0x00414d40u);
        if (__builtin_expect(cpu->eip != 0x00413121u, 0)) cpu_run_trampoline(cpu, 0x00413121u);
L_00413121: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00413125u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041312au;
        fn_0040a800(cpu, 0x0040a800u);
        if (__builtin_expect(cpu->eip != 0x0041312au, 0)) cpu_run_trampoline(cpu, 0x0041312au);
L_0041312a: ;
        { uint32_t _a = (cpu->esi + 0x88u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413137: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1a14u)));
        cpu->edx = (uint32_t)((cpu->esi + 0x19e8u));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1a14u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x1a14u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00413168u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041316du;
        fn_0040a800(cpu, 0x0040a800u);
        if (__builtin_expect(cpu->eip != 0x0041316du, 0)) cpu_run_trampoline(cpu, 0x0041316du);
L_0041316d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4904u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffc000u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0041318b;
        }
L_00413185: ;
        MEM32(cpu, (cpu->esi + 0x4904u)) = (uint32_t)(cpu->eax);
L_0041318b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4908u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4000u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004131a9;
        }
L_004131a3: ;
        MEM32(cpu, (cpu->esi + 0x4908u)) = (uint32_t)(cpu->eax);
L_004131a9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48fcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffc000u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_004131c7;
        }
L_004131c1: ;
        MEM32(cpu, (cpu->esi + 0x48fcu)) = (uint32_t)(cpu->eax);
L_004131c7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4900u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4000u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004131e5;
        }
L_004131df: ;
        MEM32(cpu, (cpu->esi + 0x4900u)) = (uint32_t)(cpu->eax);
L_004131e5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x48f8u)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x48fau)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x98u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x98u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041321f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1d30u)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x1d04u));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1d30u)));
        MEM32(cpu, (cpu->edx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1d30u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00413250u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413255u;
        fn_0040a800(cpu, 0x0040a800u);
        if (__builtin_expect(cpu->eip != 0x00413255u, 0)) cpu_run_trampoline(cpu, 0x00413255u);
L_00413255: ;
        { uint32_t _a = (cpu->esi + 0xa4u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413262: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1d30u)));
        cpu->edx = (uint32_t)((cpu->esi + 0x1d04u));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1d30u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x1d30u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00413293u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413298u;
        fn_0040a800(cpu, 0x0040a800u);
        if (__builtin_expect(cpu->eip != 0x00413298u, 0)) cpu_run_trampoline(cpu, 0x00413298u);
L_00413298: ;
        { uint32_t _a = (cpu->esi + 0xa0u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004132a5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x29a0u)));
        cpu->edx = (uint32_t)((cpu->esi + 0x2974u));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x29a0u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x29a0u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004132d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004132dbu;
        fn_0040a800(cpu, 0x0040a800u);
        if (__builtin_expect(cpu->eip != 0x004132dbu, 0)) cpu_run_trampoline(cpu, 0x004132dbu);
L_004132db: ;
        { uint32_t _a = (cpu->esi + 0xa8u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004132e8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x204cu)));
        cpu->edx = (uint32_t)((cpu->esi + 0x2020u));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x204cu)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x204cu)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00413319u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041331eu;
        fn_0040a800(cpu, 0x0040a800u);
        if (__builtin_expect(cpu->eip != 0x0041331eu, 0)) cpu_run_trampoline(cpu, 0x0041331eu);
L_0041331e: ;
        { uint32_t _a = (cpu->esi + 0xacu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041332b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2368u)));
        cpu->edx = (uint32_t)((cpu->esi + 0x233cu));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2368u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x2368u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041335cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413361u;
        fn_0040a800(cpu, 0x0040a800u);
        if (__builtin_expect(cpu->eip != 0x00413361u, 0)) cpu_run_trampoline(cpu, 0x00413361u);
L_00413361: ;
        { uint32_t _a = (cpu->esi + 0x8cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041336e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2684u)));
        cpu->edx = (uint32_t)((cpu->esi + 0x2658u));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2684u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x2684u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041339fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004133a4u;
        fn_0040a800(cpu, 0x0040a800u);
        if (__builtin_expect(cpu->eip != 0x004133a4u, 0)) cpu_run_trampoline(cpu, 0x004133a4u);
L_004133a4: ;
        { uint32_t _a = (cpu->esi + 0x90u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004133b1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2684u)));
        cpu->edx = (uint32_t)((cpu->esi + 0x2658u));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2684u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x2684u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004133e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004133e7u;
        fn_0040a800(cpu, 0x0040a800u);
        if (__builtin_expect(cpu->eip != 0x004133e7u, 0)) cpu_run_trampoline(cpu, 0x004133e7u);
L_004133e7: ;
        { uint32_t _a = (cpu->esi + 0x94u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004133f4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x29a0u)));
        cpu->edx = (uint32_t)((cpu->esi + 0x2974u));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x29a0u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x29a0u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00413425u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041342au;
        fn_0040a800(cpu, 0x0040a800u);
        if (__builtin_expect(cpu->eip != 0x0041342au, 0)) cpu_run_trampoline(cpu, 0x0041342au);
L_0041342a: ;
        { uint32_t _a = (cpu->esi + 0xb4u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413437: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x29a0u)));
        cpu->edx = (uint32_t)((cpu->esi + 0x2974u));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x29a0u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x29a0u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x68u)));
L_0041346f: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->eax))));
        if (CC_E(cpu)) {
            goto L_00413483;
        }
L_00413473: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x3u));
        if (CC_L(cpu)) {
            goto L_0041346f;
        }
L_0041347c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413483: ;
        { uint32_t _a = (cpu->esi + (cpu->ecx * 4u) + 0xe8u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413491: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x29a0u)));
        cpu->edx = (uint32_t)((cpu->esi + 0x2974u));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x29a0u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x29a0u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0xe4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004134d2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0xa88u)));
        cpu->edx = (uint32_t)((cpu->esi + 0xa5cu));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0xa88u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0xa88u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x80u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfcu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->esi + 0x80u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0xfcu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413521: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x13dcu)));
        cpu->edx = (uint32_t)((cpu->esi + 0x13b0u));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x13dcu)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x13dcu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x84u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x84u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413562: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x13dcu)));
        cpu->edx = (uint32_t)((cpu->esi + 0x13b0u));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x13dcu)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x13dcu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x9cu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x9cu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004135a3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x10c0u)));
        cpu->edx = (uint32_t)((cpu->esi + 0x1094u));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x10c0u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x10c0u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xb0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0xb0u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004135e4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48d0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0041363e;
        }
L_004135f4: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0xfcu)), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0041363e;
        }
L_004135fd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0xda4u)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0xd78u));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0xda4u)));
        MEM32(cpu, (cpu->edx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0xda4u)) = (uint32_t)(cpu->edi);
        { uint32_t _a = (cpu->edi + 0x2e8u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x2u)); MEM8(cpu, _a) = _v; }
        { uint32_t _a = (cpu->esi + 0xc4u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041363e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4624u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00413647u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041364cu;
        fn_0040af00(cpu, 0x0040af00u);
        if (__builtin_expect(cpu->eip != 0x0041364cu, 0)) cpu_run_trampoline(cpu, 0x0041364cu);
L_0041364c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413653: ;
        op_test8(cpu, MEM8(cpu, (cpu->edi + 0x30au)), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0041406c;
        }
L_00413660: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4628u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00413669u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041366eu;
        fn_0040af00(cpu, 0x0040af00u);
        if (__builtin_expect(cpu->eip != 0x0041366eu, 0)) cpu_run_trampoline(cpu, 0x0041366eu);
L_0041366e: ;
        { uint32_t _a = (cpu->esi + 0xb8u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041367b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48c8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00413737;
        }
L_0041368f: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0xfcu)), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_00413737;
        }
L_0041369c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0xda4u)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0xd78u));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0xda4u)));
        MEM32(cpu, (cpu->edx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0xda4u)) = (uint32_t)(cpu->edi);
        { uint32_t _a = (cpu->edi + 0x2e8u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x2u)); MEM8(cpu, _a) = _v; }
        { uint32_t _a = (cpu->esi + 0xc8u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004136dd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48ccu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00413737;
        }
L_004136ed: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0xfcu)), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_00413737;
        }
L_004136f6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0xda4u)));
        cpu->edx = (uint32_t)((cpu->esi + 0xd78u));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0xda4u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0xda4u)) = (uint32_t)(cpu->edi);
        { uint32_t _a = (cpu->edi + 0x2e8u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x2u)); MEM8(cpu, _a) = _v; }
        { uint32_t _a = (cpu->esi + 0xccu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413737: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0xda4u)));
        cpu->edx = (uint32_t)((cpu->esi + 0xd78u));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0xda4u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(0x3u);
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0xda4u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48e0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        { uint32_t _a = (cpu->esi + 0xf8u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        MEM32(cpu, (cpu->esi + 0x48e0u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413786: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x98u)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0041406c;
        }
L_00413798: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0041406c;
        }
L_004137a1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041389e;
        }
L_004137af: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(0x78u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x1eu))));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ebx = (uint32_t)((cpu->edx + (cpu->ecx * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->ebx + 0x32cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00413892;
        }
L_00413800: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x31cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x31eu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00413812u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413817u;
        fn_0040adb0(cpu, 0x0040adb0u);
        if (__builtin_expect(cpu->eip != 0x00413817u, 0)) cpu_run_trampoline(cpu, 0x00413817u);
L_00413817: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(0x78u)));
        MEM32(cpu, (cpu->ecx + cpu->ebx + 0x32cu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(0x78u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->ebx + 0x32cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00413882;
        }
L_00413833: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3a50u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x3a50u));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(0x78u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->ebx + 0x32cu)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(0x78u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->ebx + 0x32cu)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(0x78u)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->ebx + 0x32cu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->ebx + 0x32cu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041387bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413880u;
        fn_0040af00(cpu, 0x0040af00u);
        if (__builtin_expect(cpu->eip != 0x00413880u, 0)) cpu_run_trampoline(cpu, 0x00413880u);
L_00413880: ;
        goto L_004138e0;
L_00413882: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041388bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413890u;
        fn_0040af00(cpu, 0x0040af00u);
        if (__builtin_expect(cpu->eip != 0x00413890u, 0)) cpu_run_trampoline(cpu, 0x00413890u);
L_00413890: ;
        goto L_004138e0;
L_00413892: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00413897u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041389cu;
        fn_0040af00(cpu, 0x0040af00u);
        if (__builtin_expect(cpu->eip != 0x0041389cu, 0)) cpu_run_trampoline(cpu, 0x0041389cu);
L_0041389c: ;
        goto L_004138e0;
L_0041389e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0xda4u)));
        cpu->edx = (uint32_t)((cpu->esi + 0xd78u));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0xda4u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(0x3u);
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0xda4u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48e0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x48e0u)) = (uint32_t)(cpu->edx);
L_004138e0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x9cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004138f5;
        }
L_004138ed: ;
        { uint32_t _a = (cpu->esi + 0xf4u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        goto L_00413900;
L_004138f5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00413900;
        }
L_004138fa: ;
        { uint32_t _a = (cpu->esi + 0xf8u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_00413900: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u))));
        if (CC_NE(cpu)) {
            goto L_00413918;
        }
L_0041390b: ;
        { uint32_t _a = (cpu->esi + 0xe0u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413918: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0041406c;
        }
L_00413929: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x54u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3fu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0041406c;
        }
L_0041393d: ;
        { uint32_t _a = (cpu->esi + 0xd4u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041394a: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0041406c;
        }
L_00413952: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2fd8u)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x2facu));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2fd8u)));
        MEM32(cpu, (cpu->edx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2fd8u)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413986: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041398du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413992u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x00413992u, 0)) cpu_run_trampoline(cpu, 0x00413992u);
L_00413992: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004139af;
        }
L_00413996: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        goto L_00414058;
L_004139af: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(CL(cpu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00414042;
        }
L_004139c2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x194u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_00414046;
        }
L_004139d1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffffebu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x6fu));
        if (CC_A(cpu)) {
            goto L_00413f8d;
        }
L_004139e0: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x4141bcu))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x414150u))) {
            case 0x004139efu: goto L_004139ef;
            case 0x00413a0eu: goto L_00413a0e;
            case 0x00413a4au: goto L_00413a4a;
            case 0x00413a86u: goto L_00413a86;
            case 0x00413ac2u: goto L_00413ac2;
            case 0x00413afeu: goto L_00413afe;
            case 0x00413b3au: goto L_00413b3a;
            case 0x00413b87u: goto L_00413b87;
            case 0x00413bc3u: goto L_00413bc3;
            case 0x00413bffu: goto L_00413bff;
            case 0x00413c3bu: goto L_00413c3b;
            case 0x00413c97u: goto L_00413c97;
            case 0x00413cd3u: goto L_00413cd3;
            case 0x00413d52u: goto L_00413d52;
            case 0x00413daau: goto L_00413daa;
            case 0x00413de4u: goto L_00413de4;
            case 0x00413e1eu: goto L_00413e1e;
            case 0x00413e5fu: goto L_00413e5f;
            case 0x00413e72u: goto L_00413e72;
            case 0x00413e98u: goto L_00413e98;
            case 0x00413edau: goto L_00413eda;
            case 0x00413f8du: goto L_00413f8d;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x414150u))); return;
        }
L_004139ef: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004139f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004139f8u;
        fn_00414db0(cpu, 0x00414db0u);
        if (__builtin_expect(cpu->eip != 0x004139f8u, 0)) cpu_run_trampoline(cpu, 0x004139f8u);
L_004139f8: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004139fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413a01u;
        fn_0040a990(cpu, 0x0040a990u);
        if (__builtin_expect(cpu->eip != 0x00413a01u, 0)) cpu_run_trampoline(cpu, 0x00413a01u);
L_00413a01: ;
        { uint32_t _a = (cpu->esi + 0x88u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413a0e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00413a38u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413a3du;
        fn_0040a990(cpu, 0x0040a990u);
        if (__builtin_expect(cpu->eip != 0x00413a3du, 0)) cpu_run_trampoline(cpu, 0x00413a3du);
L_00413a3d: ;
        { uint32_t _a = (cpu->esi + 0x98u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413a4a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00413a74u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413a79u;
        fn_0040a990(cpu, 0x0040a990u);
        if (__builtin_expect(cpu->eip != 0x00413a79u, 0)) cpu_run_trampoline(cpu, 0x00413a79u);
L_00413a79: ;
        { uint32_t _a = (cpu->esi + 0xa4u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413a86: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00413ab0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413ab5u;
        fn_0040a990(cpu, 0x0040a990u);
        if (__builtin_expect(cpu->eip != 0x00413ab5u, 0)) cpu_run_trampoline(cpu, 0x00413ab5u);
L_00413ab5: ;
        { uint32_t _a = (cpu->esi + 0xa0u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413ac2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00413aecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413af1u;
        fn_0040a990(cpu, 0x0040a990u);
        if (__builtin_expect(cpu->eip != 0x00413af1u, 0)) cpu_run_trampoline(cpu, 0x00413af1u);
L_00413af1: ;
        { uint32_t _a = (cpu->esi + 0xa8u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413afe: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00413b28u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413b2du;
        fn_0040a990(cpu, 0x0040a990u);
        if (__builtin_expect(cpu->eip != 0x00413b2du, 0)) cpu_run_trampoline(cpu, 0x00413b2du);
L_00413b2d: ;
        { uint32_t _a = (cpu->esi + 0xacu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413b3a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00413b64u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413b69u;
        fn_0040a990(cpu, 0x0040a990u);
        if (__builtin_expect(cpu->eip != 0x00413b69u, 0)) cpu_run_trampoline(cpu, 0x00413b69u);
L_00413b69: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x6cu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8cu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x8cu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413b87: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00413bb1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413bb6u;
        fn_0040a990(cpu, 0x0040a990u);
        if (__builtin_expect(cpu->eip != 0x00413bb6u, 0)) cpu_run_trampoline(cpu, 0x00413bb6u);
L_00413bb6: ;
        { uint32_t _a = (cpu->esi + 0x90u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413bc3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00413bedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413bf2u;
        fn_0040a990(cpu, 0x0040a990u);
        if (__builtin_expect(cpu->eip != 0x00413bf2u, 0)) cpu_run_trampoline(cpu, 0x00413bf2u);
L_00413bf2: ;
        { uint32_t _a = (cpu->esi + 0x94u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413bff: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00413c29u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413c2eu;
        fn_0040a990(cpu, 0x0040a990u);
        if (__builtin_expect(cpu->eip != 0x00413c2eu, 0)) cpu_run_trampoline(cpu, 0x00413c2eu);
L_00413c2e: ;
        { uint32_t _a = (cpu->esi + 0xb4u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413c3b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00413c65u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413c6au;
        fn_0040a990(cpu, 0x0040a990u);
        if (__builtin_expect(cpu->eip != 0x00413c6au, 0)) cpu_run_trampoline(cpu, 0x00413c6au);
L_00413c6a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x68u)));
L_00413c75: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->eax))));
        if (CC_E(cpu)) {
            goto L_00413c89;
        }
L_00413c79: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x3u));
        if (CC_L(cpu)) {
            goto L_00413c75;
        }
L_00413c82: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413c89: ;
        { uint32_t _a = (cpu->esi + (cpu->ecx * 4u) + 0xe8u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413c97: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00413cc1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413cc6u;
        fn_0040a990(cpu, 0x0040a990u);
        if (__builtin_expect(cpu->eip != 0x00413cc6u, 0)) cpu_run_trampoline(cpu, 0x00413cc6u);
L_00413cc6: ;
        { uint32_t _a = (cpu->esi + 0xe4u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413cd3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x6cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00413d20;
        }
L_00413ce2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->ecx)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->ecx)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x368u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edx + 0x368u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x80u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x80u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413d20: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->ecx)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x80u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x80u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413d52: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x84u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->esi + 0x84u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x6cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041406c;
        }
L_00413d93: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x10u)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0041406c;
        }
L_00413d9c: ;
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413daa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x9cu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x9cu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413de4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xb0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0xb0u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413e1e: ;
        op_test8(cpu, MEM8(cpu, (cpu->edi + 0x2e8u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00413e5f;
        }
L_00413e27: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        { uint32_t _a = (cpu->edi + 0x2e8u); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xfdu)); MEM8(cpu, _a) = _v; }
        { uint32_t _a = (cpu->esi + 0xc4u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        goto L_00413f16;
L_00413e5f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x6cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00413e66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413e6bu;
        fn_0040b360(cpu, 0x0040b360u);
        if (__builtin_expect(cpu->eip != 0x00413e6bu, 0)) cpu_run_trampoline(cpu, 0x00413e6bu);
L_00413e6b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413e72: ;
        op_test8(cpu, MEM8(cpu, (cpu->edi + 0x30au)), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0041406c;
        }
L_00413e7f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x6cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00413e86u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413e8bu;
        fn_0040b360(cpu, 0x0040b360u);
        if (__builtin_expect(cpu->eip != 0x00413e8bu, 0)) cpu_run_trampoline(cpu, 0x00413e8bu);
L_00413e8b: ;
        { uint32_t _a = (cpu->esi + 0xb8u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413e98: ;
        op_test8(cpu, MEM8(cpu, (cpu->edi + 0x2e8u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00413f36;
        }
L_00413ea5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        { uint32_t _a = (cpu->edi + 0x2e8u); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xfdu)); MEM8(cpu, _a) = _v; }
        { uint32_t _a = (cpu->esi + 0xc8u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        goto L_00413f16;
L_00413eda: ;
        op_test8(cpu, MEM8(cpu, (cpu->edi + 0x2e8u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00413f36;
        }
L_00413ee3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        { uint32_t _a = (cpu->edi + 0x2e8u); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xfdu)); MEM8(cpu, _a) = _v; }
        { uint32_t _a = (cpu->esi + 0xccu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
L_00413f16: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->esi * 4u) + 0x6cu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0041406c;
        }
L_00413f24: ;
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(0x78u)));
        MEM8(cpu, (cpu->esi + cpu->edi + 0x3a1u)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413f36: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x6cu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00413f53;
        }
L_00413f3e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00413f41u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413f46u;
        fn_0040b360(cpu, 0x0040b360u);
        if (__builtin_expect(cpu->eip != 0x00413f46u, 0)) cpu_run_trampoline(cpu, 0x00413f46u);
L_00413f46: ;
        { uint32_t _a = (cpu->esi + 0xf8u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413f53: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf8u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0xf8u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00413f8d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x98u)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0041406c;
        }
L_00413f9f: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0041406c;
        }
L_00413fa8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x6cu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00413fba;
        }
L_00413fb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00413fb3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00413fb8u;
        fn_0040b360(cpu, 0x0040b360u);
        if (__builtin_expect(cpu->eip != 0x00413fb8u, 0)) cpu_run_trampoline(cpu, 0x00413fb8u);
L_00413fb8: ;
        goto L_00413fe0;
L_00413fba: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
L_00413fe0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x9cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00413ff5;
        }
L_00413fed: ;
        { uint32_t _a = (cpu->esi + 0xf4u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        goto L_00414000;
L_00413ff5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00414000;
        }
L_00413ffa: ;
        { uint32_t _a = (cpu->esi + 0xf8u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
L_00414000: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u))));
        if (CC_NE(cpu)) {
            goto L_00414018;
        }
L_0041400b: ;
        { uint32_t _a = (cpu->esi + 0xe0u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00414018: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0041406c;
        }
L_00414025: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x54u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3fu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0041406c;
        }
L_00414035: ;
        { uint32_t _a = (cpu->esi + 0xd4u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00414042: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0041406c;
        }
L_00414046: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
L_00414058: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->esi * 4u) + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->esi * 4u) + 0x2cu)));
        cpu->eax = (uint32_t)(((cpu->esi * 4u) + 0x2cu));
        MEM32(cpu, (cpu->ecx + cpu->eax)) = (uint32_t)(cpu->edx);
L_0041406c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_004197d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004197d0u: goto L_004197d0;
        case 0x004197d8u: goto L_004197d8;
        case 0x004197deu: goto L_004197de;
        case 0x004197ecu: goto L_004197ec;
        case 0x004197f6u: goto L_004197f6;
        case 0x004197fdu: goto L_004197fd;
        case 0x00419802u: goto L_00419802;
        case 0x0041980bu: goto L_0041980b;
        case 0x00419816u: goto L_00419816;
        default: cpu->eip = entry_eip; return;
    }
L_004197d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(0x4e37c8u);
L_004197d8: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041980b;
        }
L_004197de: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->last_call_va = 0x004197e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004197ecu;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x004197ecu, 0)) cpu_run_trampoline(cpu, 0x004197ecu);
L_004197ec: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        if (CC_E(cpu)) {
            goto L_004197fd;
        }
L_004197f6: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xbfffffffu)));
        goto L_00419802;
L_004197fd: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x40000000u)));
L_00419802: ;
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004197de;
        }
L_0041980b: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x18u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4e3888u));
        if (CC_L(cpu)) {
            goto L_004197d8;
        }
L_00419816: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041afc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041afc0u: goto L_0041afc0;
        case 0x0041b030u: goto L_0041b030;
        case 0x0041b037u: goto L_0041b037;
        case 0x0041b03cu: goto L_0041b03c;
        case 0x0041b049u: goto L_0041b049;
        case 0x0041b059u: goto L_0041b059;
        case 0x0041b069u: goto L_0041b069;
        case 0x0041b074u: goto L_0041b074;
        case 0x0041b0a9u: goto L_0041b0a9;
        case 0x0041b0dcu: goto L_0041b0dc;
        case 0x0041b0e9u: goto L_0041b0e9;
        case 0x0041b133u: goto L_0041b133;
        case 0x0041b136u: goto L_0041b136;
        case 0x0041b13bu: goto L_0041b13b;
        case 0x0041b157u: goto L_0041b157;
        case 0x0041b17fu: goto L_0041b17f;
        case 0x0041b184u: goto L_0041b184;
        case 0x0041b18bu: goto L_0041b18b;
        case 0x0041b195u: goto L_0041b195;
        case 0x0041b1a5u: goto L_0041b1a5;
        case 0x0041b1b0u: goto L_0041b1b0;
        case 0x0041b1bau: goto L_0041b1ba;
        case 0x0041b1bfu: goto L_0041b1bf;
        case 0x0041b1ceu: goto L_0041b1ce;
        case 0x0041b1d3u: goto L_0041b1d3;
        case 0x0041b1deu: goto L_0041b1de;
        case 0x0041b1e3u: goto L_0041b1e3;
        case 0x0041b1eau: goto L_0041b1ea;
        case 0x0041b1efu: goto L_0041b1ef;
        case 0x0041b21bu: goto L_0041b21b;
        case 0x0041b230u: goto L_0041b230;
        case 0x0041b261u: goto L_0041b261;
        case 0x0041b264u: goto L_0041b264;
        case 0x0041b270u: goto L_0041b270;
        case 0x0041b277u: goto L_0041b277;
        case 0x0041b27du: goto L_0041b27d;
        default: cpu->eip = entry_eip; return;
    }
L_0041afc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffacu)) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x34u));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x60u));
        MEM32(cpu, (cpu->ebp + 0xffffffa8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x6cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x4afe98u)));
        MEM16(cpu, (cpu->eax + 0x20u)) = (uint16_t)(0x2u);
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb8u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0041b037;
        }
L_0041b030: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        goto L_0041b03c;
L_0041b037: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
L_0041b03c: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffff0u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x40u));
        if (CC_GE(cpu)) {
            goto L_0041b059;
        }
L_0041b049: ;
        cpu->edi = (uint32_t)(0x4u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x1f0u)) = (uint32_t)(cpu->edi);
        goto L_0041b069;
L_0041b059: ;
        cpu->edx = (uint32_t)(0xau);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x1f0u)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->edx);
L_0041b069: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->edi);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0041b0a9;
        }
L_0041b074: ;
        cpu->edx = (uint32_t)((cpu->ecx + 0xcu));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ecx + 0x8u));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ecx + 0xcu));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffdcu));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe0u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffd4u));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffd8u));
        goto L_0041b0dc;
L_0041b0a9: ;
        cpu->edx = (uint32_t)((cpu->ecx + 0x8u));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ecx + 0xcu));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ecx + 0x8u));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe0u));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffdcu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffd8u));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffd4u));
L_0041b0dc: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0041b264;
        }
L_0041b0e9: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xffffffb4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edi + 0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xffffffb0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffbcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x10u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        goto L_0041b136;
L_0041b133: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_0041b136: ;
        cpu->last_call_va = 0x0041b136u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b13bu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0041b13bu, 0)) cpu_run_trampoline(cpu, 0x0041b13bu);
L_0041b13b: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ebp + 0xffffffb4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        MEM32(cpu, (cpu->eax + cpu->esi)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041b152u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b157u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0041b157u, 0)) cpu_run_trampoline(cpu, 0x0041b157u);
L_0041b157: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        op_test8(cpu, BL(cpu), (uint8_t)(0x1u));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0041b1b0;
        }
L_0041b17f: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_0041b18b;
        }
L_0041b184: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        goto L_0041b1ba;
L_0041b18b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x0041b190u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b195u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0041b195u, 0)) cpu_run_trampoline(cpu, 0x0041b195u);
L_0041b195: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041b1a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b1a5u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0041b1a5u, 0)) cpu_run_trampoline(cpu, 0x0041b1a5u);
L_0041b1a5: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        goto L_0041b1ea;
L_0041b1b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test8(cpu, BL(cpu), (uint8_t)(0x3u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        if (CC_E(cpu)) {
            goto L_0041b1ce;
        }
L_0041b1ba: ;
        cpu->last_call_va = 0x0041b1bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b1bfu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0041b1bfu, 0)) cpu_run_trampoline(cpu, 0x0041b1bfu);
L_0041b1bf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edx + cpu->esi)) = (uint32_t)(cpu->ecx);
        goto L_0041b1de;
L_0041b1ce: ;
        cpu->last_call_va = 0x0041b1ceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b1d3u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0041b1d3u, 0)) cpu_run_trampoline(cpu, 0x0041b1d3u);
L_0041b1d3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
L_0041b1de: ;
        cpu->last_call_va = 0x0041b1deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b1e3u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0041b1e3u, 0)) cpu_run_trampoline(cpu, 0x0041b1e3u);
L_0041b1e3: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
L_0041b1ea: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb0u))));
        if (CC_NE(cpu)) {
            goto L_0041b21b;
        }
L_0041b1ef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        MEM32(cpu, (cpu->eax + cpu->esi)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + cpu->esi)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->eax + cpu->esi)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(0x0u);
        goto L_0041b230;
L_0041b21b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffbcu)));
        cpu->eax = (uint32_t)((cpu->ebx + cpu->edx + 0x1u));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
L_0041b230: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x14u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x4u));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x14u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x14u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_0041b133;
        }
L_0041b261: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffacu)));
L_0041b264: ;
        cpu->edx = (uint32_t)(0x472100u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041b26bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b270u;
        fn_0041a480(cpu, 0x0041a480u);
        if (__builtin_expect(cpu->eip != 0x0041b270u, 0)) cpu_run_trampoline(cpu, 0x0041b270u);
L_0041b270: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0041b27d;
        }
L_0041b277: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa8u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
L_0041b27d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041ce50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041ce50u: goto L_0041ce50;
        case 0x0041ce71u: goto L_0041ce71;
        case 0x0041ce7eu: goto L_0041ce7e;
        case 0x0041ce92u: goto L_0041ce92;
        case 0x0041cebbu: goto L_0041cebb;
        case 0x0041ced1u: goto L_0041ced1;
        case 0x0041cee2u: goto L_0041cee2;
        case 0x0041cee4u: goto L_0041cee4;
        case 0x0041cee7u: goto L_0041cee7;
        case 0x0041cef5u: goto L_0041cef5;
        case 0x0041cf00u: goto L_0041cf00;
        case 0x0041cf1du: goto L_0041cf1d;
        case 0x0041cf3du: goto L_0041cf3d;
        case 0x0041cf51u: goto L_0041cf51;
        case 0x0041cf5au: goto L_0041cf5a;
        case 0x0041cf6au: goto L_0041cf6a;
        case 0x0041cf71u: goto L_0041cf71;
        case 0x0041cf7au: goto L_0041cf7a;
        case 0x0041cf80u: goto L_0041cf80;
        case 0x0041cfa0u: goto L_0041cfa0;
        case 0x0041cfa7u: goto L_0041cfa7;
        case 0x0041cfb0u: goto L_0041cfb0;
        case 0x0041cfbau: goto L_0041cfba;
        case 0x0041cfbdu: goto L_0041cfbd;
        case 0x0041cfc3u: goto L_0041cfc3;
        case 0x0041cfc9u: goto L_0041cfc9;
        case 0x0041cfd6u: goto L_0041cfd6;
        case 0x0041cfe1u: goto L_0041cfe1;
        case 0x0041cfe7u: goto L_0041cfe7;
        case 0x0041cfeau: goto L_0041cfea;
        case 0x0041cff6u: goto L_0041cff6;
        case 0x0041cff9u: goto L_0041cff9;
        default: cpu->eip = entry_eip; return;
    }
L_0041ce50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x380u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0041ce6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ce71u;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x0041ce71u, 0)) cpu_run_trampoline(cpu, 0x0041ce71u);
L_0041ce71: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffc80u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041ce79u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ce7eu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0041ce7eu, 0)) cpu_run_trampoline(cpu, 0x0041ce7eu);
L_0041ce7e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffc80u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff78u));
        cpu->last_call_va = 0x0041ce8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ce92u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0041ce92u, 0)) cpu_run_trampoline(cpu, 0x0041ce92u);
L_0041ce92: ;
        cpu->ecx = (uint32_t)(0x5dcu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x54f328u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_rep_stosd(cpu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff78u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe88u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b17d0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041ceb6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cebbu;
        fn_004912c0(cpu, 0x004912c0u);
        if (__builtin_expect(cpu->eip != 0x0041cebbu, 0)) cpu_run_trampoline(cpu, 0x0041cebbu);
L_0041cebb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffd70u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe88u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041ceccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ced1u;
        fn_00491da0(cpu, 0x00491da0u);
        if (__builtin_expect(cpu->eip != 0x0041ced1u, 0)) cpu_run_trampoline(cpu, 0x0041ced1u);
L_0041ced1: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0041cfea;
        }
L_0041cee2: ;
        goto L_0041cee7;
L_0041cee4: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_0041cee7: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffd84u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5fu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041cef0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cef5u;
        fn_00491ce0(cpu, 0x00491ce0u);
        if (__builtin_expect(cpu->eip != 0x0041cef5u, 0)) cpu_run_trampoline(cpu, 0x0041cef5u);
L_0041cef5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041cfc9;
        }
L_0041cf00: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2u))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)((cpu->ecx + (cpu->edx * 2u) + 0xfffffdf0u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0041cfc9;
        }
L_0041cf1d: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffd84u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff78u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff00u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b17c4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041cf38u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cf3du;
        fn_004912c0(cpu, 0x004912c0u);
        if (__builtin_expect(cpu->eip != 0x0041cf3du, 0)) cpu_run_trampoline(cpu, 0x0041cf3du);
L_0041cf3d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff00u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16f0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041cf4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cf51u;
        fn_00491a80(cpu, 0x00491a80u);
        if (__builtin_expect(cpu->eip != 0x0041cf51u, 0)) cpu_run_trampoline(cpu, 0x0041cf51u);
L_0041cf51: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041cfc9;
        }
L_0041cf5a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffeu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x0041cf65u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cf6au;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x0041cf6au, 0)) cpu_run_trampoline(cpu, 0x0041cf6au);
L_0041cf6a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041cfbd;
        }
L_0041cf71: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffeu))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0041cfb0;
        }
L_0041cf7a: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(0xau));
        if (CC_E(cpu)) {
            goto L_0041cfb0;
        }
L_0041cf80: ;
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edx * 4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM16(cpu, ((cpu->eax * 2u) + 0x54f328u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffeu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041cf9bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cfa0u;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x0041cfa0u, 0)) cpu_run_trampoline(cpu, 0x0041cfa0u);
L_0041cfa0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041cfb0;
        }
L_0041cfa7: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffeu))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041cf7a;
        }
L_0041cfb0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x1u));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0041cfbd;
        }
L_0041cfba: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_0041cfbd: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041cfbeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cfc3u;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x0041cfc3u, 0)) cpu_run_trampoline(cpu, 0x0041cfc3u);
L_0041cfc3: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0041cfc9: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffd70u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041cfd1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cfd6u;
        fn_00491ed0(cpu, 0x00491ed0u);
        if (__builtin_expect(cpu->eip != 0x0041cfd6u, 0)) cpu_run_trampoline(cpu, 0x0041cfd6u);
L_0041cfd6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041cee4;
        }
L_0041cfe1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041cfe2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cfe7u;
        fn_00491ff0(cpu, 0x00491ff0u);
        if (__builtin_expect(cpu->eip != 0x0041cfe7u, 0)) cpu_run_trampoline(cpu, 0x0041cfe7u);
L_0041cfe7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0041cfea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(0x6u);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0041cff9;
        }
L_0041cff6: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_0041cff9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0041eb50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041eb50u: goto L_0041eb50;
        case 0x0041eb60u: goto L_0041eb60;
        case 0x0041eb7au: goto L_0041eb7a;
        case 0x0041eb80u: goto L_0041eb80;
        case 0x0041eb8cu: goto L_0041eb8c;
        case 0x0041eb9cu: goto L_0041eb9c;
        default: cpu->eip = entry_eip; return;
    }
L_0041eb50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041eb9c;
        }
L_0041eb60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3910u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3920u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x15u);
        cpu->last_call_va = 0x0041eb75u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041eb7au;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0041eb7au, 0)) cpu_run_trampoline(cpu, 0x0041eb7au);
L_0041eb7a: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041eb9c;
        }
L_0041eb80: ;
        cpu->edx = (uint32_t)(0x344u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041eb87u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041eb8cu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0041eb8cu, 0)) cpu_run_trampoline(cpu, 0x0041eb8cu);
L_0041eb8c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471e50u);
        MEM32(cpu, (cpu->edi + 0xc8u)) = (uint32_t)(cpu->esi);
L_0041eb9c: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420320(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420320u: goto L_00420320;
        case 0x00420338u: goto L_00420338;
        case 0x00420347u: goto L_00420347;
        case 0x00420363u: goto L_00420363;
        case 0x00420368u: goto L_00420368;
        case 0x0042036du: goto L_0042036d;
        case 0x00420372u: goto L_00420372;
        case 0x00420393u: goto L_00420393;
        case 0x0042039cu: goto L_0042039c;
        case 0x0042039eu: goto L_0042039e;
        case 0x004203a9u: goto L_004203a9;
        case 0x004203b1u: goto L_004203b1;
        case 0x004203b3u: goto L_004203b3;
        case 0x004203b8u: goto L_004203b8;
        case 0x004203beu: goto L_004203be;
        default: cpu->eip = entry_eip; return;
    }
L_00420320: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2ccu)), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00420347;
        }
L_00420338: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2ceu)), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_004203b1;
        }
L_00420347: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2dau))));
        cpu->edx = (uint32_t)((cpu->eax + 0x1u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->esi);
        if (CC_GE(cpu)) {
            goto L_004203b3;
        }
L_00420363: ;
        cpu->last_call_va = 0x00420363u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420368u;
        fn_0048d270(cpu, 0x0048d270u);
        if (__builtin_expect(cpu->eip != 0x00420368u, 0)) cpu_run_trampoline(cpu, 0x00420368u);
L_00420368: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_004203b1;
        }
L_0042036d: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        if (CC_E(cpu)) {
            goto L_0042039e;
        }
L_00420372: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004203be;
        }
L_00420393: ;
        cpu->edx = (uint32_t)(0x420320u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0042039au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042039cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042039cu, 0)) cpu_run_trampoline(cpu, 0x0042039cu); }
L_0042039c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042039e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb0u));
          cpu->last_call_va = 0x004203a3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004203a9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004203a9u, 0)) cpu_run_trampoline(cpu, 0x004203a9u); }
L_004203a9: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004203b1: ;
        cpu->ecx = (uint32_t)(cpu->esi);
L_004203b3: ;
        cpu->last_call_va = 0x004203b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004203b8u;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x004203b8u, 0)) cpu_run_trampoline(cpu, 0x004203b8u);
L_004203b8: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
L_004203be: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420b50(CPU* cpu, uint32_t entry_eip) {
L_00420b50: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e4c28u)));
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4e4c28u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421ae0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421ae0u: goto L_00421ae0;
        case 0x00421afeu: goto L_00421afe;
        case 0x00421b10u: goto L_00421b10;
        case 0x00421b16u: goto L_00421b16;
        case 0x00421b1bu: goto L_00421b1b;
        case 0x00421b27u: goto L_00421b27;
        default: cpu->eip = entry_eip; return;
    }
L_00421ae0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x10u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00421af9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421afeu;
        fn_004924b0(cpu, 0x004924b0u);
        if (__builtin_expect(cpu->eip != 0x00421afeu, 0)) cpu_run_trampoline(cpu, 0x00421afeu);
L_00421afe: ;
        MEM16(cpu, (cpu->esi + (cpu->edi * 2u) + 0xfffffffeu)) = (uint16_t)(0x0u);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00421b27;
        }
L_00421b10: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x5fu));
        if (CC_NE(cpu)) {
            goto L_00421b1b;
        }
L_00421b16: ;
        MEM16(cpu, (cpu->esi)) = (uint16_t)(0x20u);
L_00421b1b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2u))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00421b10;
        }
L_00421b27: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00423400(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00423400u: goto L_00423400;
        case 0x00423407u: goto L_00423407;
        case 0x0042341au: goto L_0042341a;
        case 0x00423421u: goto L_00423421;
        case 0x00423426u: goto L_00423426;
        case 0x00423430u: goto L_00423430;
        default: cpu->eip = entry_eip; return;
    }
L_00423400: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00423402u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423407u;
        fn_00432190(cpu, 0x00432190u);
        if (__builtin_expect(cpu->eip != 0x00423407u, 0)) cpu_run_trampoline(cpu, 0x00423407u);
L_00423407: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0668u)));
        MEM32(cpu, (0x4f0664u)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00423430;
        }
L_0042341a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00423426;
        }
L_00423421: ;
        cpu->last_call_va = 0x00423421u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423426u;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x00423426u, 0)) cpu_run_trampoline(cpu, 0x00423426u);
L_00423426: ;
        MEM32(cpu, (0x4f0668u)) = (uint32_t)(0x0u);
L_00423430: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00424f80(CPU* cpu, uint32_t entry_eip) {
L_00424f80: ;
        MEM32(cpu, (0x4f047cu)) = (uint32_t)(0x3u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00426620(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00426620u: goto L_00426620;
        case 0x00426639u: goto L_00426639;
        case 0x0042663fu: goto L_0042663f;
        case 0x00426648u: goto L_00426648;
        case 0x00426657u: goto L_00426657;
        case 0x0042665cu: goto L_0042665c;
        case 0x00426661u: goto L_00426661;
        case 0x00426666u: goto L_00426666;
        case 0x0042666bu: goto L_0042666b;
        case 0x0042667au: goto L_0042667a;
        default: cpu->eip = entry_eip; return;
    }
L_00426620: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        SET_CL(cpu, (uint8_t)(op_neg8(cpu, CL(cpu))));
        SET_CL(cpu, (uint8_t)(op_sbb8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0xfeu))));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(CL(cpu));
        if (CC_E(cpu)) {
            goto L_0042666b;
        }
L_00426639: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042663au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042663fu;
        fn_00425b50(cpu, 0x00425b50u);
        if (__builtin_expect(cpu->eip != 0x0042663fu, 0)) cpu_run_trampoline(cpu, 0x0042663fu);
L_0042663f: ;
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        cpu->last_call_va = 0x00426643u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426648u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00426648u, 0)) cpu_run_trampoline(cpu, 0x00426648u);
L_00426648: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x00426652u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426657u;
        fn_00422130(cpu, 0x00422130u);
        if (__builtin_expect(cpu->eip != 0x00426657u, 0)) cpu_run_trampoline(cpu, 0x00426657u);
L_00426657: ;
        cpu->last_call_va = 0x00426657u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042665cu;
        fn_004258f0(cpu, 0x004258f0u);
        if (__builtin_expect(cpu->eip != 0x0042665cu, 0)) cpu_run_trampoline(cpu, 0x0042665cu);
L_0042665c: ;
        cpu->last_call_va = 0x0042665cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426661u;
        fn_00425c90(cpu, 0x00425c90u);
        if (__builtin_expect(cpu->eip != 0x00426661u, 0)) cpu_run_trampoline(cpu, 0x00426661u);
L_00426661: ;
        cpu->last_call_va = 0x00426661u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426666u;
        fn_00425060(cpu, 0x00425060u);
        if (__builtin_expect(cpu->eip != 0x00426666u, 0)) cpu_run_trampoline(cpu, 0x00426666u);
L_00426666: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042666b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffffu));
        cpu->ecx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x00426675u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042667au;
        fn_004250a0(cpu, 0x004250a0u);
        if (__builtin_expect(cpu->eip != 0x0042667au, 0)) cpu_run_trampoline(cpu, 0x0042667au);
L_0042667a: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00428940(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00428940u: goto L_00428940;
        case 0x0042894du: goto L_0042894d;
        case 0x00428950u: goto L_00428950;
        case 0x00428966u: goto L_00428966;
        case 0x00428969u: goto L_00428969;
        case 0x00428972u: goto L_00428972;
        case 0x00428973u: goto L_00428973;
        case 0x0042897fu: goto L_0042897f;
        default: cpu->eip = entry_eip; return;
    }
L_00428940: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x13u)));
        if (CC_E(cpu)) {
            goto L_00428969;
        }
L_0042894d: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042897f;
        }
L_00428950: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5a74u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a68u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_AE(cpu)) {
            goto L_0042897f;
        }
L_00428966: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        goto L_00428973;
L_00428969: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_0042897f;
        }
L_00428972: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
L_00428973: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (0x4f0480u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042897au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042897fu;
        fn_00428230(cpu, 0x00428230u);
        if (__builtin_expect(cpu->eip != 0x0042897fu, 0)) cpu_run_trampoline(cpu, 0x0042897fu);
L_0042897f: ;
        cpu->eip = 0x004084e0u; fn_004084e0(cpu, 0x004084e0u); return;
}

void fn_0042aaa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042aaa0u: goto L_0042aaa0;
        case 0x0042aab3u: goto L_0042aab3;
        case 0x0042aac6u: goto L_0042aac6;
        case 0x0042aacdu: goto L_0042aacd;
        case 0x0042aad2u: goto L_0042aad2;
        case 0x0042aaecu: goto L_0042aaec;
        case 0x0042ab03u: goto L_0042ab03;
        case 0x0042ab08u: goto L_0042ab08;
        case 0x0042ab19u: goto L_0042ab19;
        default: cpu->eip = entry_eip; return;
    }
L_0042aaa0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x30du))));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + (cpu->eax * 4u))), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042ab19;
        }
L_0042aab3: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x20u))));
        cpu->ebx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0042aacd;
        }
L_0042aac6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b6470u)));
L_0042aacd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0042aaec;
        }
L_0042aad2: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0x4u));
        SET_DL(cpu, (uint8_t)(0x1u));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(CL(cpu)))));
        SET_BL(cpu, (uint8_t)(0x1u));
        cpu->ecx = (uint32_t)(cpu->eax);
        SET_BL(cpu, (uint8_t)(op_shl8(cpu, BL(cpu), (uint8_t)(CL(cpu)))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x20u))));
        SET_DL(cpu, (uint8_t)(op_add8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(CL(cpu)))));
        MEM8(cpu, (cpu->esi + 0x20u)) = (uint8_t)(DL(cpu));
        MEM32(cpu, (cpu->esi + (cpu->eax * 4u))) = (uint32_t)(cpu->edi);
L_0042aaec: ;
        MEM8(cpu, (cpu->edi + 0x30du)) = (uint8_t)(AL(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x1cu))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x100u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0042ab19;
        }
L_0042ab03: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_0042ab19;
        }
L_0042ab08: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x47u);
        cpu->last_call_va = 0x0042ab14u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ab19u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0042ab19u, 0)) cpu_run_trampoline(cpu, 0x0042ab19u);
L_0042ab19: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042c8a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042c8a0u: goto L_0042c8a0;
        case 0x0042c8b0u: goto L_0042c8b0;
        case 0x0042c8bcu: goto L_0042c8bc;
        case 0x0042c8c2u: goto L_0042c8c2;
        case 0x0042c925u: goto L_0042c925;
        case 0x0042c955u: goto L_0042c955;
        default: cpu->eip = entry_eip; return;
    }
L_0042c8a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0042c955;
        }
L_0042c8b0: ;
        cpu->ecx = (uint32_t)(0x20u);
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x42c958u))) {
            case 0x0042c8bcu: goto L_0042c8bc;
            case 0x0042c8c2u: goto L_0042c8c2;
            case 0x0042c925u: goto L_0042c925;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x42c958u))); return;
        }
L_0042c8bc: ;
        { uint32_t _a = (cpu->edx + 0x1cu); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x20u)); MEM8(cpu, _a) = _v; }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042c8c2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        { uint32_t _a = (cpu->esi + 0xfffffff0u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(CX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)((cpu->esi + 0xfffffff0u));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        { uint32_t _a = (cpu->esi + 0x1cu); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(CX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)((cpu->esi + 0x1cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        { uint32_t _a = (cpu->esi + 0x48u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(CX(cpu))); MEM16(cpu, _a) = _v; }
        { uint32_t _a = (cpu->edx + 0xfffffff0u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(CX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)((cpu->esi + 0x48u));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        { uint32_t _a = (cpu->edx + (cpu->eax * 4u) + 0xfffffff0u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(CX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u) + 0xfffffff0u));
L_0042c925: ;
        { uint32_t _a = (cpu->edx + 0x1cu); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(CX(cpu))); MEM16(cpu, _a) = _v; }
        { uint32_t _a = (cpu->edx + 0x48u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(CX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        { uint32_t _a = (cpu->edx + (cpu->eax * 4u) + 0x1cu); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(CX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u) + 0x1cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        { uint32_t _a = (cpu->edx + (cpu->eax * 4u) + 0x48u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(CX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u) + 0x48u));
L_0042c955: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042dbc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042dbc0u: goto L_0042dbc0;
        case 0x0042dbccu: goto L_0042dbcc;
        case 0x0042dbe9u: goto L_0042dbe9;
        default: cpu->eip = entry_eip; return;
    }
L_0042dbc0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1ccu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0042dbe9;
        }
L_0042dbcc: ;
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1ccu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(0x80000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ecx + 0x1ccu)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0042dbe9: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042eac0(CPU* cpu, uint32_t entry_eip) {
L_0042eac0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x2cu);
        cpu->eip = 0x00404700u; fn_00404700(cpu, 0x00404700u); return;
}

void fn_00430330(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00430330u: goto L_00430330;
        case 0x0043033fu: goto L_0043033f;
        case 0x00430345u: goto L_00430345;
        case 0x0043034au: goto L_0043034a;
        case 0x00430355u: goto L_00430355;
        case 0x0043035eu: goto L_0043035e;
        case 0x00430367u: goto L_00430367;
        case 0x0043036bu: goto L_0043036b;
        case 0x00430370u: goto L_00430370;
        case 0x00430377u: goto L_00430377;
        case 0x00430382u: goto L_00430382;
        case 0x00430389u: goto L_00430389;
        case 0x00430392u: goto L_00430392;
        case 0x00430395u: goto L_00430395;
        case 0x004303a5u: goto L_004303a5;
        case 0x004303b9u: goto L_004303b9;
        case 0x004303bfu: goto L_004303bf;
        case 0x004303c3u: goto L_004303c3;
        case 0x004303c9u: goto L_004303c9;
        case 0x004303d4u: goto L_004303d4;
        case 0x004303d7u: goto L_004303d7;
        case 0x004303e4u: goto L_004303e4;
        default: cpu->eip = entry_eip; return;
    }
L_00430330: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x4afba8u);
        cpu->last_call_va = 0x0043033au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043033fu;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x0043033fu, 0)) cpu_run_trampoline(cpu, 0x0043033fu);
L_0043033f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043034a;
        }
L_00430345: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043034a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_0043036b;
        }
L_00430355: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043036b;
        }
L_0043035e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043036b;
        }
L_00430367: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_00430370;
L_0043036b: ;
        cpu->edx = (uint32_t)(0x1u);
L_00430370: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00430372u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430377u;
        fn_0045c080(cpu, 0x0045c080u);
        if (__builtin_expect(cpu->eip != 0x00430377u, 0)) cpu_run_trampoline(cpu, 0x00430377u);
L_00430377: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004303e4;
        }
L_00430382: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004303d7;
        }
L_00430389: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_BE(cpu)) {
            goto L_004303d7;
        }
L_00430392: ;
        cpu->esi = (uint32_t)((cpu->edi + 0x8u));
L_00430395: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->edx = (uint32_t)((cpu->eax + 0x20u));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x80000000u));
        if (CC_NE(cpu)) {
            goto L_004303c9;
        }
L_004303a5: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x80000000u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)))));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004303c9;
        }
L_004303b9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004303c3;
        }
L_004303bf: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
L_004303c3: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004303b9;
        }
L_004303c9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_B(cpu)) {
            goto L_00430395;
        }
L_004303d4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_004303d7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00430382;
        }
L_004303e4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004321c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004321c0u: goto L_004321c0;
        case 0x004321cau: goto L_004321ca;
        case 0x004321dbu: goto L_004321db;
        default: cpu->eip = entry_eip; return;
    }
L_004321c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004321db;
        }
L_004321ca: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0xfffffffeu);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004321d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004321dbu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x004321dbu, 0)) cpu_run_trampoline(cpu, 0x004321dbu);
L_004321db: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_00433ae0(CPU* cpu, uint32_t entry_eip) {
L_00433ae0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f263cu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00434560(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00434560u: goto L_00434560;
        case 0x00434589u: goto L_00434589;
        case 0x004345a7u: goto L_004345a7;
        case 0x004345b8u: goto L_004345b8;
        case 0x004345bcu: goto L_004345bc;
        case 0x004345cbu: goto L_004345cb;
        case 0x004345d6u: goto L_004345d6;
        case 0x004345e6u: goto L_004345e6;
        case 0x004345f2u: goto L_004345f2;
        case 0x004345f5u: goto L_004345f5;
        case 0x004345fau: goto L_004345fa;
        case 0x004345fdu: goto L_004345fd;
        case 0x00434605u: goto L_00434605;
        case 0x0043461fu: goto L_0043461f;
        case 0x00434627u: goto L_00434627;
        case 0x00434640u: goto L_00434640;
        case 0x00434644u: goto L_00434644;
        case 0x0043464bu: goto L_0043464b;
        case 0x00434650u: goto L_00434650;
        case 0x0043465fu: goto L_0043465f;
        case 0x0043466bu: goto L_0043466b;
        case 0x0043466du: goto L_0043466d;
        case 0x00434679u: goto L_00434679;
        case 0x0043467bu: goto L_0043467b;
        case 0x00434685u: goto L_00434685;
        case 0x00434690u: goto L_00434690;
        case 0x00434694u: goto L_00434694;
        case 0x004346a5u: goto L_004346a5;
        case 0x004346aau: goto L_004346aa;
        case 0x004346bbu: goto L_004346bb;
        case 0x004346c3u: goto L_004346c3;
        case 0x004346d1u: goto L_004346d1;
        case 0x004346deu: goto L_004346de;
        case 0x004346efu: goto L_004346ef;
        case 0x00434727u: goto L_00434727;
        case 0x00434741u: goto L_00434741;
        case 0x0043476bu: goto L_0043476b;
        case 0x00434785u: goto L_00434785;
        case 0x004347aau: goto L_004347aa;
        case 0x004347c7u: goto L_004347c7;
        case 0x004347d1u: goto L_004347d1;
        case 0x004347fdu: goto L_004347fd;
        case 0x0043480eu: goto L_0043480e;
        case 0x00434812u: goto L_00434812;
        case 0x00434819u: goto L_00434819;
        case 0x0043481du: goto L_0043481d;
        case 0x0043482eu: goto L_0043482e;
        case 0x0043483cu: goto L_0043483c;
        case 0x00434845u: goto L_00434845;
        case 0x0043484cu: goto L_0043484c;
        case 0x00434859u: goto L_00434859;
        case 0x00434864u: goto L_00434864;
        case 0x0043486fu: goto L_0043486f;
        case 0x00434872u: goto L_00434872;
        case 0x00434878u: goto L_00434878;
        case 0x00434889u: goto L_00434889;
        case 0x00434893u: goto L_00434893;
        case 0x0043489eu: goto L_0043489e;
        case 0x004348a8u: goto L_004348a8;
        case 0x004348b5u: goto L_004348b5;
        case 0x004348e5u: goto L_004348e5;
        case 0x004348e9u: goto L_004348e9;
        case 0x004348f0u: goto L_004348f0;
        case 0x00434900u: goto L_00434900;
        case 0x00434911u: goto L_00434911;
        case 0x00434917u: goto L_00434917;
        case 0x00434927u: goto L_00434927;
        case 0x00434933u: goto L_00434933;
        case 0x00434935u: goto L_00434935;
        case 0x0043493cu: goto L_0043493c;
        case 0x00434940u: goto L_00434940;
        case 0x0043494bu: goto L_0043494b;
        case 0x00434950u: goto L_00434950;
        case 0x00434957u: goto L_00434957;
        case 0x00434962u: goto L_00434962;
        case 0x00434972u: goto L_00434972;
        case 0x0043497eu: goto L_0043497e;
        case 0x00434983u: goto L_00434983;
        case 0x00434995u: goto L_00434995;
        case 0x0043499fu: goto L_0043499f;
        case 0x004349afu: goto L_004349af;
        case 0x004349beu: goto L_004349be;
        case 0x004349cfu: goto L_004349cf;
        case 0x004349dau: goto L_004349da;
        case 0x004349e7u: goto L_004349e7;
        case 0x004349ecu: goto L_004349ec;
        case 0x004349f6u: goto L_004349f6;
        default: cpu->eip = entry_eip; return;
    }
L_00434560: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x414u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x38u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0xffffffffu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00434584u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434589u;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x00434589u, 0)) cpu_run_trampoline(cpu, 0x00434589u);
L_00434589: ;
        cpu->edx = (uint32_t)(0xcu);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f1264u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f64e4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x004345a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004345a7u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004345a7u, 0)) cpu_run_trampoline(cpu, 0x004345a7u);
L_004345a7: ;
        cpu->ecx = (uint32_t)(0x3u);
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(0x40000001u);
        cpu->last_call_va = 0x004345b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004345b8u;
        fn_00433b80(cpu, 0x00433b80u);
        if (__builtin_expect(cpu->eip != 0x004345b8u, 0)) cpu_run_trampoline(cpu, 0x004345b8u);
L_004345b8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004345f5;
        }
L_004345bc: ;
        MEM32(cpu, (0x4f64e4u)) = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)(0x4f5e88u);
L_004345cb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f1264u)));
        cpu->last_call_va = 0x004345d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004345d6u;
        fn_00434af0(cpu, 0x00434af0u);
        if (__builtin_expect(cpu->eip != 0x004345d6u, 0)) cpu_run_trampoline(cpu, 0x004345d6u);
L_004345d6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f1264u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004345e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004345e6u;
        fn_00434b50(cpu, 0x00434b50u);
        if (__builtin_expect(cpu->eip != 0x004345e6u, 0)) cpu_run_trampoline(cpu, 0x004345e6u);
L_004345e6: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f5ed0u));
        if (CC_L(cpu)) {
            goto L_004345cb;
        }
L_004345f2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_004345f5: ;
        cpu->last_call_va = 0x004345f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004345fau;
        fn_00434ed0(cpu, 0x00434ed0u);
        if (__builtin_expect(cpu->eip != 0x004345fau, 0)) cpu_run_trampoline(cpu, 0x004345fau);
L_004345fa: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
L_004345fd: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffacu));
        cpu->last_call_va = 0x00434600u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434605u;
        fn_0043f5c0(cpu, 0x0043f5c0u);
        if (__builtin_expect(cpu->eip != 0x00434605u, 0)) cpu_run_trampoline(cpu, 0x00434605u);
L_00434605: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffbcu)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->last_call_va = 0x0043461au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043461fu;
        fn_00434a00(cpu, 0x00434a00u);
        if (__builtin_expect(cpu->eip != 0x0043461fu, 0)) cpu_run_trampoline(cpu, 0x0043461fu);
L_0043461f: ;
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int8_t)(AL(cpu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0043467b;
        }
L_00434627: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x4f5e88u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f64e4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x18u)));
        cpu->last_call_va = 0x0043463bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434640u;
        fn_00434e00(cpu, 0x00434e00u);
        if (__builtin_expect(cpu->eip != 0x00434640u, 0)) cpu_run_trampoline(cpu, 0x00434640u);
L_00434640: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043467b;
        }
L_00434644: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00434650;
        }
L_0043464b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu))));
        if (CC_E(cpu)) {
            goto L_00434685;
        }
L_00434650: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x1u);
        if (CC_NE(cpu)) {
            goto L_0043466d;
        }
L_0043465f: ;
        cpu->edx = (uint32_t)(0x1e0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00434666u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043466bu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0043466bu, 0)) cpu_run_trampoline(cpu, 0x0043466bu);
L_0043466b: ;
        goto L_00434685;
L_0043466d: ;
        cpu->edx = (uint32_t)(0x214u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00434674u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434679u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00434679u, 0)) cpu_run_trampoline(cpu, 0x00434679u);
L_00434679: ;
        goto L_00434685;
L_0043467b: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00434680u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434685u;
        fn_00434de0(cpu, 0x00434de0u);
        if (__builtin_expect(cpu->eip != 0x00434685u, 0)) cpu_run_trampoline(cpu, 0x00434685u);
L_00434685: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043480e;
        }
L_00434690: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_004346a5;
        }
L_00434694: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4f5e88u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xfff7ffffu)); MEM32(cpu, _a) = _v; }
L_004346a5: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004346bb;
        }
L_004346aa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x4f5e88u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x80000u)); MEM32(cpu, _a) = _v; }
L_004346bb: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00434872;
        }
L_004346c3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f5ed0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004346ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004346d1u;
        fn_0046fb00(cpu, 0x0046fb00u);
        if (__builtin_expect(cpu->eip != 0x004346d1u, 0)) cpu_run_trampoline(cpu, 0x004346d1u);
L_004346d1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f64e4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004347d1;
        }
L_004346de: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f1264u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffffu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004346eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004346efu;
        fn_00434a80(cpu, 0x00434a80u);
        if (__builtin_expect(cpu->eip != 0x004346efu, 0)) cpu_run_trampoline(cpu, 0x004346efu);
L_004346ef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f1264u)));
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffffccu));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(0x6u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffbecu));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->esi = (uint32_t)(((cpu->eax * 8u) + 0x4f5ef0u));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6344u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00434722u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434727u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00434727u, 0)) cpu_run_trampoline(cpu, 0x00434727u);
L_00434727: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f5ed0u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffbecu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->last_call_va = 0x0043473cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434741u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00434741u, 0)) cpu_run_trampoline(cpu, 0x00434741u);
L_00434741: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffbecu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c2138u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c2198u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c2180u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c2168u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c2150u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b72d0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00434766u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043476bu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0043476bu, 0)) cpu_run_trampoline(cpu, 0x0043476bu);
L_0043476b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f5ed0u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffbecu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->last_call_va = 0x00434780u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434785u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00434785u, 0)) cpu_run_trampoline(cpu, 0x00434785u);
L_00434785: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffbecu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b72b0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004347a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004347aau;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004347aau, 0)) cpu_run_trampoline(cpu, 0x004347aau);
L_004347aa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f5ed0u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffbecu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x88u);
        cpu->last_call_va = 0x004347c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004347c7u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x004347c7u, 0)) cpu_run_trampoline(cpu, 0x004347c7u);
L_004347c7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(cpu->ebx);
        goto L_00434872;
L_004347d1: ;
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->ebx * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4b6fa8u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffbecu));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4c8a28u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4c8f28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b72a4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004347f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004347fdu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004347fdu, 0)) cpu_run_trampoline(cpu, 0x004347fdu);
L_004347fd: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffbecu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3cu);
        goto L_00434864;
L_0043480e: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00434819;
        }
L_00434812: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434872;
        }
L_00434819: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0043482e;
        }
L_0043481d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4f5e88u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xfff7ffffu)); MEM32(cpu, _a) = _v; }
L_0043482e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f5ed0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00434837u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043483cu;
        fn_0046fb00(cpu, 0x0046fb00u);
        if (__builtin_expect(cpu->eip != 0x0043483cu, 0)) cpu_run_trampoline(cpu, 0x0043483cu);
L_0043483c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f64e4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434859;
        }
L_00434845: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043486f;
        }
L_0043484c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2cu);
        cpu->edx = (uint32_t)(0x4c1520u);
        goto L_00434864;
L_00434859: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2cu);
        cpu->edx = (uint32_t)(0x4c1548u);
L_00434864: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f5ed0u)));
        cpu->last_call_va = 0x0043486au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043486fu;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x0043486fu, 0)) cpu_run_trampoline(cpu, 0x0043486fu);
L_0043486f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00434872: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xffffffb0u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00434889;
        }
L_00434878: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f1264u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffffu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00434884u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434889u;
        fn_00434a80(cpu, 0x00434a80u);
        if (__builtin_expect(cpu->eip != 0x00434889u, 0)) cpu_run_trampoline(cpu, 0x00434889u);
L_00434889: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xffffffb0u)), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_0043499f;
        }
L_00434893: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434995;
        }
L_0043489e: ;
        cpu->ecx = (uint32_t)(0xa5u);
        cpu->last_call_va = 0x004348a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004348a8u;
        fn_004228e0(cpu, 0x004228e0u);
        if (__builtin_expect(cpu->eip != 0x004348a8u, 0)) cpu_run_trampoline(cpu, 0x004348a8u);
L_004348a8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f64e4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004349be;
        }
L_004348b5: ;
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->ebx * 4u)));
        cpu->ecx = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f64e4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b6fa8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x4f5e88u)));
        MEM32(cpu, (0x4f1264u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xfff7ffffu)); MEM32(cpu, _a) = _v; }
        cpu->last_call_va = 0x004348e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004348e5u;
        fn_00433b80(cpu, 0x00433b80u);
        if (__builtin_expect(cpu->eip != 0x004348e5u, 0)) cpu_run_trampoline(cpu, 0x004348e5u);
L_004348e5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434935;
        }
L_004348e9: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(0x4f5e88u);
L_004348f0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x18u)));
        cpu->last_call_va = 0x004348fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434900u;
        fn_004344c0(cpu, 0x004344c0u);
        if (__builtin_expect(cpu->eip != 0x00434900u, 0)) cpu_run_trampoline(cpu, 0x00434900u);
L_00434900: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffffu));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f1264u)));
        cpu->last_call_va = 0x0043490cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434911u;
        fn_00434a80(cpu, 0x00434a80u);
        if (__builtin_expect(cpu->eip != 0x00434911u, 0)) cpu_run_trampoline(cpu, 0x00434911u);
L_00434911: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebp + 0xffffffffu)), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_00434927;
        }
L_00434917: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f1264u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00434922u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434927u;
        fn_00434da0(cpu, 0x00434da0u);
        if (__builtin_expect(cpu->eip != 0x00434927u, 0)) cpu_run_trampoline(cpu, 0x00434927u);
L_00434927: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4f5ed0u));
        if (CC_L(cpu)) {
            goto L_004348f0;
        }
L_00434933: ;
        goto L_0043497e;
L_00434935: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00434937u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043493cu;
        fn_00433b80(cpu, 0x00433b80u);
        if (__builtin_expect(cpu->eip != 0x0043493cu, 0)) cpu_run_trampoline(cpu, 0x0043493cu);
L_0043493c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434950;
        }
L_00434940: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f1264u)));
        cpu->last_call_va = 0x00434946u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043494bu;
        fn_004340f0(cpu, 0x004340f0u);
        if (__builtin_expect(cpu->eip != 0x0043494bu, 0)) cpu_run_trampoline(cpu, 0x0043494bu);
L_0043494b: ;
        cpu->last_call_va = 0x0043494bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434950u;
        fn_004341d0(cpu, 0x004341d0u);
        if (__builtin_expect(cpu->eip != 0x00434950u, 0)) cpu_run_trampoline(cpu, 0x00434950u);
L_00434950: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(0x4f5e88u);
L_00434957: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f1264u)));
        cpu->last_call_va = 0x0043495du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434962u;
        fn_00434af0(cpu, 0x00434af0u);
        if (__builtin_expect(cpu->eip != 0x00434962u, 0)) cpu_run_trampoline(cpu, 0x00434962u);
L_00434962: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f1264u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043496du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434972u;
        fn_00434b50(cpu, 0x00434b50u);
        if (__builtin_expect(cpu->eip != 0x00434972u, 0)) cpu_run_trampoline(cpu, 0x00434972u);
L_00434972: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f5ed0u));
        if (CC_L(cpu)) {
            goto L_00434957;
        }
L_0043497e: ;
        cpu->last_call_va = 0x0043497eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434983u;
        fn_00434ed0(cpu, 0x00434ed0u);
        if (__builtin_expect(cpu->eip != 0x00434983u, 0)) cpu_run_trampoline(cpu, 0x00434983u);
L_00434983: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0xfffffffeu);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        goto L_0043499f;
L_00434995: ;
        cpu->ecx = (uint32_t)(0xa6u);
        cpu->last_call_va = 0x0043499au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043499fu;
        fn_004228e0(cpu, 0x004228e0u);
        if (__builtin_expect(cpu->eip != 0x0043499fu, 0)) cpu_run_trampoline(cpu, 0x0043499fu);
L_0043499f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004349aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004349afu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x004349afu, 0)) cpu_run_trampoline(cpu, 0x004349afu);
L_004349af: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        goto L_004345fd;
L_004349be: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f1264u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffffu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004349cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004349cfu;
        fn_00434a80(cpu, 0x00434a80u);
        if (__builtin_expect(cpu->eip != 0x004349cfu, 0)) cpu_run_trampoline(cpu, 0x004349cfu);
L_004349cf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f1264u)));
        cpu->last_call_va = 0x004349d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004349dau;
        fn_00433af0(cpu, 0x00433af0u);
        if (__builtin_expect(cpu->eip != 0x004349dau, 0)) cpu_run_trampoline(cpu, 0x004349dau);
L_004349da: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004349e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004349e7u;
        fn_00433ba0(cpu, 0x00433ba0u);
        if (__builtin_expect(cpu->eip != 0x004349e7u, 0)) cpu_run_trampoline(cpu, 0x004349e7u);
L_004349e7: ;
        cpu->last_call_va = 0x004349e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004349ecu;
        fn_004082b0(cpu, 0x004082b0u);
        if (__builtin_expect(cpu->eip != 0x004349ecu, 0)) cpu_run_trampoline(cpu, 0x004349ecu);
L_004349ec: ;
        cpu->ecx = (uint32_t)(0x424f80u);
        cpu->last_call_va = 0x004349f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004349f6u;
        fn_004084b0(cpu, 0x004084b0u);
        if (__builtin_expect(cpu->eip != 0x004349f6u, 0)) cpu_run_trampoline(cpu, 0x004349f6u);
L_004349f6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00436c60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00436c60u: goto L_00436c60;
        case 0x00436c7du: goto L_00436c7d;
        case 0x00436c8au: goto L_00436c8a;
        case 0x00436c98u: goto L_00436c98;
        case 0x00436ca0u: goto L_00436ca0;
        case 0x00436cadu: goto L_00436cad;
        case 0x00436cb5u: goto L_00436cb5;
        case 0x00436cbcu: goto L_00436cbc;
        case 0x00436ccau: goto L_00436cca;
        case 0x00436cd7u: goto L_00436cd7;
        case 0x00436ce5u: goto L_00436ce5;
        case 0x00436cf2u: goto L_00436cf2;
        case 0x00436d04u: goto L_00436d04;
        case 0x00436d0eu: goto L_00436d0e;
        case 0x00436d17u: goto L_00436d17;
        case 0x00436d1cu: goto L_00436d1c;
        case 0x00436d22u: goto L_00436d22;
        case 0x00436d27u: goto L_00436d27;
        case 0x00436d2cu: goto L_00436d2c;
        case 0x00436d34u: goto L_00436d34;
        case 0x00436d41u: goto L_00436d41;
        case 0x00436d4eu: goto L_00436d4e;
        case 0x00436d59u: goto L_00436d59;
        case 0x00436d64u: goto L_00436d64;
        case 0x00436d6fu: goto L_00436d6f;
        case 0x00436d79u: goto L_00436d79;
        case 0x00436d7eu: goto L_00436d7e;
        case 0x00436d8du: goto L_00436d8d;
        case 0x00436d9cu: goto L_00436d9c;
        case 0x00436da1u: goto L_00436da1;
        case 0x00436da7u: goto L_00436da7;
        case 0x00436db4u: goto L_00436db4;
        case 0x00436dc8u: goto L_00436dc8;
        case 0x00436de6u: goto L_00436de6;
        case 0x00436df0u: goto L_00436df0;
        default: cpu->eip = entry_eip; return;
    }
L_00436c60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16f0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM8(cpu, (cpu->ebp + 0xfffffff4u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x00436c78u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436c7du;
        fn_00491a80(cpu, 0x00491a80u);
        if (__builtin_expect(cpu->eip != 0x00436c7du, 0)) cpu_run_trampoline(cpu, 0x00436c7du);
L_00436c7d: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00436d27;
        }
L_00436c8a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00436c93u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436c98u;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x00436c98u, 0)) cpu_run_trampoline(cpu, 0x00436c98u);
L_00436c98: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00436d17;
        }
L_00436ca0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00436ca8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436cadu;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x00436cadu, 0)) cpu_run_trampoline(cpu, 0x00436cadu);
L_00436cad: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00436d17;
        }
L_00436cb5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00436d17;
        }
L_00436cbc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00436cc5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436ccau;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x00436ccau, 0)) cpu_run_trampoline(cpu, 0x00436ccau);
L_00436cca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x94u));
        if (CC_NE(cpu)) {
            goto L_00436d17;
        }
L_00436cd7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00436ce0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436ce5u;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x00436ce5u, 0)) cpu_run_trampoline(cpu, 0x00436ce5u);
L_00436ce5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x94u));
        if (CC_NE(cpu)) {
            goto L_00436d17;
        }
L_00436cf2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x94u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6770u);
        cpu->last_call_va = 0x00436cffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436d04u;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x00436d04u, 0)) cpu_run_trampoline(cpu, 0x00436d04u);
L_00436d04: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x94u));
        if (CC_NE(cpu)) {
            goto L_00436d17;
        }
L_00436d0e: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f67e8u)), (uint32_t)(0x18u));
        if (CC_E(cpu)) {
            goto L_00436d1c;
        }
L_00436d17: ;
        cpu->edi = (uint32_t)(0x1u);
L_00436d1c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00436d1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436d22u;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x00436d22u, 0)) cpu_run_trampoline(cpu, 0x00436d22u);
L_00436d22: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        goto L_00436d2c;
L_00436d27: ;
        cpu->edi = (uint32_t)(0x1u);
L_00436d2c: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00436de6;
        }
L_00436d34: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f680cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00436de6;
        }
L_00436d41: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6810u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00436de6;
        }
L_00436d4e: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x4f6801u))));
        cpu->last_call_va = 0x00436d54u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436d59u;
        fn_00433b20(cpu, 0x00433b20u);
        if (__builtin_expect(cpu->eip != 0x00436d59u, 0)) cpu_run_trampoline(cpu, 0x00436d59u);
L_00436d59: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f67f0u)));
        cpu->last_call_va = 0x00436d5fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436d64u;
        fn_00433af0(cpu, 0x00433af0u);
        if (__builtin_expect(cpu->eip != 0x00436d64u, 0)) cpu_run_trampoline(cpu, 0x00436d64u);
L_00436d64: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f67ecu)));
        cpu->last_call_va = 0x00436d6au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436d6fu;
        fn_00433b60(cpu, 0x00433b60u);
        if (__builtin_expect(cpu->eip != 0x00436d6fu, 0)) cpu_run_trampoline(cpu, 0x00436d6fu);
L_00436d6f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f67ecu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        if (CC_E(cpu)) {
            goto L_00436d7e;
        }
L_00436d79: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        if (CC_NE(cpu)) {
            goto L_00436dc8;
        }
L_00436d7e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6770u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6518u);
        cpu->last_call_va = 0x00436d88u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436d8du;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00436d8du, 0)) cpu_run_trampoline(cpu, 0x00436d8du);
L_00436d8d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6518u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00436db4;
        }
L_00436d9c: ;
        cpu->ecx = (uint32_t)(0x4f6518u);
L_00436da1: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00436db4;
        }
L_00436da7: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00436da1;
        }
L_00436db4: ;
        cpu->ecx = (uint32_t)(0x4f6518u);
        MEM16(cpu, ((cpu->edx * 2u) + 0x4f6518u)) = (uint16_t)(0x0u);
        cpu->last_call_va = 0x00436dc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436dc8u;
        fn_00433be0(cpu, 0x00433be0u);
        if (__builtin_expect(cpu->eip != 0x00436dc8u, 0)) cpu_run_trampoline(cpu, 0x00436dc8u);
L_00436dc8: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(0x1u);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (0x4f6802u))));
        MEM32(cpu, (0x4f680cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e5aacu)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00436de6: ;
        cpu->ecx = (uint32_t)(0xa6u);
        cpu->last_call_va = 0x00436debu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436df0u;
        fn_004228e0(cpu, 0x004228e0u);
        if (__builtin_expect(cpu->eip != 0x00436df0u, 0)) cpu_run_trampoline(cpu, 0x00436df0u);
L_00436df0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00438ef0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00438ef0u: goto L_00438ef0;
        case 0x00438ef5u: goto L_00438ef5;
        case 0x00438efcu: goto L_00438efc;
        default: cpu->eip = entry_eip; return;
    }
L_00438ef0: ;
        cpu->last_call_va = 0x00438ef0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438ef5u;
        fn_00438f80(cpu, 0x00438f80u);
        if (__builtin_expect(cpu->eip != 0x00438ef5u, 0)) cpu_run_trampoline(cpu, 0x00438ef5u);
L_00438ef5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00438ef7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438efcu;
        fn_00491430(cpu, 0x00491430u);
        if (__builtin_expect(cpu->eip != 0x00438efcu, 0)) cpu_run_trampoline(cpu, 0x00438efcu);
L_00438efc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043b380(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043b380u: goto L_0043b380;
        case 0x0043b3c6u: goto L_0043b3c6;
        case 0x0043b3cfu: goto L_0043b3cf;
        case 0x0043b3eeu: goto L_0043b3ee;
        case 0x0043b3f7u: goto L_0043b3f7;
        case 0x0043b411u: goto L_0043b411;
        default: cpu->eip = entry_eip; return;
    }
L_0043b380: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(cpu->ebx);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        SET_DI(cpu, (uint16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->eax + 0x18u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xfffu)));
        SET_DI(cpu, (uint16_t)(op_sar16(cpu, DI(cpu), (uint8_t)(0x4u))));
        if (CC_E(cpu)) {
            goto L_0043b411;
        }
L_0043b3c6: ;
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_G(cpu)) {
            goto L_0043b3f7;
        }
L_0043b3cf: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xbu))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xau))));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        cpu->last_call_va = 0x0043b3e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b3eeu;
        fn_0043b010(cpu, 0x0043b010u);
        if (__builtin_expect(cpu->eip != 0x0043b3eeu, 0)) cpu_run_trampoline(cpu, 0x0043b3eeu);
L_0043b3ee: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0043b3f7: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfffff000u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xfffu)));
        MEM32(cpu, (cpu->edx + cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        { uint32_t _a = (cpu->ecx + cpu->eax + 0x18u); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_0043b411: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0043c0f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c0f0u: goto L_0043c0f0;
        case 0x0043c0f9u: goto L_0043c0f9;
        case 0x0043c0fcu: goto L_0043c0fc;
        default: cpu->eip = entry_eip; return;
    }
L_0043c0f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x12u)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0043c0fc;
        }
L_0043c0f9: ;
        cpu_jmp_indirect(cpu, MEM32(cpu, (cpu->ecx + 0x1cu))); return;
L_0043c0fc: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043d3d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043d3d0u: goto L_0043d3d0;
        case 0x0043d3dfu: goto L_0043d3df;
        case 0x0043d3e3u: goto L_0043d3e3;
        case 0x0043d3eau: goto L_0043d3ea;
        case 0x0043d3efu: goto L_0043d3ef;
        case 0x0043d3f6u: goto L_0043d3f6;
        case 0x0043d408u: goto L_0043d408;
        case 0x0043d413u: goto L_0043d413;
        case 0x0043d41eu: goto L_0043d41e;
        default: cpu->eip = entry_eip; return;
    }
L_0043d3d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(0x551b7cu);
L_0043d3df: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043d408;
        }
L_0043d3e3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0043d3ef;
        }
L_0043d3ea: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0043d408;
        }
L_0043d3ef: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0043d408;
        }
L_0043d3f6: ;
        cpu->edx = (uint32_t)((cpu->esi + (cpu->ecx * 8u)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0043d41e;
        }
L_0043d408: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_0043d3df;
        }
L_0043d413: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043d41e: ;
        cpu->edi = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043e820(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043e820u: goto L_0043e820;
        case 0x0043e832u: goto L_0043e832;
        case 0x0043e840u: goto L_0043e840;
        case 0x0043e844u: goto L_0043e844;
        case 0x0043e84fu: goto L_0043e84f;
        case 0x0043e854u: goto L_0043e854;
        case 0x0043e85bu: goto L_0043e85b;
        case 0x0043e865u: goto L_0043e865;
        case 0x0043e866u: goto L_0043e866;
        default: cpu->eip = entry_eip; return;
    }
L_0043e820: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6a60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        if (CC_E(cpu)) {
            goto L_0043e866;
        }
L_0043e832: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f6a78u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f6a78u));
        if (CC_E(cpu)) {
            goto L_0043e866;
        }
L_0043e840: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0043e844: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043e84au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e84fu;
        fn_0046ea00(cpu, 0x0046ea00u);
        if (__builtin_expect(cpu->eip != 0x0043e84fu, 0)) cpu_run_trampoline(cpu, 0x0043e84fu);
L_0043e84f: ;
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0043e85b;
        }
L_0043e854: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043e856u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e85bu;
        fn_0043e6f0(cpu, 0x0043e6f0u);
        if (__builtin_expect(cpu->eip != 0x0043e85bu, 0)) cpu_run_trampoline(cpu, 0x0043e85bu);
L_0043e85b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f6a78u));
        if (CC_NE(cpu)) {
            goto L_0043e844;
        }
L_0043e865: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0043e866: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043fce0(CPU* cpu, uint32_t entry_eip) {
L_0043fce0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6fb4u)));
        cpu->eip = 0x0043b700u; fn_0043b700(cpu, 0x0043b700u); return;
}

void fn_00442a60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00442a60u: goto L_00442a60;
        case 0x00442a6du: goto L_00442a6d;
        case 0x00442a7bu: goto L_00442a7b;
        case 0x00442a80u: goto L_00442a80;
        case 0x00442a92u: goto L_00442a92;
        case 0x00442a96u: goto L_00442a96;
        case 0x00442a9du: goto L_00442a9d;
        case 0x00442abcu: goto L_00442abc;
        case 0x00442ad4u: goto L_00442ad4;
        case 0x00442af7u: goto L_00442af7;
        default: cpu->eip = entry_eip; return;
    }
L_00442a60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        op_test8(cpu, MEM8(cpu, (cpu->edi + 0x90u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_00442a7b;
        }
L_00442a6d: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f6ff8u))));
        cpu->edx = (uint32_t)(0x2u);
        op_test8(cpu, AL(cpu), (uint8_t)(0x20u));
        if (CC_NE(cpu)) {
            goto L_00442a80;
        }
L_00442a7b: ;
        cpu->edx = (uint32_t)(0x3u);
L_00442a80: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x6cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00442a8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442a92u;
        fn_00442960(cpu, 0x00442960u);
        if (__builtin_expect(cpu->eip != 0x00442a92u, 0)) cpu_run_trampoline(cpu, 0x00442a92u);
L_00442a92: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00442af7;
        }
L_00442a96: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00442a98u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442a9du;
        fn_00441ba0(cpu, 0x00441ba0u);
        if (__builtin_expect(cpu->eip != 0x00442a9du, 0)) cpu_run_trampoline(cpu, 0x00442a9du);
L_00442a9d: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fe0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fc0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x442b00u);
        cpu->last_call_va = 0x00442ab7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442abcu;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00442abcu, 0)) cpu_run_trampoline(cpu, 0x00442abcu);
L_00442abc: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x294u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(0x471a50u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442acfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442ad4u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00442ad4u, 0)) cpu_run_trampoline(cpu, 0x00442ad4u);
L_00442ad4: ;
        MEM32(cpu, (cpu->esi + 0x64u)) = (uint32_t)(0x4f10c0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x6cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x6cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->ecx);
L_00442af7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445810(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445810u: goto L_00445810;
        case 0x0044581cu: goto L_0044581c;
        case 0x0044582eu: goto L_0044582e;
        default: cpu->eip = entry_eip; return;
    }
L_00445810: ;
        cpu->eax = (uint32_t)(0x551b2cu);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x2710u);
L_0044581c: ;
        MEM32(cpu, (cpu->eax + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e68u));
        if (CC_L(cpu)) {
            goto L_0044581c;
        }
L_0044582e: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004468b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004468b0u: goto L_004468b0;
        case 0x004468bcu: goto L_004468bc;
        case 0x004468cbu: goto L_004468cb;
        case 0x004468dau: goto L_004468da;
        case 0x004468deu: goto L_004468de;
        case 0x004468fdu: goto L_004468fd;
        case 0x00446903u: goto L_00446903;
        case 0x0044690du: goto L_0044690d;
        case 0x00446911u: goto L_00446911;
        case 0x00446918u: goto L_00446918;
        case 0x00446922u: goto L_00446922;
        case 0x00446935u: goto L_00446935;
        case 0x00446941u: goto L_00446941;
        case 0x00446951u: goto L_00446951;
        case 0x0044695cu: goto L_0044695c;
        case 0x00446960u: goto L_00446960;
        case 0x00446967u: goto L_00446967;
        case 0x00446970u: goto L_00446970;
        case 0x0044697au: goto L_0044697a;
        case 0x0044698au: goto L_0044698a;
        case 0x00446999u: goto L_00446999;
        case 0x004469a8u: goto L_004469a8;
        case 0x004469b7u: goto L_004469b7;
        default: cpu->eip = entry_eip; return;
    }
L_004468b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004468b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004468bcu;
        fn_004469d0(cpu, 0x004469d0u);
        if (__builtin_expect(cpu->eip != 0x004468bcu, 0)) cpu_run_trampoline(cpu, 0x004468bcu);
L_004468bc: ;
        MEM32(cpu, (0x541054u)) = (uint32_t)(0x0u);
        cpu->esi = (uint32_t)(0x1u);
L_004468cb: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffe4u));
        cpu->ecx = (uint32_t)(0x4f7310u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004468d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004468dau;
        fn_0044b4a0(cpu, 0x0044b4a0u);
        if (__builtin_expect(cpu->eip != 0x004468dau, 0)) cpu_run_trampoline(cpu, 0x004468dau);
L_004468da: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004468fd;
        }
L_004468de: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x541054u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x30u));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b91f8u)));
        MEM16(cpu, (cpu->eax + 0x6u)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541054u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x541054u)) = (uint32_t)(cpu->eax);
L_004468fd: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x8u));
        if (CC_LE(cpu)) {
            goto L_004468cb;
        }
L_00446903: ;
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->last_call_va = 0x00446908u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044690du;
        fn_0044cc70(cpu, 0x0044cc70u);
        if (__builtin_expect(cpu->eip != 0x0044690du, 0)) cpu_run_trampoline(cpu, 0x0044690du);
L_0044690d: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00446918;
        }
L_00446911: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00446918: ;
        cpu->ecx = (uint32_t)(0x4f7304u);
        cpu->last_call_va = 0x0044691du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446922u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x00446922u, 0)) cpu_run_trampoline(cpu, 0x00446922u);
L_00446922: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f7234u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x529e20u)) = (uint32_t)(0x0u);
        if (CC_LE(cpu)) {
            goto L_0044697a;
        }
L_00446935: ;
        cpu->ecx = (uint32_t)(((cpu->eax * 4u)));
        cpu->last_call_va = 0x0044693cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446941u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00446941u, 0)) cpu_run_trampoline(cpu, 0x00446941u);
L_00446941: ;
        MEM32(cpu, (0x529e20u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7234u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044697a;
        }
L_00446951: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x4f7304u);
        cpu->last_call_va = 0x00446957u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044695cu;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044695cu, 0)) cpu_run_trampoline(cpu, 0x0044695cu);
L_0044695c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00446970;
        }
L_00446960: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00446962u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446967u;
        fn_0044f960(cpu, 0x0044f960u);
        if (__builtin_expect(cpu->eip != 0x00446967u, 0)) cpu_run_trampoline(cpu, 0x00446967u);
L_00446967: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x529e20u)));
        MEM32(cpu, (cpu->ecx + (cpu->esi * 4u))) = (uint32_t)(cpu->eax);
L_00446970: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7234u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00446951;
        }
L_0044697a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab09cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00446988u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044698au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044698au, 0)) cpu_run_trampoline(cpu, 0x0044698au); }
L_0044698a: ;
        MEM32(cpu, (0x53ec24u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00446997u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446999u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00446999u, 0)) cpu_run_trampoline(cpu, 0x00446999u); }
L_00446999: ;
        MEM32(cpu, (0x4f9970u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x004469a6u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004469a8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004469a8u, 0)) cpu_run_trampoline(cpu, 0x004469a8u); }
L_004469a8: ;
        MEM32(cpu, (0x4f9968u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x004469b5u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004469b7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004469b7u, 0)) cpu_run_trampoline(cpu, 0x004469b7u); }
L_004469b7: ;
        MEM32(cpu, (0x4f996cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00448ca0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00448ca0u: goto L_00448ca0;
        case 0x00448cb2u: goto L_00448cb2;
        case 0x00448cc1u: goto L_00448cc1;
        case 0x00448cccu: goto L_00448ccc;
        case 0x00448cd6u: goto L_00448cd6;
        case 0x00448ce8u: goto L_00448ce8;
        case 0x00448cf0u: goto L_00448cf0;
        case 0x00448cf6u: goto L_00448cf6;
        default: cpu->eip = entry_eip; return;
    }
L_00448ca0: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00448ccc;
        }
L_00448cb2: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00448ccc;
        }
L_00448cc1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_00448ccc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->last_call_va = 0x00448cd1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448cd6u;
        fn_00448d00(cpu, 0x00448d00u);
        if (__builtin_expect(cpu->eip != 0x00448cd6u, 0)) cpu_run_trampoline(cpu, 0x00448cd6u);
L_00448cd6: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00448cf6;
        }
L_00448ce8: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00448cf6;
        }
L_00448cf0: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00448cf6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044a750(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044a750u: goto L_0044a750;
        case 0x0044a771u: goto L_0044a771;
        case 0x0044a775u: goto L_0044a775;
        case 0x0044a783u: goto L_0044a783;
        case 0x0044a787u: goto L_0044a787;
        case 0x0044a78du: goto L_0044a78d;
        case 0x0044a78fu: goto L_0044a78f;
        case 0x0044a797u: goto L_0044a797;
        case 0x0044a7a6u: goto L_0044a7a6;
        case 0x0044a7adu: goto L_0044a7ad;
        default: cpu->eip = entry_eip; return;
    }
L_0044a750: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffd4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x28u);
        { uint32_t _t = MEM32(cpu, (0x4ab000u));
          cpu->last_call_va = 0x0044a76bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a771u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a771u, 0)) cpu_run_trampoline(cpu, 0x0044a771u); }
L_0044a771: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044a787;
        }
L_0044a775: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffd4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0a0u));
          cpu->last_call_va = 0x0044a77du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a783u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a783u, 0)) cpu_run_trampoline(cpu, 0x0044a783u); }
L_0044a783: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044a7ad;
        }
L_0044a787: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0044a7a6;
        }
L_0044a78d: ;
        cpu->edx = (uint32_t)(cpu->edi);
L_0044a78f: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + cpu->eax + 0xffffffd4u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044a7a6;
        }
L_0044a797: ;
        SET_CX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(CL(cpu))));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0044a78f;
        }
L_0044a7a6: ;
        MEM16(cpu, (cpu->edi + (cpu->esi * 2u) + 0xfffffffeu)) = (uint16_t)(0x0u);
L_0044a7ad: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b670(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b670u: goto L_0044b670;
        case 0x0044b67du: goto L_0044b67d;
        case 0x0044b686u: goto L_0044b686;
        case 0x0044b687u: goto L_0044b687;
        case 0x0044b68fu: goto L_0044b68f;
        case 0x0044b695u: goto L_0044b695;
        case 0x0044b69cu: goto L_0044b69c;
        case 0x0044b6a2u: goto L_0044b6a2;
        case 0x0044b6a5u: goto L_0044b6a5;
        case 0x0044b6adu: goto L_0044b6ad;
        case 0x0044b6aeu: goto L_0044b6ae;
        case 0x0044b6b5u: goto L_0044b6b5;
        default: cpu->eip = entry_eip; return;
    }
L_0044b670: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044b678u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b67du;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044b67du, 0)) cpu_run_trampoline(cpu, 0x0044b67du);
L_0044b67d: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044b6ae;
        }
L_0044b686: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
L_0044b687: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044b68au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b68fu;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044b68fu, 0)) cpu_run_trampoline(cpu, 0x0044b68fu);
L_0044b68f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044b6a5;
        }
L_0044b695: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044b697u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b69cu;
        fn_0044b6c0(cpu, 0x0044b6c0u);
        if (__builtin_expect(cpu->eip != 0x0044b69cu, 0)) cpu_run_trampoline(cpu, 0x0044b69cu);
L_0044b69c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044b69du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b6a2u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044b6a2u, 0)) cpu_run_trampoline(cpu, 0x0044b6a2u);
L_0044b6a2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0044b6a5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044b687;
        }
L_0044b6ad: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0044b6ae: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044b6b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b6b5u;
        fn_0044fb50(cpu, 0x0044fb50u);
        if (__builtin_expect(cpu->eip != 0x0044b6b5u, 0)) cpu_run_trampoline(cpu, 0x0044b6b5u);
L_0044b6b5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044c000(CPU* cpu, uint32_t entry_eip) {
L_0044c000: ;
        cpu->eip = 0x0044fc40u; fn_0044fc40(cpu, 0x0044fc40u); return;
}

void fn_0044ce80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044ce80u: goto L_0044ce80;
        case 0x0044ce91u: goto L_0044ce91;
        case 0x0044ce9cu: goto L_0044ce9c;
        case 0x0044ced6u: goto L_0044ced6;
        case 0x0044cee0u: goto L_0044cee0;
        case 0x0044cef1u: goto L_0044cef1;
        case 0x0044cef7u: goto L_0044cef7;
        case 0x0044cf08u: goto L_0044cf08;
        case 0x0044cf12u: goto L_0044cf12;
        case 0x0044cf1bu: goto L_0044cf1b;
        case 0x0044cf24u: goto L_0044cf24;
        case 0x0044cf2bu: goto L_0044cf2b;
        case 0x0044cf3bu: goto L_0044cf3b;
        case 0x0044cf41u: goto L_0044cf41;
        case 0x0044cf4cu: goto L_0044cf4c;
        case 0x0044cf60u: goto L_0044cf60;
        case 0x0044cf62u: goto L_0044cf62;
        case 0x0044cf66u: goto L_0044cf66;
        case 0x0044cf6cu: goto L_0044cf6c;
        case 0x0044cf6fu: goto L_0044cf6f;
        case 0x0044cf76u: goto L_0044cf76;
        case 0x0044cf7cu: goto L_0044cf7c;
        case 0x0044cf83u: goto L_0044cf83;
        case 0x0044cf89u: goto L_0044cf89;
        default: cpu->eip = entry_eip; return;
    }
L_0044ce80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x8u)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0044ce9c;
        }
L_0044ce91: ;
        cpu->eax = (uint32_t)(0x80004002u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044ce9c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac3ccu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ac3d0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ac3c8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ac3d4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044ced1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ced6u;
        fn_004a10c6(cpu, 0x004a10c6u);
        if (__builtin_expect(cpu->eip != 0x0044ced6u, 0)) cpu_run_trampoline(cpu, 0x0044ced6u);
L_0044ced6: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0044cf62;
        }
L_0044cee0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ac428u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx));
          cpu->last_call_va = 0x0044ceefu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cef1u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044cef1u, 0)) cpu_run_trampoline(cpu, 0x0044cef1u); }
L_0044cef1: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0044cf62;
        }
L_0044cef7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x48u));
          cpu->last_call_va = 0x0044cf05u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cf08u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044cf08u, 0)) cpu_run_trampoline(cpu, 0x0044cf08u); }
L_0044cf08: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x8877001eu));
        if (CC_NE(cpu)) {
            goto L_0044cf62;
        }
L_0044cf12: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044cf16u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cf1bu;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044cf1bu, 0)) cpu_run_trampoline(cpu, 0x0044cf1bu);
L_0044cf1b: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0044cf2b;
        }
L_0044cf24: ;
        cpu->esi = (uint32_t)(0x8007000eu);
        goto L_0044cf62;
L_0044cf2b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x48u));
          cpu->last_call_va = 0x0044cf38u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cf3bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044cf3bu, 0)) cpu_run_trampoline(cpu, 0x0044cf3bu); }
L_0044cf3b: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0044cf62;
        }
L_0044cf41: ;
        cpu->ecx = (uint32_t)((cpu->ebx + 0xa4u));
        cpu->last_call_va = 0x0044cf47u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cf4cu;
        fn_0044b3c0(cpu, 0x0044b3c0u);
        if (__builtin_expect(cpu->eip != 0x0044cf4cu, 0)) cpu_run_trampoline(cpu, 0x0044cf4cu);
L_0044cf4c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x44cfa0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x14u));
          cpu->last_call_va = 0x0044cf5du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cf60u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044cf60u, 0)) cpu_run_trampoline(cpu, 0x0044cf60u); }
L_0044cf60: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_0044cf62: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0044cf6f;
        }
L_0044cf66: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044cf67u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cf6cu;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044cf6cu, 0)) cpu_run_trampoline(cpu, 0x0044cf6cu);
L_0044cf6c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0044cf6f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044cf7c;
        }
L_0044cf76: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x8u));
          cpu->last_call_va = 0x0044cf79u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cf7cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044cf7cu, 0)) cpu_run_trampoline(cpu, 0x0044cf7cu); }
L_0044cf7c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044cf89;
        }
L_0044cf83: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x8u));
          cpu->last_call_va = 0x0044cf86u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cf89u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044cf89u, 0)) cpu_run_trampoline(cpu, 0x0044cf89u); }
L_0044cf89: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044dc80(CPU* cpu, uint32_t entry_eip) {
L_0044dc80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0044e9e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e9e0u: goto L_0044e9e0;
        case 0x0044e9f0u: goto L_0044e9f0;
        case 0x0044e9f4u: goto L_0044e9f4;
        case 0x0044e9fcu: goto L_0044e9fc;
        case 0x0044ea00u: goto L_0044ea00;
        case 0x0044ea0bu: goto L_0044ea0b;
        case 0x0044ea13u: goto L_0044ea13;
        default: cpu->eip = entry_eip; return;
    }
L_0044e9e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044e9ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e9f0u;
        fn_0044ea20(cpu, 0x0044ea20u);
        if (__builtin_expect(cpu->eip != 0x0044e9f0u, 0)) cpu_run_trampoline(cpu, 0x0044e9f0u);
L_0044e9f0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044ea13;
        }
L_0044e9f4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x2cu));
          cpu->last_call_va = 0x0044e9f9u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e9fcu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e9fcu, 0)) cpu_run_trampoline(cpu, 0x0044e9fcu); }
L_0044e9fc: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044ea0b;
        }
L_0044ea00: ;
        cpu->eax = (uint32_t)(0x887700beu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044ea0b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044ea0eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ea13u;
        fn_0044eae0(cpu, 0x0044eae0u);
        if (__builtin_expect(cpu->eip != 0x0044ea13u, 0)) cpu_run_trampoline(cpu, 0x0044ea13u);
L_0044ea13: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044f720(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f720u: goto L_0044f720;
        case 0x0044f731u: goto L_0044f731;
        case 0x0044f736u: goto L_0044f736;
        case 0x0044f742u: goto L_0044f742;
        case 0x0044f74au: goto L_0044f74a;
        case 0x0044f757u: goto L_0044f757;
        case 0x0044f75cu: goto L_0044f75c;
        case 0x0044f765u: goto L_0044f765;
        case 0x0044f76cu: goto L_0044f76c;
        case 0x0044f770u: goto L_0044f770;
        case 0x0044f774u: goto L_0044f774;
        case 0x0044f78eu: goto L_0044f78e;
        case 0x0044f792u: goto L_0044f792;
        case 0x0044f79bu: goto L_0044f79b;
        case 0x0044f7a7u: goto L_0044f7a7;
        case 0x0044f7afu: goto L_0044f7af;
        case 0x0044f7b3u: goto L_0044f7b3;
        case 0x0044f7bcu: goto L_0044f7bc;
        case 0x0044f7c4u: goto L_0044f7c4;
        case 0x0044f7cdu: goto L_0044f7cd;
        case 0x0044f7cfu: goto L_0044f7cf;
        case 0x0044f7deu: goto L_0044f7de;
        default: cpu->eip = entry_eip; return;
    }
L_0044f720: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0044f742;
        }
L_0044f731: ;
        cpu->last_call_va = 0x0044f731u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f736u;
        fn_0044f800(cpu, 0x0044f800u);
        if (__builtin_expect(cpu->eip != 0x0044f736u, 0)) cpu_run_trampoline(cpu, 0x0044f736u);
L_0044f736: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f742: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044f745u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f74au;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x0044f74au, 0)) cpu_run_trampoline(cpu, 0x0044f74au);
L_0044f74a: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x7ffffffdu));
        if (CC_BE(cpu)) {
            goto L_0044f75c;
        }
L_0044f757: ;
        cpu->last_call_va = 0x0044f757u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f75cu;
        fn_004a0280(cpu, 0x004a0280u);
        if (__builtin_expect(cpu->eip != 0x0044f75cu, 0)) cpu_run_trampoline(cpu, 0x0044f75cu);
L_0044f75c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0044f78e;
        }
L_0044f765: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044f78e;
        }
L_0044f76c: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_0044f78e;
        }
L_0044f770: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0044f7bc;
        }
L_0044f774: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->ecx + 0xffffffffu)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f78e: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0044f7a7;
        }
L_0044f792: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044f796u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f79bu;
        fn_00450080(cpu, 0x00450080u);
        if (__builtin_expect(cpu->eip != 0x0044f79bu, 0)) cpu_run_trampoline(cpu, 0x0044f79bu);
L_0044f79b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f7a7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1fu));
        if (CC_A(cpu)) {
            goto L_0044f7b3;
        }
L_0044f7af: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_AE(cpu)) {
            goto L_0044f7c4;
        }
L_0044f7b3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044f7b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f7bcu;
        fn_00450080(cpu, 0x00450080u);
        if (__builtin_expect(cpu->eip != 0x0044f7bcu, 0)) cpu_run_trampoline(cpu, 0x0044f7bcu);
L_0044f7bc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044f7bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f7c4u;
        fn_004500e0(cpu, 0x004500e0u);
        if (__builtin_expect(cpu->eip != 0x0044f7c4u, 0)) cpu_run_trampoline(cpu, 0x0044f7c4u);
L_0044f7c4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_BE(cpu)) {
            goto L_0044f7de;
        }
L_0044f7cd: ;
        cpu->edx = (uint32_t)(cpu->edi);
L_0044f7cf: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(BX(cpu));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0044f7cf;
        }
L_0044f7de: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edi);
        MEM16(cpu, (cpu->eax + (cpu->edi * 2u))) = (uint16_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004500e0(CPU* cpu, uint32_t entry_eip) {
L_004500e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4aa160u);
        cpu->eip = 0x004500eau; fn_004500ea(cpu, 0x004500eau); return;
}

void fn_00451960(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00451960u: goto L_00451960;
        case 0x00451971u: goto L_00451971;
        case 0x0045197fu: goto L_0045197f;
        case 0x00451989u: goto L_00451989;
        case 0x004519c9u: goto L_004519c9;
        case 0x004519cfu: goto L_004519cf;
        case 0x004519e7u: goto L_004519e7;
        case 0x004519eau: goto L_004519ea;
        case 0x00451a48u: goto L_00451a48;
        case 0x00451a59u: goto L_00451a59;
        default: cpu->eip = entry_eip; return;
    }
L_00451960: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00451a59;
        }
L_00451971: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x14u);
        cpu->last_call_va = 0x0045197au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045197fu;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x0045197fu, 0)) cpu_run_trampoline(cpu, 0x0045197fu);
L_0045197f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00451a48;
        }
L_00451989: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edx + 0xcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edx + 0x10u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x5535d0u));
        cpu->edx = (uint32_t)((cpu->eax + 0x554be8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x004519c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004519c9u;
        fn_0043def0(cpu, 0x0043def0u);
        if (__builtin_expect(cpu->eip != 0x004519c9u, 0)) cpu_run_trampoline(cpu, 0x004519c9u);
L_004519c9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004519ea;
        }
L_004519cf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x145u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b97f4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af888u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004519e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004519e7u;
        fn_00411490(cpu, 0x00411490u);
        if (__builtin_expect(cpu->eip != 0x004519e7u, 0)) cpu_run_trampoline(cpu, 0x004519e7u);
L_004519e7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
L_004519ea: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        { uint32_t _a = (cpu->eax + 0x88u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x3u)); MEM8(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471b50u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x10000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edx + 0x84u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0x94u)) = (uint32_t)(0x48aa70u);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        MEM32(cpu, (cpu->edi + 0x64u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x00451a43u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451a48u;
        fn_0045d450(cpu, 0x0045d450u);
        if (__builtin_expect(cpu->eip != 0x00451a48u, 0)) cpu_run_trampoline(cpu, 0x00451a48u);
L_00451a48: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xbfffffffu)); MEM32(cpu, _a) = _v; }
L_00451a59: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004531e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004531e0u: goto L_004531e0;
        case 0x004531f1u: goto L_004531f1;
        case 0x0045321du: goto L_0045321d;
        case 0x0045322cu: goto L_0045322c;
        case 0x00453238u: goto L_00453238;
        case 0x0045323fu: goto L_0045323f;
        case 0x00453243u: goto L_00453243;
        case 0x0045324au: goto L_0045324a;
        case 0x00453252u: goto L_00453252;
        case 0x00453256u: goto L_00453256;
        case 0x0045325du: goto L_0045325d;
        case 0x00453266u: goto L_00453266;
        case 0x0045326au: goto L_0045326a;
        case 0x0045326eu: goto L_0045326e;
        case 0x00453275u: goto L_00453275;
        case 0x0045327fu: goto L_0045327f;
        case 0x00453283u: goto L_00453283;
        case 0x0045328au: goto L_0045328a;
        case 0x00453292u: goto L_00453292;
        case 0x00453296u: goto L_00453296;
        case 0x004532a1u: goto L_004532a1;
        case 0x004532b1u: goto L_004532b1;
        case 0x004532b5u: goto L_004532b5;
        case 0x004532bcu: goto L_004532bc;
        case 0x004532dfu: goto L_004532df;
        case 0x004532e6u: goto L_004532e6;
        case 0x004532e9u: goto L_004532e9;
        case 0x004532f1u: goto L_004532f1;
        case 0x004532ffu: goto L_004532ff;
        case 0x00453313u: goto L_00453313;
        case 0x00453332u: goto L_00453332;
        default: cpu->eip = entry_eip; return;
    }
L_004531e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->last_call_va = 0x004531ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004531f1u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x004531f1u, 0)) cpu_run_trampoline(cpu, 0x004531f1u);
L_004531f1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, DH(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_004532e9;
        }
L_0045321d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x60u));
        if (CC_E(cpu)) {
            goto L_004532e9;
        }
L_0045322c: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xa0u));
        if (CC_E(cpu)) {
            goto L_004532e9;
        }
L_00453238: ;
        cpu->eax = (uint32_t)((cpu->ecx + 0xffffffa0u));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00453243;
        }
L_0045323f: ;
        cpu->edx = (uint32_t)(cpu->eax);
        goto L_0045324a;
L_00453243: ;
        cpu->edx = (uint32_t)(0x60u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
L_0045324a: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x80u));
        if (CC_LE(cpu)) {
            goto L_00453266;
        }
L_00453252: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0045325d;
        }
L_00453256: ;
        cpu->eax = (uint32_t)(0x60u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
L_0045325d: ;
        cpu->edi = (uint32_t)(0xffu);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        goto L_00453275;
L_00453266: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0045326e;
        }
L_0045326a: ;
        cpu->edi = (uint32_t)(cpu->eax);
        goto L_00453275;
L_0045326e: ;
        cpu->edi = (uint32_t)(0x60u);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
L_00453275: ;
        cpu->eax = (uint32_t)((cpu->ecx + 0xffffff60u));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00453283;
        }
L_0045327f: ;
        cpu->edx = (uint32_t)(cpu->eax);
        goto L_0045328a;
L_00453283: ;
        cpu->edx = (uint32_t)(0xa0u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
L_0045328a: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x80u));
        if (CC_LE(cpu)) {
            goto L_004532b1;
        }
L_00453292: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004532a1;
        }
L_00453296: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0xffu);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        goto L_004532bc;
L_004532a1: ;
        cpu->edx = (uint32_t)(0xa0u);
        cpu->eax = (uint32_t)(0xffu);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        goto L_004532bc;
L_004532b1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_004532bc;
        }
L_004532b5: ;
        cpu->eax = (uint32_t)(0xa0u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
L_004532bc: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        SET_DL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffffc0u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xa0u)));
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x4531e0u);
        cpu->last_call_va = 0x004532dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004532dfu;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x004532dfu, 0)) cpu_run_trampoline(cpu, 0x004532dfu);
L_004532df: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004532e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004532e6u;
        fn_00452cf0(cpu, 0x00452cf0u);
        if (__builtin_expect(cpu->eip != 0x004532e6u, 0)) cpu_run_trampoline(cpu, 0x004532e6u);
L_004532e6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004532e9: ;
        op_test32(cpu, cpu->edx, (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004532ff;
        }
L_004532f1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00453313;
L_004532ff: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x54u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x80u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045330eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453313u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00453313u, 0)) cpu_run_trampoline(cpu, 0x00453313u);
L_00453313: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0045332du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453332u;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x00453332u, 0)) cpu_run_trampoline(cpu, 0x00453332u);
L_00453332: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x453340u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004560c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004560c0u: goto L_004560c0;
        case 0x004560cdu: goto L_004560cd;
        case 0x004560e3u: goto L_004560e3;
        default: cpu->eip = entry_eip; return;
    }
L_004560c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x20u)), (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_004560e3;
        }
L_004560cd: ;
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x4560f0u);
L_004560e3: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00457ae0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00457ae0u: goto L_00457ae0;
        case 0x00457afcu: goto L_00457afc;
        case 0x00457b0eu: goto L_00457b0e;
        case 0x00457b1eu: goto L_00457b1e;
        case 0x00457b44u: goto L_00457b44;
        case 0x00457b49u: goto L_00457b49;
        case 0x00457b4eu: goto L_00457b4e;
        case 0x00457b5bu: goto L_00457b5b;
        case 0x00457b65u: goto L_00457b65;
        default: cpu->eip = entry_eip; return;
    }
L_00457ae0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        if (CC_E(cpu)) {
            goto L_00457b65;
        }
L_00457afc: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        op_test32(cpu, cpu->edi, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00457b44;
        }
L_00457b0e: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        goto L_00457b44;
L_00457b1e: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 2u))));
        cpu->ebp = (uint32_t)(op_shl32(cpu, cpu->ebp, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_00457b44: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_00457b1e;
        }
L_00457b49: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        if (CC_E(cpu)) {
            goto L_00457b5b;
        }
L_00457b4e: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
L_00457b5b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
L_00457b65: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00459c60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00459c60u: goto L_00459c60;
        case 0x00459c77u: goto L_00459c77;
        case 0x00459c83u: goto L_00459c83;
        case 0x00459ca4u: goto L_00459ca4;
        case 0x00459caau: goto L_00459caa;
        case 0x00459cacu: goto L_00459cac;
        case 0x00459cb6u: goto L_00459cb6;
        case 0x00459cc0u: goto L_00459cc0;
        case 0x00459cd4u: goto L_00459cd4;
        case 0x00459cdbu: goto L_00459cdb;
        case 0x00459ce3u: goto L_00459ce3;
        case 0x00459ce7u: goto L_00459ce7;
        case 0x00459cebu: goto L_00459ceb;
        case 0x00459cf0u: goto L_00459cf0;
        case 0x00459cf4u: goto L_00459cf4;
        case 0x00459cf9u: goto L_00459cf9;
        case 0x00459d00u: goto L_00459d00;
        case 0x00459d03u: goto L_00459d03;
        case 0x00459d17u: goto L_00459d17;
        case 0x00459d2cu: goto L_00459d2c;
        case 0x00459d38u: goto L_00459d38;
        case 0x00459d3du: goto L_00459d3d;
        case 0x00459d51u: goto L_00459d51;
        case 0x00459d56u: goto L_00459d56;
        case 0x00459d5fu: goto L_00459d5f;
        case 0x00459d65u: goto L_00459d65;
        case 0x00459d69u: goto L_00459d69;
        case 0x00459d6eu: goto L_00459d6e;
        case 0x00459d72u: goto L_00459d72;
        case 0x00459d79u: goto L_00459d79;
        case 0x00459d80u: goto L_00459d80;
        case 0x00459d84u: goto L_00459d84;
        case 0x00459d8fu: goto L_00459d8f;
        default: cpu->eip = entry_eip; return;
    }
L_00459c60: ;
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
            goto L_00459d8f;
        }
L_00459c77: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00459d17;
        }
L_00459c83: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459caa;
        }
L_00459ca4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
L_00459caa: ;
        goto L_00459ceb;
L_00459cac: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x4u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(0xfu)));
        if (CC_E(cpu)) {
            goto L_00459cd4;
        }
L_00459cb6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459ce3;
        }
L_00459cc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        goto L_00459ce7;
L_00459cd4: ;
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459ce7;
        }
L_00459cdb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        goto L_00459ce7;
L_00459ce3: ;
        MEM16(cpu, (cpu->edi + 0x2u)) = (uint16_t)(AX(cpu));
L_00459ce7: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_00459ceb: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_00459cac;
        }
L_00459cf0: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        if (CC_E(cpu)) {
            goto L_00459d03;
        }
L_00459cf4: ;
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(0xfu)));
        if (CC_E(cpu)) {
            goto L_00459d00;
        }
L_00459cf9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
L_00459d00: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
L_00459d03: ;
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
L_00459d17: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_00459d69;
L_00459d2c: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x4u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        if (CC_E(cpu)) {
            goto L_00459d51;
        }
L_00459d38: ;
        cpu->ebp = (uint32_t)(op_shr32(cpu, cpu->ebp, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459d5f;
        }
L_00459d3d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ebp = (uint32_t)(op_shl32(cpu, cpu->ebp, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        goto L_00459d65;
L_00459d51: ;
        cpu->ebp = (uint32_t)(op_shr32(cpu, cpu->ebp, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459d65;
        }
L_00459d56: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        MEM16(cpu, (cpu->edi + 0x2u)) = (uint16_t)(AX(cpu));
        goto L_00459d65;
L_00459d5f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
L_00459d65: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_00459d69: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_00459d2c;
        }
L_00459d6e: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        if (CC_E(cpu)) {
            goto L_00459d84;
        }
L_00459d72: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459d80;
        }
L_00459d79: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
L_00459d80: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_00459d84: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
L_00459d8f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045d440(CPU* cpu, uint32_t entry_eip) {
L_0045d440: ;
        cpu->eip = 0x0045d400u; fn_0045d400(cpu, 0x0045d400u); return;
}

void fn_0045ec00(CPU* cpu, uint32_t entry_eip) {
L_0045ec00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x29u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_AL(cpu, (uint8_t)(op_inc8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->edx + 0x29u)) = (uint8_t)(AL(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x8u))));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(AX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0045f940(CPU* cpu, uint32_t entry_eip) {
L_0045f940: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xau))));
        MEM16(cpu, (cpu->edx + 0x2u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xcu))));
        MEM16(cpu, (cpu->edx + 0x4u)) = (uint16_t)(AX(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0xeu))));
        MEM8(cpu, (cpu->edx + 0x6u)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00460850(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00460850u: goto L_00460850;
        case 0x00460865u: goto L_00460865;
        case 0x0046086fu: goto L_0046086f;
        case 0x00460879u: goto L_00460879;
        case 0x00460880u: goto L_00460880;
        case 0x00460888u: goto L_00460888;
        case 0x0046088fu: goto L_0046088f;
        default: cpu->eip = entry_eip; return;
    }
L_00460850: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(0x424u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00460888;
        }
L_00460865: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00460879;
        }
L_0046086f: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeeu)), (uint16_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00460888;
        }
L_00460879: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046087bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460880u;
        fn_00404c30(cpu, 0x00404c30u);
        if (__builtin_expect(cpu->eip != 0x00460880u, 0)) cpu_run_trampoline(cpu, 0x00460880u);
L_00460880: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x424u)));
L_00460888: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046088au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046088fu;
        fn_00460820(cpu, 0x00460820u);
        if (__builtin_expect(cpu->eip != 0x0046088fu, 0)) cpu_run_trampoline(cpu, 0x0046088fu);
L_0046088f: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463440(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463440u: goto L_00463440;
        case 0x00463451u: goto L_00463451;
        case 0x00463457u: goto L_00463457;
        case 0x0046345bu: goto L_0046345b;
        case 0x00463466u: goto L_00463466;
        case 0x0046346au: goto L_0046346a;
        case 0x00463474u: goto L_00463474;
        case 0x00463492u: goto L_00463492;
        default: cpu->eip = entry_eip; return;
    }
L_00463440: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x463390u);
        cpu->last_call_va = 0x0046344cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463451u;
        fn_004633f0(cpu, 0x004633f0u);
        if (__builtin_expect(cpu->eip != 0x00463451u, 0)) cpu_run_trampoline(cpu, 0x00463451u);
L_00463451: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00463492;
        }
L_00463457: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00463474;
        }
L_0046345b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->last_call_va = 0x00463461u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463466u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x00463466u, 0)) cpu_run_trampoline(cpu, 0x00463466u);
L_00463466: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00463474;
        }
L_0046346a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_00463474: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471610u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xa00u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046348du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463492u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00463492u, 0)) cpu_run_trampoline(cpu, 0x00463492u);
L_00463492: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00464360(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00464360u: goto L_00464360;
        case 0x0046436fu: goto L_0046436f;
        case 0x00464374u: goto L_00464374;
        case 0x00464384u: goto L_00464384;
        case 0x00464389u: goto L_00464389;
        case 0x0046438eu: goto L_0046438e;
        case 0x00464399u: goto L_00464399;
        case 0x0046439bu: goto L_0046439b;
        case 0x004643a0u: goto L_004643a0;
        case 0x004643a4u: goto L_004643a4;
        case 0x004643a9u: goto L_004643a9;
        case 0x004643aeu: goto L_004643ae;
        case 0x004643b9u: goto L_004643b9;
        case 0x004643d1u: goto L_004643d1;
        case 0x004643d7u: goto L_004643d7;
        case 0x004643eeu: goto L_004643ee;
        case 0x004643f3u: goto L_004643f3;
        case 0x004643fdu: goto L_004643fd;
        case 0x0046441eu: goto L_0046441e;
        case 0x00464423u: goto L_00464423;
        default: cpu->eip = entry_eip; return;
    }
L_00464360: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004643b9;
        }
L_0046436f: ;
        cpu->edi = (uint32_t)(0xfffffffdu);
L_00464374: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ececu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x54eca8u));
        if (CC_E(cpu)) {
            goto L_004643a0;
        }
L_00464384: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x34u)), (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0046438e;
        }
L_00464389: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0xcu)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0046439b;
        }
L_0046438e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x44u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x54eca8u));
        if (CC_NE(cpu)) {
            goto L_00464384;
        }
L_00464399: ;
        goto L_004643a0;
L_0046439b: ;
        cpu->eax = (uint32_t)(0x1u);
L_004643a0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464423;
        }
L_004643a4: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0xcu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0046441e;
        }
L_004643a9: ;
        cpu->last_call_va = 0x004643a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004643aeu;
        fn_00464e70(cpu, 0x00464e70u);
        if (__builtin_expect(cpu->eip != 0x004643aeu, 0)) cpu_run_trampoline(cpu, 0x004643aeu);
L_004643ae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee28u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->edx = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00464374;
        }
L_004643b9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x44u)));
        cpu->ecx = (uint32_t)(0x57u);
        MEM32(cpu, (0x54ee28u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->edx);
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee38u)));
L_004643d1: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_B(cpu)) {
            goto L_004643d1;
        }
L_004643d7: ;
        MEM32(cpu, (0x54ee38u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ececu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x54eca8u));
        cpu->eax = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004643fd;
        }
L_004643ee: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x34u)), (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_004643fd;
        }
L_004643f3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x44u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54eca8u));
        if (CC_NE(cpu)) {
            goto L_004643ee;
        }
L_004643fd: ;
        MEM32(cpu, (cpu->edx + 0x44u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edx + 0x48u)) = (uint32_t)(0x54eca8u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ececu)));
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x48u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x54ececu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edx + 0x34u)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046441e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00464423: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00465630(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465630u: goto L_00465630;
        case 0x0046563du: goto L_0046563d;
        case 0x00465644u: goto L_00465644;
        default: cpu->eip = entry_eip; return;
    }
L_00465630: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00465644;
        }
L_0046563d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00465644: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x54ee60u);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ee64u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ee64u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        MEM32(cpu, (0x54ee64u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0x34u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0x38u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00466f70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00466f70u: goto L_00466f70;
        case 0x00466fb3u: goto L_00466fb3;
        case 0x00466fbau: goto L_00466fba;
        default: cpu->eip = entry_eip; return;
    }
L_00466f70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)((cpu->esi + 0x144u));
        MEM8(cpu, (cpu->edx)) = (uint8_t)(0x1u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x148u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x14cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        MEM32(cpu, (cpu->esi + 0x150u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00466faeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466fb3u;
        fn_0045e5a0(cpu, 0x0045e5a0u);
        if (__builtin_expect(cpu->eip != 0x00466fb3u, 0)) cpu_run_trampoline(cpu, 0x00466fb3u);
L_00466fb3: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00466fb5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466fbau;
        fn_0048a920(cpu, 0x0048a920u);
        if (__builtin_expect(cpu->eip != 0x00466fbau, 0)) cpu_run_trampoline(cpu, 0x00466fbau);
L_00466fba: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046a720(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046a720u: goto L_0046a720;
        case 0x0046a735u: goto L_0046a735;
        case 0x0046a73au: goto L_0046a73a;
        case 0x0046a73cu: goto L_0046a73c;
        case 0x0046a740u: goto L_0046a740;
        case 0x0046a74cu: goto L_0046a74c;
        case 0x0046a760u: goto L_0046a760;
        case 0x0046a76bu: goto L_0046a76b;
        case 0x0046a776u: goto L_0046a776;
        case 0x0046a781u: goto L_0046a781;
        case 0x0046a790u: goto L_0046a790;
        case 0x0046a7b1u: goto L_0046a7b1;
        case 0x0046a7c7u: goto L_0046a7c7;
        case 0x0046a7cfu: goto L_0046a7cf;
        case 0x0046a7d8u: goto L_0046a7d8;
        case 0x0046a7e1u: goto L_0046a7e1;
        case 0x0046a7fcu: goto L_0046a7fc;
        case 0x0046a812u: goto L_0046a812;
        case 0x0046a81bu: goto L_0046a81b;
        case 0x0046a824u: goto L_0046a824;
        case 0x0046a836u: goto L_0046a836;
        case 0x0046a842u: goto L_0046a842;
        case 0x0046a84cu: goto L_0046a84c;
        case 0x0046a856u: goto L_0046a856;
        case 0x0046a85fu: goto L_0046a85f;
        case 0x0046a869u: goto L_0046a869;
        case 0x0046a875u: goto L_0046a875;
        case 0x0046a87eu: goto L_0046a87e;
        case 0x0046a88du: goto L_0046a88d;
        case 0x0046a8a4u: goto L_0046a8a4;
        case 0x0046a8b9u: goto L_0046a8b9;
        case 0x0046a8c2u: goto L_0046a8c2;
        case 0x0046a8d8u: goto L_0046a8d8;
        case 0x0046a8e1u: goto L_0046a8e1;
        case 0x0046a8e6u: goto L_0046a8e6;
        case 0x0046a8ecu: goto L_0046a8ec;
        case 0x0046a8fau: goto L_0046a8fa;
        case 0x0046a90bu: goto L_0046a90b;
        case 0x0046a90fu: goto L_0046a90f;
        case 0x0046a914u: goto L_0046a914;
        case 0x0046a921u: goto L_0046a921;
        case 0x0046a935u: goto L_0046a935;
        case 0x0046a946u: goto L_0046a946;
        case 0x0046a94bu: goto L_0046a94b;
        case 0x0046a950u: goto L_0046a950;
        case 0x0046a955u: goto L_0046a955;
        case 0x0046a95bu: goto L_0046a95b;
        case 0x0046a960u: goto L_0046a960;
        case 0x0046a963u: goto L_0046a963;
        case 0x0046a965u: goto L_0046a965;
        case 0x0046a971u: goto L_0046a971;
        default: cpu->eip = entry_eip; return;
    }
L_0046a720: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d8u)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0046a73a;
        }
L_0046a735: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        goto L_0046a73c;
L_0046a73a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0046a73c: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046a74c;
        }
L_0046a740: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046a74c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0046a971;
        }
L_0046a760: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x24u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0046a971;
        }
L_0046a76b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x28u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0046a971;
        }
L_0046a776: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x2cu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0046a971;
        }
L_0046a781: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0046a87e;
        }
L_0046a790: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)((cpu->ecx + 0x1u));
        cpu->edi = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edi * 2u)));
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a7b1: ;
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0xffffffd4u)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a7c7: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a7cf: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x2cu)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a7d8: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x58u)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a7e1: ;
        cpu->edx = (uint32_t)((cpu->ecx + 0x2u));
        cpu->ebx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ebx * 2u)));
        cpu->ebx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a7fc: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ebx * 2u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + (cpu->edx * 4u))), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a812: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0xffffffa8u)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a81b: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x58u)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a824: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + (cpu->ecx * 4u))), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a836: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + cpu->edx)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a842: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + cpu->edi + 0xffffffa8u)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a84c: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + cpu->edi + 0xffffffd4u)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a856: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + cpu->edi)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a85f: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + cpu->edi + 0x2cu)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a869: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + cpu->ecx)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a875: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046a87e: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        if (CC_NE(cpu)) {
            goto L_0046a921;
        }
L_0046a88d: ;
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u) + 0x5u));
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->edx * 2u) + 0x1u));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a8a4: ;
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a8b9: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x2cu)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a8c2: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ebx * 2u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + (cpu->edx * 4u))), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a8d8: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0xffffffd4u)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a8e1: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x58u)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a8e6: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + cpu->edi + 0xffffffd4u)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a8ec: ;
        cpu->edx = (uint32_t)((cpu->ecx + 0x2u));
        cpu->edi = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edi * 2u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + (cpu->edx * 4u))), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a8fa: ;
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 8u) + 0xffffffd4u)));
        cpu->edx = (uint32_t)((cpu->esi + (cpu->edx * 8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a90b: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a90f: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x2cu)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a914: ;
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u) + 0x5u));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 2u) + 0x1u));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + (cpu->ecx * 8u))), (uint32_t)(cpu->eax));
        goto L_0046a963;
L_0046a921: ;
        cpu->edx = (uint32_t)((cpu->ecx + 0x1u));
        cpu->edi = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edi * 2u)));
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a935: ;
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edi * 2u)));
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a946: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x2cu)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a94b: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0xffffffd4u)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a950: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x2cu)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a955: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + cpu->ecx + 0xffffffd4u)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a95b: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + cpu->ecx)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a965;
        }
L_0046a960: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + cpu->edx)), (uint32_t)(cpu->eax));
L_0046a963: ;
        if (CC_NE(cpu)) {
            goto L_0046a971;
        }
L_0046a965: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046a971: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046ce10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046ce10u: goto L_0046ce10;
        case 0x0046ce1bu: goto L_0046ce1b;
        case 0x0046ce37u: goto L_0046ce37;
        default: cpu->eip = entry_eip; return;
    }
L_0046ce10: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2e8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_0046ce37;
        }
L_0046ce1b: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9876u);
        MEM16(cpu, (cpu->ecx + 0x2e8u)) = (uint16_t)(AX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x58u)));
        cpu->edx = (uint32_t)(0x1bu);
        cpu->last_call_va = 0x0046ce32u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ce37u;
        fn_0043cd10(cpu, 0x0043cd10u);
        if (__builtin_expect(cpu->eip != 0x0046ce37u, 0)) cpu_run_trampoline(cpu, 0x0046ce37u);
L_0046ce37: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046e480(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046e480u: goto L_0046e480;
        case 0x0046e487u: goto L_0046e487;
        case 0x0046e491u: goto L_0046e491;
        case 0x0046e4afu: goto L_0046e4af;
        case 0x0046e4b4u: goto L_0046e4b4;
        case 0x0046e4e9u: goto L_0046e4e9;
        default: cpu->eip = entry_eip; return;
    }
L_0046e480: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046e4e9;
        }
L_0046e487: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1f4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046e4e9;
        }
L_0046e491: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        { uint32_t _a = (cpu->esi + 0x2e8u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(0x8000u)); MEM16(cpu, _a) = _v; }
        MEM16(cpu, (cpu->esi + 0x2eeu)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x110u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046e4b4;
        }
L_0046e4af: ;
        cpu->last_call_va = 0x0046e4afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e4b4u;
        fn_0042d080(cpu, 0x0042d080u);
        if (__builtin_expect(cpu->eip != 0x0046e4b4u, 0)) cpu_run_trampoline(cpu, 0x0046e4b4u);
L_0046e4b4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x24u);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x0046e4e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e4e9u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x0046e4e9u, 0)) cpu_run_trampoline(cpu, 0x0046e4e9u);
L_0046e4e9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046f2c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046f2c0u: goto L_0046f2c0;
        case 0x0046f2c8u: goto L_0046f2c8;
        case 0x0046f2cdu: goto L_0046f2cd;
        case 0x0046f2d6u: goto L_0046f2d6;
        case 0x0046f2deu: goto L_0046f2de;
        default: cpu->eip = entry_eip; return;
    }
L_0046f2c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0046f2d6;
        }
L_0046f2c8: ;
        cpu->last_call_va = 0x0046f2c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f2cdu;
        fn_0047d4d0(cpu, 0x0047d4d0u);
        if (__builtin_expect(cpu->eip != 0x0046f2cdu, 0)) cpu_run_trampoline(cpu, 0x0046f2cdu);
L_0046f2cd: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046f2d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f2d6u;
        fn_0046f250(cpu, 0x0046f250u);
        if (__builtin_expect(cpu->eip != 0x0046f2d6u, 0)) cpu_run_trampoline(cpu, 0x0046f2d6u);
L_0046f2d6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x90u));
          cpu->last_call_va = 0x0046f2d8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f2deu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0046f2deu, 0)) cpu_run_trampoline(cpu, 0x0046f2deu); }
L_0046f2de: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00470260(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00470260u: goto L_00470260;
        case 0x00470271u: goto L_00470271;
        default: cpu->eip = entry_eip; return;
    }
L_00470260: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0047026cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470271u;
        fn_00402740(cpu, 0x00402740u);
        if (__builtin_expect(cpu->eip != 0x00470271u, 0)) cpu_run_trampoline(cpu, 0x00470271u);
L_00470271: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004718e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004718e0u: goto L_004718e0;
        case 0x004718e7u: goto L_004718e7;
        case 0x00471914u: goto L_00471914;
        case 0x0047191bu: goto L_0047191b;
        default: cpu->eip = entry_eip; return;
    }
L_004718e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00471914;
        }
L_004718e7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        goto L_0047191b;
L_00471914: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x0u);
L_0047191b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x20000000u)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004727b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004727b0u: goto L_004727b0;
        case 0x004727bbu: goto L_004727bb;
        case 0x004727c3u: goto L_004727c3;
        case 0x004727c8u: goto L_004727c8;
        case 0x004727cdu: goto L_004727cd;
        case 0x004727d0u: goto L_004727d0;
        case 0x004727d9u: goto L_004727d9;
        case 0x004727e3u: goto L_004727e3;
        case 0x004727e5u: goto L_004727e5;
        case 0x004727e9u: goto L_004727e9;
        case 0x00472809u: goto L_00472809;
        default: cpu->eip = entry_eip; return;
    }
L_004727b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xf4u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x28u));
        if (CC_NE(cpu)) {
            goto L_004727d0;
        }
L_004727bb: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3fu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x15u));
        if (CC_E(cpu)) {
            goto L_004727d0;
        }
L_004727c3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x19u));
        if (CC_E(cpu)) {
            goto L_004727d0;
        }
L_004727c8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1au));
        if (CC_E(cpu)) {
            goto L_004727d0;
        }
L_004727cd: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004727d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551520u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004727e3;
        }
L_004727d9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (0x551520u)) = (uint32_t)(cpu->edx);
        goto L_004727e5;
L_004727e3: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004727e5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00472809;
        }
L_004727e9: ;
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551510u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(0x551510u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x551510u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x551510u)) = (uint32_t)(cpu->eax);
L_00472809: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00473970(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00473970u: goto L_00473970;
        case 0x0047397du: goto L_0047397d;
        case 0x00473985u: goto L_00473985;
        case 0x0047398au: goto L_0047398a;
        case 0x00473993u: goto L_00473993;
        case 0x0047399bu: goto L_0047399b;
        case 0x004739a0u: goto L_004739a0;
        case 0x004739aau: goto L_004739aa;
        case 0x004739b2u: goto L_004739b2;
        case 0x004739bbu: goto L_004739bb;
        case 0x004739ccu: goto L_004739cc;
        case 0x004739d3u: goto L_004739d3;
        case 0x004739dau: goto L_004739da;
        case 0x004739dfu: goto L_004739df;
        case 0x00473a08u: goto L_00473a08;
        case 0x00473a0fu: goto L_00473a0f;
        case 0x00473a16u: goto L_00473a16;
        case 0x00473a1du: goto L_00473a1d;
        case 0x00473a24u: goto L_00473a24;
        case 0x00473a2bu: goto L_00473a2b;
        case 0x00473a37u: goto L_00473a37;
        case 0x00473a47u: goto L_00473a47;
        case 0x00473a4au: goto L_00473a4a;
        default: cpu->eip = entry_eip; return;
    }
L_00473970: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x12c00u);
        cpu->last_call_va = 0x00473978u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047397du;
        fn_00481f90(cpu, 0x00481f90u);
        if (__builtin_expect(cpu->eip != 0x0047397du, 0)) cpu_run_trampoline(cpu, 0x0047397du);
L_0047397d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00473a4a;
        }
L_00473985: ;
        cpu->last_call_va = 0x00473985u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047398au;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0047398au, 0)) cpu_run_trampoline(cpu, 0x0047398au);
L_0047398a: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x0047398eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473993u;
        fn_0047ea10(cpu, 0x0047ea10u);
        if (__builtin_expect(cpu->eip != 0x00473993u, 0)) cpu_run_trampoline(cpu, 0x00473993u);
L_00473993: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00473a4a;
        }
L_0047399b: ;
        cpu->last_call_va = 0x0047399bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004739a0u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004739a0u, 0)) cpu_run_trampoline(cpu, 0x004739a0u);
L_004739a0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        cpu->last_call_va = 0x004739a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004739aau;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x004739aau, 0)) cpu_run_trampoline(cpu, 0x004739aau);
L_004739aa: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00473a37;
        }
L_004739b2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x004739b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004739bbu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x004739bbu, 0)) cpu_run_trampoline(cpu, 0x004739bbu);
L_004739bb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(0xa4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004739c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004739ccu;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x004739ccu, 0)) cpu_run_trampoline(cpu, 0x004739ccu);
L_004739cc: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004739ceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004739d3u;
        fn_0047b670(cpu, 0x0047b670u);
        if (__builtin_expect(cpu->eip != 0x004739d3u, 0)) cpu_run_trampoline(cpu, 0x004739d3u);
L_004739d3: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004739d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004739dau;
        fn_0046ce40(cpu, 0x0046ce40u);
        if (__builtin_expect(cpu->eip != 0x004739dau, 0)) cpu_run_trampoline(cpu, 0x004739dau);
L_004739da: ;
        cpu->last_call_va = 0x004739dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004739dfu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004739dfu, 0)) cpu_run_trampoline(cpu, 0x004739dfu);
L_004739df: ;
        MEM8(cpu, (cpu->esi + 0x2fcu)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(AL(cpu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u) + 0x551b38u));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b38u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473a03u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473a08u;
        fn_0042e5e0(cpu, 0x0042e5e0u);
        if (__builtin_expect(cpu->eip != 0x00473a08u, 0)) cpu_run_trampoline(cpu, 0x00473a08u);
L_00473a08: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473a0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473a0fu;
        fn_0042e500(cpu, 0x0042e500u);
        if (__builtin_expect(cpu->eip != 0x00473a0fu, 0)) cpu_run_trampoline(cpu, 0x00473a0fu);
L_00473a0f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473a11u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473a16u;
        fn_004775b0(cpu, 0x004775b0u);
        if (__builtin_expect(cpu->eip != 0x00473a16u, 0)) cpu_run_trampoline(cpu, 0x00473a16u);
L_00473a16: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473a18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473a1du;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x00473a1du, 0)) cpu_run_trampoline(cpu, 0x00473a1du);
L_00473a1d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473a1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473a24u;
        fn_0046ce10(cpu, 0x0046ce10u);
        if (__builtin_expect(cpu->eip != 0x00473a24u, 0)) cpu_run_trampoline(cpu, 0x00473a24u);
L_00473a24: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473a26u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473a2bu;
        fn_0042e960(cpu, 0x0042e960u);
        if (__builtin_expect(cpu->eip != 0x00473a2bu, 0)) cpu_run_trampoline(cpu, 0x00473a2bu);
L_00473a2b: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x473a50u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00473a37: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00473a42u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473a47u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00473a47u, 0)) cpu_run_trampoline(cpu, 0x00473a47u);
L_00473a47: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_00473a4a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00475530(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00475530u: goto L_00475530;
        case 0x0047553eu: goto L_0047553e;
        case 0x00475546u: goto L_00475546;
        case 0x00475553u: goto L_00475553;
        case 0x0047555du: goto L_0047555d;
        case 0x0047556au: goto L_0047556a;
        case 0x00475575u: goto L_00475575;
        case 0x0047557eu: goto L_0047557e;
        case 0x0047558cu: goto L_0047558c;
        case 0x0047559eu: goto L_0047559e;
        case 0x004755b0u: goto L_004755b0;
        case 0x004755b5u: goto L_004755b5;
        case 0x004755bfu: goto L_004755bf;
        case 0x004755e9u: goto L_004755e9;
        case 0x004755f3u: goto L_004755f3;
        default: cpu->eip = entry_eip; return;
    }
L_00475530: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x100u)));
        cpu->last_call_va = 0x00475539u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047553eu;
        fn_00433460(cpu, 0x00433460u);
        if (__builtin_expect(cpu->eip != 0x0047553eu, 0)) cpu_run_trampoline(cpu, 0x0047553eu);
L_0047553e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004755f3;
        }
L_00475546: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551e5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004755f3;
        }
L_00475553: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4cc76cu);
        cpu->last_call_va = 0x00475558u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047555du;
        fn_00433450(cpu, 0x00433450u);
        if (__builtin_expect(cpu->eip != 0x0047555du, 0)) cpu_run_trampoline(cpu, 0x0047555du);
L_0047555d: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff00u));
        cpu->last_call_va = 0x00475565u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047556au;
        fn_00433470(cpu, 0x00433470u);
        if (__builtin_expect(cpu->eip != 0x0047556au, 0)) cpu_run_trampoline(cpu, 0x0047556au);
L_0047556a: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff00u));
        cpu->last_call_va = 0x00475570u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475575u;
        fn_0041d4a0(cpu, 0x0041d4a0u);
        if (__builtin_expect(cpu->eip != 0x00475575u, 0)) cpu_run_trampoline(cpu, 0x00475575u);
L_00475575: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x551a6cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004755f3;
        }
L_0047557e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)(0x54ebfcu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00475587u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047558cu;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x0047558cu, 0)) cpu_run_trampoline(cpu, 0x0047558cu);
L_0047558c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551a6cu)));
        cpu->edx = (uint32_t)(0x54ebf8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->last_call_va = 0x00475599u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047559eu;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x0047559eu, 0)) cpu_run_trampoline(cpu, 0x0047559eu);
L_0047559e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551a6cu)));
        cpu->edx = (uint32_t)(0x551e60u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->last_call_va = 0x004755abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004755b0u;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x004755b0u, 0)) cpu_run_trampoline(cpu, 0x004755b0u);
L_004755b0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_004755bf;
        }
L_004755b5: ;
        MEM32(cpu, (0x551e60u)) = (uint32_t)(0x0u);
L_004755bf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        MEM32(cpu, (0x551a68u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x200u);
        MEM32(cpu, (0x551e5cu)) = (uint32_t)(0x2u);
        MEM32(cpu, (0x551a64u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004755e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004755e9u;
        fn_0043db80(cpu, 0x0043db80u);
        if (__builtin_expect(cpu->eip != 0x004755e9u, 0)) cpu_run_trampoline(cpu, 0x004755e9u);
L_004755e9: ;
        cpu->ecx = (uint32_t)(0x7u);
        cpu->last_call_va = 0x004755eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004755f3u;
        fn_004209c0(cpu, 0x004209c0u);
        if (__builtin_expect(cpu->eip != 0x004755f3u, 0)) cpu_run_trampoline(cpu, 0x004755f3u);
L_004755f3: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047c3e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047c3e0u: goto L_0047c3e0;
        case 0x0047c3fbu: goto L_0047c3fb;
        case 0x0047c401u: goto L_0047c401;
        case 0x0047c40fu: goto L_0047c40f;
        case 0x0047c423u: goto L_0047c423;
        case 0x0047c433u: goto L_0047c433;
        case 0x0047c437u: goto L_0047c437;
        case 0x0047c44cu: goto L_0047c44c;
        case 0x0047c452u: goto L_0047c452;
        case 0x0047c463u: goto L_0047c463;
        case 0x0047c469u: goto L_0047c469;
        default: cpu->eip = entry_eip; return;
    }
L_0047c3e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552a1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5529d8u)))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047c3f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c3fbu;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x0047c3fbu, 0)) cpu_run_trampoline(cpu, 0x0047c3fbu);
L_0047c3fb: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0047c40f;
        }
L_0047c401: ;
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4cc960u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047c40f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552a1cu)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5529d8u)))));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->edi = (uint32_t)(cpu->ebx);
        if (CC_LE(cpu)) {
            goto L_0047c469;
        }
L_0047c423: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552d98u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->esi * 8u)));
        cpu->last_call_va = 0x0047c42eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c433u;
        fn_0047c3b0(cpu, 0x0047c3b0u);
        if (__builtin_expect(cpu->eip != 0x0047c433u, 0)) cpu_run_trampoline(cpu, 0x0047c433u);
L_0047c433: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047c452;
        }
L_0047c437: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a1cu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x5529d8u)))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0047c423;
        }
L_0047c44c: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047c452: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4cc930u);
        cpu->last_call_va = 0x0047c45eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c463u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0047c463u, 0)) cpu_run_trampoline(cpu, 0x0047c463u);
L_0047c463: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047c469: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047e1c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047e1c0u: goto L_0047e1c0;
        case 0x0047e1dbu: goto L_0047e1db;
        case 0x0047e1e3u: goto L_0047e1e3;
        case 0x0047e1e8u: goto L_0047e1e8;
        case 0x0047e1f3u: goto L_0047e1f3;
        case 0x0047e1f7u: goto L_0047e1f7;
        case 0x0047e200u: goto L_0047e200;
        case 0x0047e211u: goto L_0047e211;
        case 0x0047e21cu: goto L_0047e21c;
        case 0x0047e22eu: goto L_0047e22e;
        case 0x0047e248u: goto L_0047e248;
        case 0x0047e253u: goto L_0047e253;
        case 0x0047e257u: goto L_0047e257;
        case 0x0047e260u: goto L_0047e260;
        case 0x0047e271u: goto L_0047e271;
        case 0x0047e27cu: goto L_0047e27c;
        case 0x0047e28eu: goto L_0047e28e;
        default: cpu->eip = entry_eip; return;
    }
L_0047e1c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x10u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0047e1e3;
        }
L_0047e1db: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047e1e3: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        if (CC_LE(cpu)) {
            goto L_0047e248;
        }
L_0047e1e8: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x80u));
        if (CC_GE(cpu)) {
            goto L_0047e211;
        }
L_0047e1f3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0047e200;
        }
L_0047e1f7: ;
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047e200: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffu)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047e211: ;
        cpu->ebx = (uint32_t)(0x100u);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0047e22e;
        }
L_0047e21c: ;
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(0x100u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047e22e: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffu)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x100u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047e248: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x80u));
        if (CC_GE(cpu)) {
            goto L_0047e271;
        }
L_0047e253: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0047e260;
        }
L_0047e257: ;
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047e260: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffu)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047e271: ;
        cpu->ebx = (uint32_t)(0x100u);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0047e28e;
        }
L_0047e27c: ;
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x100u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047e28e: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(0x100u);
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0047f130(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f130u: goto L_0047f130;
        case 0x0047f135u: goto L_0047f135;
        case 0x0047f13au: goto L_0047f13a;
        case 0x0047f146u: goto L_0047f146;
        case 0x0047f14bu: goto L_0047f14b;
        case 0x0047f155u: goto L_0047f155;
        case 0x0047f160u: goto L_0047f160;
        case 0x0047f17bu: goto L_0047f17b;
        default: cpu->eip = entry_eip; return;
    }
L_0047f130: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0047f146;
        }
L_0047f135: ;
        cpu->last_call_va = 0x0047f135u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f13au;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f13au, 0)) cpu_run_trampoline(cpu, 0x0047f13au);
L_0047f13a: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d7608u)));
        goto L_0047f155;
L_0047f146: ;
        cpu->last_call_va = 0x0047f146u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f14bu;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f14bu, 0)) cpu_run_trampoline(cpu, 0x0047f14bu);
L_0047f14b: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d75f8u)));
L_0047f155: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f15bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f160u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f160u, 0)) cpu_run_trampoline(cpu, 0x0047f160u);
L_0047f160: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0047f176u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f17bu;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047f17bu, 0)) cpu_run_trampoline(cpu, 0x0047f17bu);
L_0047f17b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00481290(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00481290u: goto L_00481290;
        case 0x004812bcu: goto L_004812bc;
        case 0x004812c3u: goto L_004812c3;
        case 0x004812cdu: goto L_004812cd;
        case 0x004812d3u: goto L_004812d3;
        case 0x004812d7u: goto L_004812d7;
        case 0x004812e1u: goto L_004812e1;
        case 0x004812ebu: goto L_004812eb;
        case 0x00481306u: goto L_00481306;
        case 0x0048130du: goto L_0048130d;
        case 0x00481314u: goto L_00481314;
        case 0x00481320u: goto L_00481320;
        case 0x0048132cu: goto L_0048132c;
        case 0x0048133eu: goto L_0048133e;
        case 0x00481363u: goto L_00481363;
        default: cpu->eip = entry_eip; return;
    }
L_00481290: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1d8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_004812bc: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x5u);
L_004812c3: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x4u);
L_004812cd: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00481320;
        }
L_004812d3: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00481320;
        }
L_004812d7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00481320;
        }
L_004812e1: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00481320;
        }
L_004812eb: ;
        MEM32(cpu, (cpu->edi + 0xdcu)) = (uint32_t)(0x80u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x58u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x00481301u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481306u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00481306u, 0)) cpu_run_trampoline(cpu, 0x00481306u);
L_00481306: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481308u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048130du;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x0048130du, 0)) cpu_run_trampoline(cpu, 0x0048130du);
L_0048130d: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048130fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481314u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00481314u, 0)) cpu_run_trampoline(cpu, 0x00481314u);
L_00481314: ;
        cpu->edx = (uint32_t)(0x481fb0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048131bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481320u;
        fn_00481820(cpu, 0x00481820u);
        if (__builtin_expect(cpu->eip != 0x00481320u, 0)) cpu_run_trampoline(cpu, 0x00481320u);
L_00481320: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004812cd;
        }
L_0048132c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2cu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004812c3;
        }
L_0048133e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)((cpu->edx + 0xfffffffbu));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004812bc;
        }
L_00481363: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00483170(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00483170u: goto L_00483170;
        case 0x0048317au: goto L_0048317a;
        case 0x00483184u: goto L_00483184;
        case 0x00483189u: goto L_00483189;
        case 0x00483193u: goto L_00483193;
        case 0x00483198u: goto L_00483198;
        case 0x0048319au: goto L_0048319a;
        case 0x0048319eu: goto L_0048319e;
        case 0x004831a5u: goto L_004831a5;
        case 0x004831a7u: goto L_004831a7;
        case 0x004831b6u: goto L_004831b6;
        case 0x004831c4u: goto L_004831c4;
        case 0x004831d5u: goto L_004831d5;
        case 0x004831f2u: goto L_004831f2;
        case 0x00483254u: goto L_00483254;
        case 0x0048325bu: goto L_0048325b;
        case 0x0048326au: goto L_0048326a;
        case 0x00483271u: goto L_00483271;
        default: cpu->eip = entry_eip; return;
    }
L_00483170: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00483189;
        }
L_0048317a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00483198;
        }
L_00483184: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048319a;
L_00483189: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00483198;
        }
L_00483193: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048319a;
L_00483198: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048319a: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_004831a7;
        }
L_0048319e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004831a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004831a5u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x004831a5u, 0)) cpu_run_trampoline(cpu, 0x004831a5u);
L_004831a5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004831a7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004831c4;
        }
L_004831b6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->edx);
        goto L_004831d5;
L_004831c4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004831d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004831d5u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x004831d5u, 0)) cpu_run_trampoline(cpu, 0x004831d5u);
L_004831d5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x004831edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004831f2u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x004831f2u, 0)) cpu_run_trampoline(cpu, 0x004831f2u);
L_004831f2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        MEM8(cpu, (cpu->esi + 0x144u)) = (uint8_t)(0x1u);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x1000u)));
        MEM32(cpu, (cpu->esi + 0x148u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1eu))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1000u)));
        MEM32(cpu, (cpu->esi + 0x150u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x14cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x1cu)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0048325b;
        }
L_00483254: ;
        MEM8(cpu, (cpu->esi + 0x144u)) = (uint8_t)(0x2u);
L_0048325b: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_00483271;
        }
L_0048326a: ;
        MEM8(cpu, (cpu->esi + 0x144u)) = (uint8_t)(0x3u);
L_00483271: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x483280u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00485a50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00485a50u: goto L_00485a50;
        case 0x00485a83u: goto L_00485a83;
        case 0x00485a96u: goto L_00485a96;
        case 0x00485aa4u: goto L_00485aa4;
        case 0x00485aa9u: goto L_00485aa9;
        case 0x00485ad5u: goto L_00485ad5;
        case 0x00485ad7u: goto L_00485ad7;
        case 0x00485ad9u: goto L_00485ad9;
        case 0x00485af8u: goto L_00485af8;
        case 0x00485b05u: goto L_00485b05;
        case 0x00485b0eu: goto L_00485b0e;
        case 0x00485b11u: goto L_00485b11;
        case 0x00485b18u: goto L_00485b18;
        default: cpu->eip = entry_eip; return;
    }
L_00485a50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1eu))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00485a7eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485a83u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00485a83u, 0)) cpu_run_trampoline(cpu, 0x00485a83u);
L_00485a83: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a0u)));
        MEM32(cpu, (cpu->esi + 0xe4u)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00485b11;
        }
L_00485a96: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x1a0u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00485a9fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485aa4u;
        fn_00469230(cpu, 0x00469230u);
        if (__builtin_expect(cpu->eip != 0x00485aa4u, 0)) cpu_run_trampoline(cpu, 0x00485aa4u);
L_00485aa4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        if (CC_GE(cpu)) {
            goto L_00485ad7;
        }
L_00485aa9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1dcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(0x1u);
        cpu->last_call_va = 0x00485ad0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485ad5u;
        fn_0042acc0(cpu, 0x0042acc0u);
        if (__builtin_expect(cpu->eip != 0x00485ad5u, 0)) cpu_run_trampoline(cpu, 0x00485ad5u);
L_00485ad5: ;
        goto L_00485af8;
L_00485ad7: ;
        if (CC_LE(cpu)) {
            goto L_00485b11;
        }
L_00485ad9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(0x1u);
L_00485af8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00485b18;
        }
L_00485b05: ;
        cpu->edx = (uint32_t)(0x485a50u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00485b0cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485b0eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00485b0eu, 0)) cpu_run_trampoline(cpu, 0x00485b0eu); }
L_00485b0e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00485b11: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485b13u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485b18u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00485b18u, 0)) cpu_run_trampoline(cpu, 0x00485b18u);
L_00485b18: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004879a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004879a0u: goto L_004879a0;
        case 0x004879bdu: goto L_004879bd;
        case 0x004879c9u: goto L_004879c9;
        case 0x004879cbu: goto L_004879cb;
        case 0x004879d0u: goto L_004879d0;
        case 0x004879dau: goto L_004879da;
        case 0x004879dfu: goto L_004879df;
        case 0x004879f7u: goto L_004879f7;
        case 0x00487a05u: goto L_00487a05;
        case 0x00487a07u: goto L_00487a07;
        case 0x00487a0cu: goto L_00487a0c;
        case 0x00487a16u: goto L_00487a16;
        case 0x00487a1bu: goto L_00487a1b;
        case 0x00487a36u: goto L_00487a36;
        case 0x00487a47u: goto L_00487a47;
        case 0x00487a4cu: goto L_00487a4c;
        case 0x00487a53u: goto L_00487a53;
        case 0x00487a57u: goto L_00487a57;
        case 0x00487a63u: goto L_00487a63;
        default: cpu->eip = entry_eip; return;
    }
L_004879a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x14u))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x16u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004879cb;
        }
L_004879bd: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->last_call_va = 0x004879c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004879c9u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004879c9u, 0)) cpu_run_trampoline(cpu, 0x004879c9u);
L_004879c9: ;
        goto L_004879df;
L_004879cb: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004879da;
        }
L_004879d0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004879df;
        }
L_004879da: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004879df: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00487a07;
        }
L_004879f7: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487a00u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487a05u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00487a05u, 0)) cpu_run_trampoline(cpu, 0x00487a05u);
L_00487a05: ;
        goto L_00487a1b;
L_00487a07: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00487a16;
        }
L_00487a0c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00487a1b;
        }
L_00487a16: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00487a1b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00487a57;
        }
L_00487a36: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u))));
        if (CC_NE(cpu)) {
            goto L_00487a57;
        }
L_00487a47: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu))));
        if (CC_NE(cpu)) {
            goto L_00487a57;
        }
L_00487a4c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487a4eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487a53u;
        fn_00487b60(cpu, 0x00487b60u);
        if (__builtin_expect(cpu->eip != 0x00487a53u, 0)) cpu_run_trampoline(cpu, 0x00487a53u);
L_00487a53: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00487a57: ;
        cpu->edx = (uint32_t)(0x487a70u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487a5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487a63u;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x00487a63u, 0)) cpu_run_trampoline(cpu, 0x00487a63u);
L_00487a63: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00489b00(CPU* cpu, uint32_t entry_eip) {
L_00489b00: ;
        cpu->eip = 0x00489a30u; fn_00489a30(cpu, 0x00489a30u); return;
}

void fn_0048b4f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048b4f0u: goto L_0048b4f0;
        case 0x0048b500u: goto L_0048b500;
        case 0x0048b507u: goto L_0048b507;
        case 0x0048b510u: goto L_0048b510;
        default: cpu->eip = entry_eip; return;
    }
L_0048b4f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x0048b4fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b500u;
        fn_0045d380(cpu, 0x0045d380u);
        if (__builtin_expect(cpu->eip != 0x0048b500u, 0)) cpu_run_trampoline(cpu, 0x0048b500u);
L_0048b500: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048b510;
        }
L_0048b507: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x0048b50bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b510u;
        fn_0045d380(cpu, 0x0045d380u);
        if (__builtin_expect(cpu->eip != 0x0048b510u, 0)) cpu_run_trampoline(cpu, 0x0048b510u);
L_0048b510: ;
        cpu->eax = (uint32_t)(0x500u);
        MEM8(cpu, (cpu->esi + 0x2feu)) = (uint8_t)(0x5u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        MEM32(cpu, (cpu->esi + 0x98u)) = (uint32_t)(0x48b540u);
        SET_AL(cpu, (uint8_t)(op_inc8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->esi + 0x2feu)) = (uint8_t)(AL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048dc40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048dc40u: goto L_0048dc40;
        case 0x0048dc4bu: goto L_0048dc4b;
        case 0x0048dc51u: goto L_0048dc51;
        case 0x0048dc53u: goto L_0048dc53;
        case 0x0048dc6bu: goto L_0048dc6b;
        case 0x0048dc72u: goto L_0048dc72;
        case 0x0048dc79u: goto L_0048dc79;
        case 0x0048dc7du: goto L_0048dc7d;
        default: cpu->eip = entry_eip; return;
    }
L_0048dc40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x18u);
        cpu->last_call_va = 0x0048dc46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048dc4bu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0048dc4bu, 0)) cpu_run_trampoline(cpu, 0x0048dc4bu);
L_0048dc4b: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0048dc53;
        }
L_0048dc51: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048dc53: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u)));
        cpu->last_call_va = 0x0048dc66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048dc6bu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0048dc6bu, 0)) cpu_run_trampoline(cpu, 0x0048dc6bu);
L_0048dc6b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0048dc7d;
        }
L_0048dc72: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048dc74u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048dc79u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0048dc79u, 0)) cpu_run_trampoline(cpu, 0x0048dc79u);
L_0048dc79: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048dc7d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048ee60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048ee60u: goto L_0048ee60;
        case 0x0048ee72u: goto L_0048ee72;
        case 0x0048ee7au: goto L_0048ee7a;
        case 0x0048ee81u: goto L_0048ee81;
        default: cpu->eip = entry_eip; return;
    }
L_0048ee60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x6eu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048ee6du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ee72u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048ee72u, 0)) cpu_run_trampoline(cpu, 0x0048ee72u);
L_0048ee72: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->last_call_va = 0x0048ee75u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ee7au;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0048ee7au, 0)) cpu_run_trampoline(cpu, 0x0048ee7au);
L_0048ee7a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048ee7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ee81u;
        fn_0045dc70(cpu, 0x0045dc70u);
        if (__builtin_expect(cpu->eip != 0x0048ee81u, 0)) cpu_run_trampoline(cpu, 0x0048ee81u);
L_0048ee81: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049004b(CPU* cpu, uint32_t entry_eip) {
L_0049004b: ;
        if (CC_E(cpu)) {
            cpu->eip = 0x0049005du; fn_00490005(cpu, 0x0049005du); return;
        }
        cpu->eip = 0x0049004du; fn_0049004d(cpu, 0x0049004du); return;
}

void fn_00490ec0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00490ec0u: goto L_00490ec0;
        case 0x00490ed5u: goto L_00490ed5;
        case 0x00490edeu: goto L_00490ede;
        case 0x00490ee7u: goto L_00490ee7;
        case 0x00490ef0u: goto L_00490ef0;
        case 0x00490efdu: goto L_00490efd;
        case 0x00490f10u: goto L_00490f10;
        case 0x00490f26u: goto L_00490f26;
        default: cpu->eip = entry_eip; return;
    }
L_00490ec0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00490ed0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490ed5u;
        fn_004a10e4(cpu, 0x004a10e4u);
        if (__builtin_expect(cpu->eip != 0x00490ed5u, 0)) cpu_run_trampoline(cpu, 0x00490ed5u);
L_00490ed5: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00490ed9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490edeu;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x00490edeu, 0)) cpu_run_trampoline(cpu, 0x00490edeu);
L_00490ede: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00490ef0;
        }
L_00490ee7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00490ef0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00490ef8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490efdu;
        fn_004a10de(cpu, 0x004a10deu);
        if (__builtin_expect(cpu->eip != 0x00490efdu, 0)) cpu_run_trampoline(cpu, 0x00490efdu);
L_00490efd: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7f58u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00490f0bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490f10u;
        fn_004a10d8(cpu, 0x004a10d8u);
        if (__builtin_expect(cpu->eip != 0x00490f10u, 0)) cpu_run_trampoline(cpu, 0x00490f10u);
L_00490f10: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00490f21u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490f26u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x00490f26u, 0)) cpu_run_trampoline(cpu, 0x00490f26u);
L_00490f26: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00491a40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491a40u: goto L_00491a40;
        case 0x00491a46u: goto L_00491a46;
        case 0x00491a4cu: goto L_00491a4c;
        case 0x00491a4eu: goto L_00491a4e;
        case 0x00491a64u: goto L_00491a64;
        case 0x00491a6fu: goto L_00491a6f;
        default: cpu->eip = entry_eip; return;
    }
L_00491a40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00491a41u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491a46u;
        fn_00496a80(cpu, 0x00496a80u);
        if (__builtin_expect(cpu->eip != 0x00491a46u, 0)) cpu_run_trampoline(cpu, 0x00491a46u);
L_00491a46: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00491a4e;
        }
L_00491a4c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491a4e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00491a5fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491a64u;
        fn_004968b0(cpu, 0x004968b0u);
        if (__builtin_expect(cpu->eip != 0x00491a64u, 0)) cpu_run_trampoline(cpu, 0x00491a64u);
L_00491a64: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00491a6au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491a6fu;
        fn_00494f20(cpu, 0x00494f20u);
        if (__builtin_expect(cpu->eip != 0x00491a6fu, 0)) cpu_run_trampoline(cpu, 0x00491a6fu);
L_00491a6f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492b80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492b80u: goto L_00492b80;
        case 0x00492b86u: goto L_00492b86;
        case 0x00492b91u: goto L_00492b91;
        case 0x00492babu: goto L_00492bab;
        case 0x00492bb1u: goto L_00492bb1;
        case 0x00492bc4u: goto L_00492bc4;
        case 0x00492bcbu: goto L_00492bcb;
        case 0x00492bd0u: goto L_00492bd0;
        case 0x00492bd4u: goto L_00492bd4;
        case 0x00492bf3u: goto L_00492bf3;
        case 0x00492c0bu: goto L_00492c0b;
        default: cpu->eip = entry_eip; return;
    }
L_00492b80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00492b81u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492b86u;
        fn_00491530(cpu, 0x00491530u);
        if (__builtin_expect(cpu->eip != 0x00492b86u, 0)) cpu_run_trampoline(cpu, 0x00492b86u);
L_00492b86: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b78u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00492b8cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492b91u;
        fn_00498370(cpu, 0x00498370u);
        if (__builtin_expect(cpu->eip != 0x00492b91u, 0)) cpu_run_trampoline(cpu, 0x00492b91u);
L_00492b91: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x556b74u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x556b78u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_AE(cpu)) {
            goto L_00492bf3;
        }
L_00492bab: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00492bacu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492bb1u;
        fn_00498370(cpu, 0x00498370u);
        if (__builtin_expect(cpu->eip != 0x00492bb1u, 0)) cpu_run_trampoline(cpu, 0x00492bb1u);
L_00492bb1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x556b78u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00492bbfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492bc4u;
        fn_004981c0(cpu, 0x004981c0u);
        if (__builtin_expect(cpu->eip != 0x00492bc4u, 0)) cpu_run_trampoline(cpu, 0x00492bc4u);
L_00492bc4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00492bd4;
        }
L_00492bcb: ;
        cpu->last_call_va = 0x00492bcbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492bd0u;
        fn_00491540(cpu, 0x00491540u);
        if (__builtin_expect(cpu->eip != 0x00492bd0u, 0)) cpu_run_trampoline(cpu, 0x00492bd0u);
L_00492bd0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00492bd4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x556b74u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x556b78u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (0x556b78u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        MEM32(cpu, (0x556b74u)) = (uint32_t)(cpu->ecx);
L_00492bf3: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b74u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (0x556b74u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00492c06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492c0bu;
        fn_00491540(cpu, 0x00491540u);
        if (__builtin_expect(cpu->eip != 0x00492c0bu, 0)) cpu_run_trampoline(cpu, 0x00492c0bu);
L_00492c0b: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049372d(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049372du: goto L_0049372d;
        case 0x0049373eu: goto L_0049373e;
        default: cpu->eip = entry_eip; return;
    }
L_0049372d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffff98u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00493739u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049373eu;
        fn_00499030(cpu, 0x00499030u);
        if (__builtin_expect(cpu->eip != 0x0049373eu, 0)) cpu_run_trampoline(cpu, 0x0049373eu);
L_0049373e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00495470(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00495470u: goto L_00495470;
        case 0x0049547cu: goto L_0049547c;
        case 0x00495480u: goto L_00495480;
        case 0x00495489u: goto L_00495489;
        case 0x004954a1u: goto L_004954a1;
        default: cpu->eip = entry_eip; return;
    }
L_00495470: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x83u));
        if (CC_E(cpu)) {
            goto L_004954a1;
        }
L_0049547c: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_004954a1;
        }
L_00495480: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00495484u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495489u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x00495489u, 0)) cpu_run_trampoline(cpu, 0x00495489u);
L_00495489: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfffffbf7u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
L_004954a1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00497520(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00497520u: goto L_00497520;
        case 0x00497541u: goto L_00497541;
        case 0x0049756fu: goto L_0049756f;
        case 0x00497585u: goto L_00497585;
        case 0x00497589u: goto L_00497589;
        case 0x0049758du: goto L_0049758d;
        case 0x00497594u: goto L_00497594;
        case 0x0049759bu: goto L_0049759b;
        case 0x0049759fu: goto L_0049759f;
        case 0x004975adu: goto L_004975ad;
        case 0x004975b8u: goto L_004975b8;
        case 0x004975cbu: goto L_004975cb;
        default: cpu->eip = entry_eip; return;
    }
L_00497520: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x28u)));
        cpu->eax = (uint32_t)((cpu->esp + 0x10u));
        cpu->ecx = (uint32_t)((cpu->esp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049753cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497541u;
        fn_0049c840(cpu, 0x0049c840u);
        if (__builtin_expect(cpu->eip != 0x00497541u, 0)) cpu_run_trampoline(cpu, 0x00497541u);
L_00497541: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x50u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x54u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edi = (uint32_t)((cpu->ecx + 0xffffffffu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2du));
        SET_DL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebp)));
        cpu->eax = (uint32_t)((cpu->esp + 0x10u));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049756au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049756fu;
        fn_0049c7a0(cpu, 0x0049c7a0u);
        if (__builtin_expect(cpu->eip != 0x0049756fu, 0)) cpu_run_trampoline(cpu, 0x0049756fu);
L_0049756f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)((cpu->ecx + 0xffffffffu));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        SET_CL(cpu, (uint8_t)((CC_L(cpu) ? 1u : 0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xfffffffcu));
        if (CC_L(cpu)) {
            goto L_004975b8;
        }
L_00497585: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_004975b8;
        }
L_00497589: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049759f;
        }
L_0049758d: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049759b;
        }
L_00497594: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00497594;
        }
L_0049759b: ;
        MEM8(cpu, (cpu->esi + 0xfffffffeu)) = (uint8_t)(0x0u);
L_0049759f: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004975a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004975adu;
        fn_00497460(cpu, 0x00497460u);
        if (__builtin_expect(cpu->eip != 0x004975adu, 0)) cpu_run_trampoline(cpu, 0x004975adu);
L_004975ad: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x28u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004975b8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x48u)));
        cpu->edx = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004975c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004975cbu;
        fn_004972f0(cpu, 0x004972f0u);
        if (__builtin_expect(cpu->eip != 0x004975cbu, 0)) cpu_run_trampoline(cpu, 0x004975cbu);
L_004975cb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x28u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498b20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00498b20u: goto L_00498b20;
        case 0x00498b2eu: goto L_00498b2e;
        case 0x00498b34u: goto L_00498b34;
        case 0x00498b3du: goto L_00498b3d;
        case 0x00498b44u: goto L_00498b44;
        case 0x00498b4au: goto L_00498b4a;
        default: cpu->eip = entry_eip; return;
    }
L_00498b20: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0xe06d7363u));
        if (CC_NE(cpu)) {
            goto L_00498b4a;
        }
L_00498b2e: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x10u)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00498b4a;
        }
L_00498b34: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x14u)), (uint32_t)(0x19930520u));
        if (CC_NE(cpu)) {
            goto L_00498b4a;
        }
L_00498b3d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00498b4a;
        }
L_00498b44: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00498b4a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00499e50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00499e50u: goto L_00499e50;
        case 0x00499e5eu: goto L_00499e5e;
        case 0x00499e6du: goto L_00499e6d;
        case 0x00499e73u: goto L_00499e73;
        case 0x00499e79u: goto L_00499e79;
        case 0x00499e7fu: goto L_00499e7f;
        case 0x00499e85u: goto L_00499e85;
        default: cpu->eip = entry_eip; return;
    }
L_00499e50: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffc5cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x12u));
        if (CC_A(cpu)) {
            goto L_00499e85;
        }
L_00499e5e: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x499e9cu))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x499e88u))) {
            case 0x00499e6du: goto L_00499e6d;
            case 0x00499e73u: goto L_00499e73;
            case 0x00499e79u: goto L_00499e79;
            case 0x00499e7fu: goto L_00499e7f;
            case 0x00499e85u: goto L_00499e85;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x499e88u))); return;
        }
L_00499e6d: ;
        cpu->eax = (uint32_t)(0x411u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00499e73: ;
        cpu->eax = (uint32_t)(0x804u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00499e79: ;
        cpu->eax = (uint32_t)(0x412u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00499e7f: ;
        cpu->eax = (uint32_t)(0x404u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00499e85: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049b3b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049b3b0u: goto L_0049b3b0;
        case 0x0049b3c1u: goto L_0049b3c1;
        case 0x0049b3c9u: goto L_0049b3c9;
        case 0x0049b3e0u: goto L_0049b3e0;
        case 0x0049b3e5u: goto L_0049b3e5;
        case 0x0049b3efu: goto L_0049b3ef;
        case 0x0049b3fdu: goto L_0049b3fd;
        case 0x0049b408u: goto L_0049b408;
        case 0x0049b40eu: goto L_0049b40e;
        case 0x0049b411u: goto L_0049b411;
        case 0x0049b416u: goto L_0049b416;
        case 0x0049b41eu: goto L_0049b41e;
        case 0x0049b434u: goto L_0049b434;
        case 0x0049b43du: goto L_0049b43d;
        case 0x0049b448u: goto L_0049b448;
        case 0x0049b44eu: goto L_0049b44e;
        case 0x0049b451u: goto L_0049b451;
        case 0x0049b456u: goto L_0049b456;
        case 0x0049b462u: goto L_0049b462;
        case 0x0049b46du: goto L_0049b46d;
        case 0x0049b476u: goto L_0049b476;
        case 0x0049b486u: goto L_0049b486;
        case 0x0049b48eu: goto L_0049b48e;
        case 0x0049b493u: goto L_0049b493;
        case 0x0049b4a1u: goto L_0049b4a1;
        case 0x0049b4aau: goto L_0049b4aa;
        case 0x0049b4b5u: goto L_0049b4b5;
        case 0x0049b4c3u: goto L_0049b4c3;
        case 0x0049b4c9u: goto L_0049b4c9;
        default: cpu->eip = entry_eip; return;
    }
L_0049b3b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0xcu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0049b4aa;
        }
L_0049b3c1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049b3e0;
        }
L_0049b3c9: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x556a60u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        goto L_0049b3e5;
L_0049b3e0: ;
        cpu->eax = (uint32_t)(0x4da040u);
L_0049b3e5: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x4u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0049b4aa;
        }
L_0049b3ef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edi = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        if (CC_S(cpu)) {
            goto L_0049b408;
        }
L_0049b3fd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        goto L_0049b411;
L_0049b408: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049b409u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b40eu;
        fn_004951e0(cpu, 0x004951e0u);
        if (__builtin_expect(cpu->eip != 0x0049b40eu, 0)) cpu_run_trampoline(cpu, 0x0049b40eu);
L_0049b40e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049b411: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0049b41e;
        }
L_0049b416: ;
        SET_AX(cpu, (uint16_t)(op_or16(cpu, AX(cpu), (uint16_t)(0xffffu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b41e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        MEM8(cpu, (cpu->esp + 0x8u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 2u) + 0x1u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0049b476;
        }
L_0049b434: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        if (CC_S(cpu)) {
            goto L_0049b448;
        }
L_0049b43d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        goto L_0049b451;
L_0049b448: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049b449u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b44eu;
        fn_004951e0(cpu, 0x004951e0u);
        if (__builtin_expect(cpu->eip != 0x0049b44eu, 0)) cpu_run_trampoline(cpu, 0x0049b44eu);
L_0049b44e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049b451: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0049b46d;
        }
L_0049b456: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esp + 0x8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049b45du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b462u;
        fn_0049ded0(cpu, 0x0049ded0u);
        if (__builtin_expect(cpu->eip != 0x0049b462u, 0)) cpu_run_trampoline(cpu, 0x0049b462u);
L_0049b462: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        SET_AX(cpu, (uint16_t)(op_or16(cpu, AX(cpu), (uint16_t)(0xffffu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b46d: ;
        MEM8(cpu, (cpu->esp + 0x9u)) = (uint8_t)(AL(cpu));
        cpu->edi = (uint32_t)(0x2u);
L_0049b476: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049b481u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b486u;
        fn_0049a470(cpu, 0x0049a470u);
        if (__builtin_expect(cpu->eip != 0x0049b486u, 0)) cpu_run_trampoline(cpu, 0x0049b486u);
L_0049b486: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0049b4a1;
        }
L_0049b48e: ;
        cpu->last_call_va = 0x0049b48eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b493u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x0049b493u, 0)) cpu_run_trampoline(cpu, 0x0049b493u);
L_0049b493: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x2au);
        SET_AX(cpu, (uint16_t)(op_or16(cpu, AX(cpu), (uint16_t)(0xffffu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b4a1: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esp + 0x10u))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b4aa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        if (CC_S(cpu)) {
            goto L_0049b4c3;
        }
L_0049b4b5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b4c3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049b4c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b4c9u;
        fn_0049ddd0(cpu, 0x0049ddd0u);
        if (__builtin_expect(cpu->eip != 0x0049b4c9u, 0)) cpu_run_trampoline(cpu, 0x0049b4c9u);
L_0049b4c9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049d110(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049d110u: goto L_0049d110;
        case 0x0049d12bu: goto L_0049d12b;
        case 0x0049d13au: goto L_0049d13a;
        case 0x0049d14eu: goto L_0049d14e;
        case 0x0049d162u: goto L_0049d162;
        case 0x0049d172u: goto L_0049d172;
        case 0x0049d179u: goto L_0049d179;
        case 0x0049d185u: goto L_0049d185;
        case 0x0049d194u: goto L_0049d194;
        case 0x0049d1a2u: goto L_0049d1a2;
        case 0x0049d1beu: goto L_0049d1be;
        case 0x0049d1cdu: goto L_0049d1cd;
        case 0x0049d1d3u: goto L_0049d1d3;
        case 0x0049d1e5u: goto L_0049d1e5;
        case 0x0049d1f7u: goto L_0049d1f7;
        case 0x0049d1fau: goto L_0049d1fa;
        case 0x0049d229u: goto L_0049d229;
        case 0x0049d234u: goto L_0049d234;
        case 0x0049d243u: goto L_0049d243;
        case 0x0049d252u: goto L_0049d252;
        case 0x0049d26eu: goto L_0049d26e;
        case 0x0049d285u: goto L_0049d285;
        case 0x0049d28cu: goto L_0049d28c;
        case 0x0049d29du: goto L_0049d29d;
        case 0x0049d2b5u: goto L_0049d2b5;
        case 0x0049d2bcu: goto L_0049d2bc;
        case 0x0049d2c5u: goto L_0049d2c5;
        case 0x0049d2deu: goto L_0049d2de;
        case 0x0049d2e5u: goto L_0049d2e5;
        case 0x0049d2e7u: goto L_0049d2e7;
        default: cpu->eip = entry_eip; return;
    }
L_0049d110: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555550u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (0x5559aau))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0049d229;
        }
L_0049d12b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x555978u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xeu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049d135u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d13au;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d13au, 0)) cpu_run_trampoline(cpu, 0x0049d13au);
L_0049d13a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x55597cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049d149u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d14eu;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d14eu, 0)) cpu_run_trampoline(cpu, 0x0049d14eu);
L_0049d14e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x555980u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049d15du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d162u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d162u, 0)) cpu_run_trampoline(cpu, 0x0049d162u);
L_0049d162: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555980u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049d16du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d172u;
        fn_0049d550(cpu, 0x0049d550u);
        if (__builtin_expect(cpu->eip != 0x0049d172u, 0)) cpu_run_trampoline(cpu, 0x0049d172u);
L_0049d172: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0049d1be;
        }
L_0049d179: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555978u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049d180u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d185u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d185u, 0)) cpu_run_trampoline(cpu, 0x0049d185u);
L_0049d185: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x55597cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049d18fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d194u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d194u, 0)) cpu_run_trampoline(cpu, 0x0049d194u);
L_0049d194: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555980u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049d19du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d1a2u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d1a2u, 0)) cpu_run_trampoline(cpu, 0x0049d1a2u);
L_0049d1a2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x555978u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x55597cu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x555980u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049d1be: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dae38u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dae00u));
        if (CC_E(cpu)) {
            goto L_0049d1fa;
        }
L_0049d1cd: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049d1ceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d1d3u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d1d3u, 0)) cpu_run_trampoline(cpu, 0x0049d1d3u);
L_0049d1d3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4dae38u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049d1e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d1e5u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d1e5u, 0)) cpu_run_trampoline(cpu, 0x0049d1e5u);
L_0049d1e5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dae38u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049d1f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d1f7u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d1f7u, 0)) cpu_run_trampoline(cpu, 0x0049d1f7u);
L_0049d1f7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049d1fa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dae38u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555978u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4dae38u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x55597cu)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dae38u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555980u)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->edx);
        goto L_0049d2e7;
L_0049d229: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555978u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049d22fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d234u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d234u, 0)) cpu_run_trampoline(cpu, 0x0049d234u);
L_0049d234: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x55597cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049d23eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d243u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d243u, 0)) cpu_run_trampoline(cpu, 0x0049d243u);
L_0049d243: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555980u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049d24du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d252u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d252u, 0)) cpu_run_trampoline(cpu, 0x0049d252u);
L_0049d252: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x555978u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x55597cu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x555980u)) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->last_call_va = 0x0049d269u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d26eu;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049d26eu, 0)) cpu_run_trampoline(cpu, 0x0049d26eu);
L_0049d26e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dae38u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4dae38u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0049d28c;
        }
L_0049d285: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049d28c: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4ab7a8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        cpu->last_call_va = 0x0049d298u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d29du;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049d29du, 0)) cpu_run_trampoline(cpu, 0x0049d29du);
L_0049d29d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4dae38u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dae38u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0049d2bc;
        }
L_0049d2b5: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049d2bc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        MEM8(cpu, (cpu->eax)) = (uint8_t)(BL(cpu));
        cpu->last_call_va = 0x0049d2c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d2c5u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049d2c5u, 0)) cpu_run_trampoline(cpu, 0x0049d2c5u);
L_0049d2c5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dae38u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4dae38u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0049d2e5;
        }
L_0049d2de: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049d2e5: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(BL(cpu));
L_0049d2e7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dae38u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        MEM32(cpu, (0x4d7c84u)) = (uint32_t)(0x1u);
        MEM8(cpu, (0x4d7c80u)) = (uint8_t)(DL(cpu));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049f470(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049f470u: goto L_0049f470;
        case 0x0049f4a2u: goto L_0049f4a2;
        case 0x0049f4a7u: goto L_0049f4a7;
        case 0x0049f4afu: goto L_0049f4af;
        case 0x0049f4b2u: goto L_0049f4b2;
        case 0x0049f4c4u: goto L_0049f4c4;
        case 0x0049f4c9u: goto L_0049f4c9;
        default: cpu->eip = entry_eip; return;
    }
L_0049f470: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x556a60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 4u) + 0x4u))));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 4u) + 0x4u));
        SET_AL(cpu, (uint8_t)(CL(cpu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x80u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x8000u));
        if (CC_NE(cpu)) {
            goto L_0049f4a7;
        }
L_0049f4a2: ;
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x7fu))));
        goto L_0049f4b2;
L_0049f4a7: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4000u));
        if (CC_NE(cpu)) {
            goto L_0049f4c4;
        }
L_0049f4af: ;
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(0x80u))));
L_0049f4b2: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->edx)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffc000u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8000u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049f4c4: ;
        cpu->last_call_va = 0x0049f4c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f4c9u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x0049f4c9u, 0)) cpu_run_trampoline(cpu, 0x0049f4c9u);
L_0049f4c9: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x16u);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0b90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a0b90u: goto L_004a0b90;
        case 0x004a0bbau: goto L_004a0bba;
        case 0x004a0be3u: goto L_004a0be3;
        case 0x004a0be5u: goto L_004a0be5;
        case 0x004a0be9u: goto L_004a0be9;
        case 0x004a0befu: goto L_004a0bef;
        case 0x004a0bf4u: goto L_004a0bf4;
        case 0x004a0bfbu: goto L_004a0bfb;
        case 0x004a0c04u: goto L_004a0c04;
        case 0x004a0c06u: goto L_004a0c06;
        case 0x004a0c0au: goto L_004a0c0a;
        case 0x004a0c1fu: goto L_004a0c1f;
        case 0x004a0c30u: goto L_004a0c30;
        case 0x004a0c34u: goto L_004a0c34;
        case 0x004a0c3cu: goto L_004a0c3c;
        case 0x004a0c43u: goto L_004a0c43;
        case 0x004a0c45u: goto L_004a0c45;
        case 0x004a0c49u: goto L_004a0c49;
        case 0x004a0c4du: goto L_004a0c4d;
        case 0x004a0c54u: goto L_004a0c54;
        case 0x004a0c59u: goto L_004a0c59;
        case 0x004a0c5fu: goto L_004a0c5f;
        case 0x004a0c68u: goto L_004a0c68;
        case 0x004a0c6fu: goto L_004a0c6f;
        case 0x004a0c74u: goto L_004a0c74;
        case 0x004a0c8du: goto L_004a0c8d;
        case 0x004a0c97u: goto L_004a0c97;
        case 0x004a0c9bu: goto L_004a0c9b;
        case 0x004a0ca2u: goto L_004a0ca2;
        case 0x004a0ca7u: goto L_004a0ca7;
        case 0x004a0cc2u: goto L_004a0cc2;
        default: cpu->eip = entry_eip; return;
    }
L_004a0b90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4aa1c8u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0bb5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0bbau;
        fn_004a89e0(cpu, 0x004a89e0u);
        if (__builtin_expect(cpu->eip != 0x004a0bbau, 0)) cpu_run_trampoline(cpu, 0x004a0bbau);
L_004a0bba: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xcu))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xcu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0xcu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebx + 0xcu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac368u)));
        cpu->ebp = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebp));
        if (CC_AE(cpu)) {
            goto L_004a0be5;
        }
L_004a0be3: ;
        cpu->ebp = (uint32_t)(cpu->ecx);
L_004a0be5: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004a0c45;
        }
L_004a0be9: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->edi));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_BE(cpu)) {
            goto L_004a0bf4;
        }
L_004a0bef: ;
        cpu->last_call_va = 0x004a0befu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0bf4u;
        fn_004a0cf0(cpu, 0x004a0cf0u);
        if (__builtin_expect(cpu->eip != 0x004a0bf4u, 0)) cpu_run_trampoline(cpu, 0x004a0bf4u);
L_004a0bf4: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0bf6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0bfbu;
        fn_004a0860(cpu, 0x004a0860u);
        if (__builtin_expect(cpu->eip != 0x004a0bfbu, 0)) cpu_run_trampoline(cpu, 0x004a0bfbu);
L_004a0bfb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_AE(cpu)) {
            goto L_004a0c06;
        }
L_004a0c04: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_004a0c06: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_BE(cpu)) {
            goto L_004a0c3c;
        }
L_004a0c0a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->edx = (uint32_t)((cpu->ebp + cpu->esi));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a0c1au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0c1fu;
        fn_00492140(cpu, 0x00492140u);
        if (__builtin_expect(cpu->eip != 0x004a0c1fu, 0)) cpu_run_trampoline(cpu, 0x004a0c1fu);
L_004a0c1f: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ebp = (uint32_t)(op_sub32(cpu, cpu->ebp, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a0c2bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0c30u;
        fn_004a0740(cpu, 0x004a0740u);
        if (__builtin_expect(cpu->eip != 0x004a0c30u, 0)) cpu_run_trampoline(cpu, 0x004a0c30u);
L_004a0c30: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a0c3c;
        }
L_004a0c34: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0c37u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0c3cu;
        fn_004a0720(cpu, 0x004a0720u);
        if (__builtin_expect(cpu->eip != 0x004a0c3cu, 0)) cpu_run_trampoline(cpu, 0x004a0c3cu);
L_004a0c3c: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0c3eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0c43u;
        fn_004a0860(cpu, 0x004a0860u);
        if (__builtin_expect(cpu->eip != 0x004a0c43u, 0)) cpu_run_trampoline(cpu, 0x004a0c43u);
L_004a0c43: ;
        goto L_004a0cc2;
L_004a0c45: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->edi));
        if (CC_BE(cpu)) {
            goto L_004a0c8d;
        }
L_004a0c49: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004a0c8d;
        }
L_004a0c4d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004a0c59;
        }
L_004a0c54: ;
        cpu->eax = (uint32_t)(0x4ac37cu);
L_004a0c59: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax + 0xffffffffu)), (uint8_t)(0xfeu));
        if (CC_AE(cpu)) {
            goto L_004a0c8d;
        }
L_004a0c5f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0c63u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0c68u;
        fn_004a0930(cpu, 0x004a0930u);
        if (__builtin_expect(cpu->eip != 0x004a0c68u, 0)) cpu_run_trampoline(cpu, 0x004a0c68u);
L_004a0c68: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004a0c74;
        }
L_004a0c6f: ;
        cpu->eax = (uint32_t)(0x4ac37cu);
L_004a0c74: ;
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->ebx + 0xcu)) = (uint32_t)(cpu->edx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        MEM8(cpu, (cpu->eax + 0xffffffffu)) = (uint8_t)(CL(cpu));
        goto L_004a0cc2;
L_004a0c8d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0c92u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0c97u;
        fn_004a0740(cpu, 0x004a0740u);
        if (__builtin_expect(cpu->eip != 0x004a0c97u, 0)) cpu_run_trampoline(cpu, 0x004a0c97u);
L_004a0c97: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a0cc2;
        }
L_004a0c9b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004a0ca7;
        }
L_004a0ca2: ;
        cpu->esi = (uint32_t)(0x4ac37cu);
L_004a0ca7: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0cbdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0cc2u;
        fn_004a0720(cpu, 0x004a0720u);
        if (__builtin_expect(cpu->eip != 0x004a0cc2u, 0)) cpu_run_trampoline(cpu, 0x004a0cc2u);
L_004a0cc2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x4ac35cu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004a14f5(CPU* cpu, uint32_t entry_eip) {
L_004a14f5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a1f87(CPU* cpu, uint32_t entry_eip) {
L_004a1f87: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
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

void fn_004a2a14(CPU* cpu, uint32_t entry_eip) {
L_004a2a14: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a34c2(CPU* cpu, uint32_t entry_eip) {
L_004a34c2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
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

void fn_004a3fc0(CPU* cpu, uint32_t entry_eip) {
L_004a3fc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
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

void fn_004a4988(CPU* cpu, uint32_t entry_eip) {
L_004a4988: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a5360(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a5360u: goto L_004a5360;
        case 0x004a5375u: goto L_004a5375;
        case 0x004a5381u: goto L_004a5381;
        case 0x004a5388u: goto L_004a5388;
        case 0x004a5395u: goto L_004a5395;
        case 0x004a539eu: goto L_004a539e;
        case 0x004a53a8u: goto L_004a53a8;
        case 0x004a53b1u: goto L_004a53b1;
        case 0x004a53bbu: goto L_004a53bb;
        case 0x004a53cbu: goto L_004a53cb;
        case 0x004a53f0u: goto L_004a53f0;
        case 0x004a549fu: goto L_004a549f;
        case 0x004a54e3u: goto L_004a54e3;
        case 0x004a54f8u: goto L_004a54f8;
        case 0x004a550du: goto L_004a550d;
        case 0x004a5519u: goto L_004a5519;
        case 0x004a551fu: goto L_004a551f;
        case 0x004a5528u: goto L_004a5528;
        case 0x004a5531u: goto L_004a5531;
        case 0x004a5537u: goto L_004a5537;
        case 0x004a5540u: goto L_004a5540;
        case 0x004a5549u: goto L_004a5549;
        case 0x004a554fu: goto L_004a554f;
        case 0x004a558eu: goto L_004a558e;
        case 0x004a5590u: goto L_004a5590;
        case 0x004a5598u: goto L_004a5598;
        case 0x004a55a1u: goto L_004a55a1;
        case 0x004a55a8u: goto L_004a55a8;
        case 0x004a55abu: goto L_004a55ab;
        default: cpu->eip = entry_eip; return;
    }
L_004a5360: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a5370u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a5375u;
        fn_004a5b78(cpu, 0x004a5b78u);
        if (__builtin_expect(cpu->eip != 0x004a5375u, 0)) cpu_run_trampoline(cpu, 0x004a5375u);
L_004a5375: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xffffffe8u)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_004a5388;
        }
L_004a5381: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_004a55ab;
L_004a5388: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20748u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab1d4u));
          cpu->last_call_va = 0x004a538fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a5395u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004a5395u, 0)) cpu_run_trampoline(cpu, 0x004a5395u); }
L_004a5395: ;
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xffffffecu)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_004a53bb;
        }
L_004a539e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab1dcu));
          cpu->last_call_va = 0x004a53a2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a53a8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004a53a8u, 0)) cpu_run_trampoline(cpu, 0x004a53a8u); }
L_004a53a8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004a53acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a53b1u;
        fn_004a5bcc(cpu, 0x004a5bccu);
        if (__builtin_expect(cpu->eip != 0x004a53b1u, 0)) cpu_run_trampoline(cpu, 0x004a53b1u);
L_004a53b1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_004a55ab;
L_004a53bb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x748u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a53c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a53cbu;
        fn_004a8b20(cpu, 0x004a8b20u);
        if (__builtin_expect(cpu->eip != 0x004a53cbu, 0)) cpu_run_trampoline(cpu, 0x004a53cbu);
L_004a53cb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x744u)));
        MEM32(cpu, (0x556b84u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3cu);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b84u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a53ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a53f0u;
        fn_004a5bd1(cpu, 0x004a5bd1u);
        if (__builtin_expect(cpu->eip != 0x004a53f0u, 0)) cpu_run_trampoline(cpu, 0x004a53f0u);
L_004a53f0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x556b84u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x14u))));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x556b84u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x16u))));
        MEM16(cpu, (cpu->ecx + 0x2u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x556b84u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x18u))));
        MEM16(cpu, (cpu->ecx + 0x4u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x556b84u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x1eu))));
        MEM16(cpu, (cpu->ecx + 0xau)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x556b84u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x1au))));
        MEM16(cpu, (cpu->ecx + 0x6u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x556b84u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x1cu))));
        MEM16(cpu, (cpu->ecx + 0x8u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x556b84u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x22u)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x556b84u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x20u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM16(cpu, (cpu->edx + 0xcu)) = (uint16_t)(0xffffu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->eax + 0x334u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004a549au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a549fu;
        fn_004a5bea(cpu, 0x004a5beau);
        if (__builtin_expect(cpu->eip != 0x004a549fu, 0)) cpu_run_trampoline(cpu, 0x004a549fu);
L_004a549f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->ecx + 0x338u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM16(cpu, (cpu->edx + 0x332u)) = (uint16_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x2u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x4u))));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab1d4u));
          cpu->last_call_va = 0x004a54ddu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a54e3u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004a54e3u, 0)) cpu_run_trampoline(cpu, 0x004a54e3u); }
L_004a54e3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->edx + 0x33cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab1d4u));
          cpu->last_call_va = 0x004a54f2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a54f8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004a54f8u, 0)) cpu_run_trampoline(cpu, 0x004a54f8u); }
L_004a54f8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->ecx + 0x340u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x33cu)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004a5519;
        }
L_004a550d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x340u)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_004a551f;
        }
L_004a5519: ;
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(0x1u);
L_004a551f: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0xfffffff8u);
        goto L_004a5531;
L_004a5528: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
L_004a5531: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff0u)), (uint32_t)(0x8u));
        if (CC_GE(cpu)) {
            goto L_004a5590;
        }
L_004a5537: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0xfffffff8u);
        goto L_004a5549;
L_004a5540: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
L_004a5549: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff4u)), (uint32_t)(0x8u));
        if (CC_GE(cpu)) {
            goto L_004a558e;
        }
L_004a554f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x2u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x344u)) = (uint32_t)(cpu->ecx);
        goto L_004a5540;
L_004a558e: ;
        goto L_004a5528;
L_004a5590: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004a55a8;
        }
L_004a5598: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004a559cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a55a1u;
        fn_004a55af(cpu, 0x004a55afu);
        if (__builtin_expect(cpu->eip != 0x004a55a1u, 0)) cpu_run_trampoline(cpu, 0x004a55a1u);
L_004a55a1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_004a55ab;
L_004a55a8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_004a55ab: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a620a(CPU* cpu, uint32_t entry_eip) {
L_004a620a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a69ca(CPU* cpu, uint32_t entry_eip) {
L_004a69ca: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a715e(CPU* cpu, uint32_t entry_eip) {
L_004a715e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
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

void fn_004a7928(CPU* cpu, uint32_t entry_eip) {
L_004a7928: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi))));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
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

void fn_004a8020(CPU* cpu, uint32_t entry_eip) {
L_004a8020: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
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

void fn_004a8658(CPU* cpu, uint32_t entry_eip) {
L_004a8658: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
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

void fn_004a9af4(CPU* cpu, uint32_t entry_eip) {
L_004a9af4: ;
        cpu->eax = (uint32_t)(0x4ac6d8u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9cb6(CPU* cpu, uint32_t entry_eip) {
L_004a9cb6: ;
        cpu->eax = (uint32_t)(0x4ac918u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9ea8(CPU* cpu, uint32_t entry_eip) {
L_004a9ea8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x94u)));
        cpu->eip = 0x0044afe0u; fn_0044afe0(cpu, 0x0044afe0u); return;
}

void fn_004aa066(CPU* cpu, uint32_t entry_eip) {
L_004aa066: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xe4u)));
        cpu->eip = 0x0044bcd0u; fn_0044bcd0(cpu, 0x0044bcd0u); return;
}

void fn_004aa200(CPU* cpu, uint32_t entry_eip) {
L_004aa200: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x004a8a50u; fn_004a8a50(cpu, 0x004a8a50u); return;
}

