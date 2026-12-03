#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00402300(CPU* cpu, uint32_t entry_eip) {
L_00402300: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x27u);
        cpu->eip = 0x00404700u; fn_00404700(cpu, 0x00404700u); return;
}

void fn_00403030(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00403030u: goto L_00403030;
        case 0x00403035u: goto L_00403035;
        case 0x00403039u: goto L_00403039;
        case 0x0040303au: goto L_0040303a;
        case 0x00403044u: goto L_00403044;
        case 0x0040304du: goto L_0040304d;
        case 0x00403054u: goto L_00403054;
        case 0x0040306bu: goto L_0040306b;
        case 0x00403089u: goto L_00403089;
        case 0x00403090u: goto L_00403090;
        case 0x00403096u: goto L_00403096;
        default: cpu->eip = entry_eip; return;
    }
L_00403030: ;
        cpu->last_call_va = 0x00403030u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403035u;
        fn_00405120(cpu, 0x00405120u);
        if (__builtin_expect(cpu->eip != 0x00403035u, 0)) cpu_run_trampoline(cpu, 0x00403035u);
L_00403035: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040303a;
        }
L_00403039: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040303a: ;
        cpu->ecx = (uint32_t)(0x3c0u);
        cpu->last_call_va = 0x0040303fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403044u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00403044u, 0)) cpu_run_trampoline(cpu, 0x00403044u);
L_00403044: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4dff64u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00403096;
        }
L_0040304d: ;
        MEM32(cpu, (0x4dff68u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_00403054: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0xcu));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff64u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x3b4u));
        if (CC_L(cpu)) {
            goto L_00403054;
        }
L_0040306b: ;
        MEM32(cpu, (cpu->eax + 0x3b4u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x4dff58u);
        MEM32(cpu, (0x4dff58u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dff5cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00403084u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403089u;
        fn_00450570(cpu, 0x00450570u);
        if (__builtin_expect(cpu->eip != 0x00403089u, 0)) cpu_run_trampoline(cpu, 0x00403089u);
L_00403089: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0040308bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403090u;
        fn_004015b0(cpu, 0x004015b0u);
        if (__builtin_expect(cpu->eip != 0x00403090u, 0)) cpu_run_trampoline(cpu, 0x00403090u);
L_00403090: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00403096: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00404b00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00404b00u: goto L_00404b00;
        case 0x00404b1du: goto L_00404b1d;
        case 0x00404b25u: goto L_00404b25;
        case 0x00404b2au: goto L_00404b2a;
        case 0x00404b32u: goto L_00404b32;
        case 0x00404b40u: goto L_00404b40;
        case 0x00404b49u: goto L_00404b49;
        case 0x00404b58u: goto L_00404b58;
        case 0x00404b68u: goto L_00404b68;
        case 0x00404b73u: goto L_00404b73;
        case 0x00404b77u: goto L_00404b77;
        case 0x00404b80u: goto L_00404b80;
        case 0x00404b8au: goto L_00404b8a;
        case 0x00404b91u: goto L_00404b91;
        case 0x00404b93u: goto L_00404b93;
        case 0x00404b99u: goto L_00404b99;
        case 0x00404bacu: goto L_00404bac;
        case 0x00404bb1u: goto L_00404bb1;
        case 0x00404bbau: goto L_00404bba;
        case 0x00404bd3u: goto L_00404bd3;
        case 0x00404bdeu: goto L_00404bde;
        case 0x00404be2u: goto L_00404be2;
        case 0x00404bf2u: goto L_00404bf2;
        default: cpu->eip = entry_eip; return;
    }
L_00404b00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00404bd3;
        }
L_00404b1d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00404bd3;
        }
L_00404b25: ;
        cpu->last_call_va = 0x00404b25u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404b2au;
        fn_00404c00(cpu, 0x00404c00u);
        if (__builtin_expect(cpu->eip != 0x00404b2au, 0)) cpu_run_trampoline(cpu, 0x00404b2au);
L_00404b2a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00404bd3;
        }
L_00404b32: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x4au)), (uint16_t)(DI(cpu)));
        if (CC_L(cpu)) {
            goto L_00404b58;
        }
L_00404b40: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00404b44u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404b49u;
        fn_004042c0(cpu, 0x004042c0u);
        if (__builtin_expect(cpu->eip != 0x00404b49u, 0)) cpu_run_trampoline(cpu, 0x00404b49u);
L_00404b49: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x4au))));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00404b40;
        }
L_00404b58: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xecu))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x1du));
        if (CC_NE(cpu)) {
            goto L_00404b93;
        }
L_00404b68: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x00404b6eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404b73u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00404b73u, 0)) cpu_run_trampoline(cpu, 0x00404b73u);
L_00404b73: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00404bd3;
        }
L_00404b77: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5418b0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00404bd3;
        }
L_00404b80: ;
        cpu->ecx = (uint32_t)(0xdu);
        cpu->last_call_va = 0x00404b85u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404b8au;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x00404b8au, 0)) cpu_run_trampoline(cpu, 0x00404b8au);
L_00404b8a: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00404b8cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404b91u;
        fn_00420810(cpu, 0x00420810u);
        if (__builtin_expect(cpu->eip != 0x00404b91u, 0)) cpu_run_trampoline(cpu, 0x00404b91u);
L_00404b91: ;
        goto L_00404bd3;
L_00404b93: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x1fu));
        if (CC_NE(cpu)) {
            goto L_00404bd3;
        }
L_00404b99: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp16(cpu, MEM16(cpu, ((cpu->ecx * 2u) + 0x4dbc28u)), (uint16_t)(DI(cpu)));
        if (CC_B(cpu)) {
            goto L_00404bd3;
        }
L_00404bac: ;
        cpu->ebx = (uint32_t)(0x4b7b38u);
L_00404bb1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00404bb5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404bbau;
        fn_004042c0(cpu, 0x004042c0u);
        if (__builtin_expect(cpu->eip != 0x00404bbau, 0)) cpu_run_trampoline(cpu, 0x00404bbau);
L_00404bba: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 2u) + 0x4dbc28u))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00404bb1;
        }
L_00404bd3: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x00404bd9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404bdeu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00404bdeu, 0)) cpu_run_trampoline(cpu, 0x00404bdeu);
L_00404bde: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00404bf2;
        }
L_00404be2: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x5cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00404bedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404bf2u;
        fn_004053a0(cpu, 0x004053a0u);
        if (__builtin_expect(cpu->eip != 0x00404bf2u, 0)) cpu_run_trampoline(cpu, 0x00404bf2u);
L_00404bf2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405d50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405bf0u: goto L_00405bf0;
        case 0x00405c09u: goto L_00405c09;
        case 0x00405c13u: goto L_00405c13;
        case 0x00405c1cu: goto L_00405c1c;
        case 0x00405c21u: goto L_00405c21;
        case 0x00405c28u: goto L_00405c28;
        case 0x00405c30u: goto L_00405c30;
        case 0x00405c37u: goto L_00405c37;
        case 0x00405c3bu: goto L_00405c3b;
        case 0x00405c42u: goto L_00405c42;
        case 0x00405c61u: goto L_00405c61;
        case 0x00405c73u: goto L_00405c73;
        case 0x00405c76u: goto L_00405c76;
        case 0x00405c82u: goto L_00405c82;
        case 0x00405c89u: goto L_00405c89;
        case 0x00405c8du: goto L_00405c8d;
        case 0x00405c94u: goto L_00405c94;
        case 0x00405c9bu: goto L_00405c9b;
        case 0x00405ca2u: goto L_00405ca2;
        case 0x00405cacu: goto L_00405cac;
        case 0x00405d50u: goto L_00405d50;
        default: cpu->eip = entry_eip; return;
    }
L_00405bf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM16(cpu, (cpu->ebp + 0xfffffff8u)) = (uint16_t)(DX(cpu));
        cpu->last_call_va = 0x00405c04u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405c09u;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x00405c09u, 0)) cpu_run_trampoline(cpu, 0x00405c09u);
L_00405c09: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00405cac;
        }
L_00405c13: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x12u))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00405c28;
        }
L_00405c1c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x20u));
          cpu->last_call_va = 0x00405c1eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405c21u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00405c21u, 0)) cpu_run_trampoline(cpu, 0x00405c21u); }
L_00405c21: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00405c28: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->last_call_va = 0x00405c2bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405c30u;
        fn_00405ac0(cpu, 0x00405ac0u);
        if (__builtin_expect(cpu->eip != 0x00405c30u, 0)) cpu_run_trampoline(cpu, 0x00405c30u);
L_00405c30: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00405c32u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405c37u;
        fn_004209a0(cpu, 0x004209a0u);
        if (__builtin_expect(cpu->eip != 0x00405c37u, 0)) cpu_run_trampoline(cpu, 0x00405c37u);
L_00405c37: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00405cac;
        }
L_00405c3b: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00405c3du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405c42u;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x00405c42u, 0)) cpu_run_trampoline(cpu, 0x00405c42u);
L_00405c42: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x18u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x20u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00405cac;
        }
L_00405c61: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x14u))));
        SET_CX(cpu, (uint16_t)(op_shl16(cpu, CX(cpu), (uint8_t)(0x5u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00405c6eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405c73u;
        fn_00470000(cpu, 0x00470000u);
        if (__builtin_expect(cpu->eip != 0x00405c73u, 0)) cpu_run_trampoline(cpu, 0x00405c73u);
L_00405c73: ;
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->eax);
L_00405c76: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00405c7du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405c82u;
        fn_00420780(cpu, 0x00420780u);
        if (__builtin_expect(cpu->eip != 0x00405c82u, 0)) cpu_run_trampoline(cpu, 0x00405c82u);
L_00405c82: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00405c84u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405c89u;
        fn_004206b0(cpu, 0x004206b0u);
        if (__builtin_expect(cpu->eip != 0x00405c89u, 0)) cpu_run_trampoline(cpu, 0x00405c89u);
L_00405c89: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00405ca2;
        }
L_00405c8d: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0xeu)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00405ca2;
        }
L_00405c94: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00405c96u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405c9bu;
        fn_004208a0(cpu, 0x004208a0u);
        if (__builtin_expect(cpu->eip != 0x00405c9bu, 0)) cpu_run_trampoline(cpu, 0x00405c9bu);
L_00405c9b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00405c9du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405ca2u;
        fn_004208d0(cpu, 0x004208d0u);
        if (__builtin_expect(cpu->eip != 0x00405ca2u, 0)) cpu_run_trampoline(cpu, 0x00405ca2u);
L_00405ca2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00405c76;
        }
L_00405cac: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00405d50: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x3du);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x18u))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_00405bf0;
}

void fn_004066c0(CPU* cpu, uint32_t entry_eip) {
L_004066c0: ;
        cpu->eip = 0x004209b0u; fn_004209b0(cpu, 0x004209b0u); return;
}

void fn_004076b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004076b0u: goto L_004076b0;
        case 0x004076c1u: goto L_004076c1;
        case 0x004076c5u: goto L_004076c5;
        case 0x004076ccu: goto L_004076cc;
        default: cpu->eip = entry_eip; return;
    }
L_004076b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x1u);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->last_call_va = 0x004076bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004076c1u;
        fn_00405490(cpu, 0x00405490u);
        if (__builtin_expect(cpu->eip != 0x004076c1u, 0)) cpu_run_trampoline(cpu, 0x004076c1u);
L_004076c1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004076cc;
        }
L_004076c5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004076c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004076ccu;
        fn_00406980(cpu, 0x00406980u);
        if (__builtin_expect(cpu->eip != 0x004076ccu, 0)) cpu_run_trampoline(cpu, 0x004076ccu);
L_004076cc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004084f0(CPU* cpu, uint32_t entry_eip) {
L_004084f0: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4e1ebcu))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004096c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004096c0u: goto L_004096c0;
        case 0x004096deu: goto L_004096de;
        case 0x004096efu: goto L_004096ef;
        case 0x0040970fu: goto L_0040970f;
        case 0x00409710u: goto L_00409710;
        case 0x0040971eu: goto L_0040971e;
        case 0x0040972cu: goto L_0040972c;
        case 0x00409735u: goto L_00409735;
        case 0x0040973du: goto L_0040973d;
        case 0x00409742u: goto L_00409742;
        case 0x0040974au: goto L_0040974a;
        case 0x0040975cu: goto L_0040975c;
        case 0x00409769u: goto L_00409769;
        case 0x00409777u: goto L_00409777;
        case 0x00409779u: goto L_00409779;
        case 0x0040978au: goto L_0040978a;
        case 0x0040979au: goto L_0040979a;
        case 0x0040979cu: goto L_0040979c;
        case 0x004097a3u: goto L_004097a3;
        case 0x004097b3u: goto L_004097b3;
        case 0x004097b8u: goto L_004097b8;
        case 0x004097cbu: goto L_004097cb;
        case 0x004097d9u: goto L_004097d9;
        case 0x004097dbu: goto L_004097db;
        case 0x004097e8u: goto L_004097e8;
        case 0x004097fbu: goto L_004097fb;
        case 0x004097fdu: goto L_004097fd;
        case 0x00409803u: goto L_00409803;
        case 0x0040981cu: goto L_0040981c;
        case 0x00409825u: goto L_00409825;
        case 0x0040983eu: goto L_0040983e;
        case 0x00409842u: goto L_00409842;
        case 0x00409846u: goto L_00409846;
        case 0x00409849u: goto L_00409849;
        case 0x00409887u: goto L_00409887;
        case 0x0040988au: goto L_0040988a;
        case 0x0040989fu: goto L_0040989f;
        case 0x004098a2u: goto L_004098a2;
        case 0x004098acu: goto L_004098ac;
        case 0x004098adu: goto L_004098ad;
        default: cpu->eip = entry_eip; return;
    }
L_004096c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_004098ad;
        }
L_004096de: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1ef8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f1cu)));
        cpu->last_call_va = 0x004096eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004096efu;
        fn_004096a0(cpu, 0x004096a0u);
        if (__builtin_expect(cpu->eip != 0x004096efu, 0)) cpu_run_trampoline(cpu, 0x004096efu);
L_004096ef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (0x4e1f00u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfffdu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004098ad;
        }
L_0040970f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
L_00409710: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->last_call_va = 0x00409719u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040971eu;
        fn_0046ea00(cpu, 0x0046ea00u);
        if (__builtin_expect(cpu->eip != 0x0040971eu, 0)) cpu_run_trampoline(cpu, 0x0040971eu);
L_0040971e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004098a2;
        }
L_0040972c: ;
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004098a2;
        }
L_00409735: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0040974a;
        }
L_0040973d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xfffffffeu));
        if (CC_NE(cpu)) {
            goto L_0040975c;
        }
L_00409742: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004098a2;
        }
L_0040974a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x64u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->eax + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004098a2;
        }
L_0040975c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0040978a;
        }
L_00409769: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f04u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00409779;
        }
L_00409777: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00409779: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)((cpu->ecx + cpu->ebx + 0xffffffffu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f04u)));
        goto L_004097a3;
L_0040978a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f04u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0040979c;
        }
L_0040979a: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_0040979c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->ebx = (uint32_t)((cpu->ebx + cpu->eax + 0xffffffffu));
L_004097a3: ;
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f14u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->ebx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004097b8;
        }
L_004097b3: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
L_004097b8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        if (CC_L(cpu)) {
            goto L_004097e8;
        }
L_004097cb: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f0cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004097db;
        }
L_004097d9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004097db: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        goto L_00409803;
L_004097e8: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f0cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004097fd;
        }
L_004097fb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004097fd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00409803: ;
        cpu->esi = (uint32_t)((cpu->ecx + cpu->esi + 0xffffffffu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f0cu)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->eax + cpu->esi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4e1f08u))));
        if (CC_L(cpu)) {
            goto L_00409825;
        }
L_0040981c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e1f08u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
L_00409825: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4e1f14u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1f1cu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040989f;
        }
L_0040983e: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
L_00409842: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0040988a;
        }
L_00409846: ;
        cpu->ecx = (uint32_t)((cpu->ebx + 0x1u));
L_00409849: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e1f00u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1f00u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e1f00u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xfffffffcu)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1f00u)));
        MEM32(cpu, (cpu->eax + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e1f00u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (0x4e1f00u)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_00409849;
        }
L_00409887: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_0040988a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f14u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00409842;
        }
L_0040989f: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_004098a2: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00409710;
        }
L_004098ac: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_004098ad: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0040b9e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040b9e0u: goto L_0040b9e0;
        case 0x0040ba0cu: goto L_0040ba0c;
        case 0x0040ba0fu: goto L_0040ba0f;
        case 0x0040ba12u: goto L_0040ba12;
        case 0x0040ba1cu: goto L_0040ba1c;
        case 0x0040ba28u: goto L_0040ba28;
        case 0x0040ba35u: goto L_0040ba35;
        case 0x0040ba3du: goto L_0040ba3d;
        case 0x0040ba44u: goto L_0040ba44;
        case 0x0040ba4bu: goto L_0040ba4b;
        case 0x0040ba51u: goto L_0040ba51;
        case 0x0040ba63u: goto L_0040ba63;
        case 0x0040ba6cu: goto L_0040ba6c;
        case 0x0040ba76u: goto L_0040ba76;
        case 0x0040ba7cu: goto L_0040ba7c;
        case 0x0040ba8du: goto L_0040ba8d;
        default: cpu->eip = entry_eip; return;
    }
L_0040b9e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi + 0x374u)));
        if (CC_E(cpu)) {
            goto L_0040ba8d;
        }
L_0040ba0c: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040ba6c;
        }
L_0040ba0f: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040ba8d;
        }
L_0040ba12: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x764u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0040ba8d;
        }
L_0040ba1c: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x768u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
L_0040ba28: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->esi + 0x374u)))));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0040ba51;
        }
L_0040ba35: ;
        cpu->edi = (uint32_t)((cpu->ecx + 0x768u));
        cpu->ebx = (uint32_t)(cpu->edx);
L_0040ba3d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_E(cpu)) {
            goto L_0040ba4b;
        }
L_0040ba44: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->esi + 0x374u)))));
L_0040ba4b: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xcu)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0040ba3d;
        }
L_0040ba51: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0040ba28;
        }
L_0040ba63: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0040ba6c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x764u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0040ba8d;
        }
L_0040ba76: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x768u));
L_0040ba7c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + cpu->edi + 0x374u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0040ba7c;
        }
L_0040ba8d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004107c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004107c0u: goto L_004107c0;
        case 0x004107deu: goto L_004107de;
        case 0x00410830u: goto L_00410830;
        case 0x0041084au: goto L_0041084a;
        case 0x0041085bu: goto L_0041085b;
        case 0x0041086au: goto L_0041086a;
        case 0x00410876u: goto L_00410876;
        case 0x00410882u: goto L_00410882;
        case 0x0041088fu: goto L_0041088f;
        case 0x004108a1u: goto L_004108a1;
        case 0x004108b0u: goto L_004108b0;
        case 0x004108b7u: goto L_004108b7;
        case 0x004108bbu: goto L_004108bb;
        case 0x004108beu: goto L_004108be;
        case 0x004108c4u: goto L_004108c4;
        case 0x004108ceu: goto L_004108ce;
        case 0x004108d5u: goto L_004108d5;
        case 0x004108d9u: goto L_004108d9;
        case 0x004108dcu: goto L_004108dc;
        case 0x004108e2u: goto L_004108e2;
        case 0x004108ecu: goto L_004108ec;
        case 0x004108f3u: goto L_004108f3;
        case 0x004108f7u: goto L_004108f7;
        case 0x004108fau: goto L_004108fa;
        case 0x00410900u: goto L_00410900;
        case 0x00410907u: goto L_00410907;
        case 0x0041090fu: goto L_0041090f;
        case 0x00410916u: goto L_00410916;
        case 0x0041091fu: goto L_0041091f;
        case 0x00410926u: goto L_00410926;
        case 0x00410931u: goto L_00410931;
        case 0x00410941u: goto L_00410941;
        case 0x0041094cu: goto L_0041094c;
        case 0x0041095fu: goto L_0041095f;
        case 0x00410964u: goto L_00410964;
        case 0x0041096au: goto L_0041096a;
        case 0x00410984u: goto L_00410984;
        case 0x00410995u: goto L_00410995;
        case 0x004109a4u: goto L_004109a4;
        case 0x004109b0u: goto L_004109b0;
        case 0x004109bcu: goto L_004109bc;
        case 0x004109c9u: goto L_004109c9;
        case 0x004109dbu: goto L_004109db;
        case 0x004109eau: goto L_004109ea;
        case 0x004109f1u: goto L_004109f1;
        case 0x004109f5u: goto L_004109f5;
        case 0x004109f8u: goto L_004109f8;
        case 0x004109feu: goto L_004109fe;
        case 0x00410a08u: goto L_00410a08;
        case 0x00410a0fu: goto L_00410a0f;
        case 0x00410a13u: goto L_00410a13;
        case 0x00410a16u: goto L_00410a16;
        case 0x00410a1cu: goto L_00410a1c;
        case 0x00410a26u: goto L_00410a26;
        case 0x00410a2du: goto L_00410a2d;
        case 0x00410a31u: goto L_00410a31;
        case 0x00410a34u: goto L_00410a34;
        case 0x00410a3au: goto L_00410a3a;
        case 0x00410a41u: goto L_00410a41;
        case 0x00410a49u: goto L_00410a49;
        case 0x00410a50u: goto L_00410a50;
        case 0x00410a59u: goto L_00410a59;
        case 0x00410a60u: goto L_00410a60;
        case 0x00410a6bu: goto L_00410a6b;
        case 0x00410a77u: goto L_00410a77;
        case 0x00410a7eu: goto L_00410a7e;
        case 0x00410a91u: goto L_00410a91;
        case 0x00410a93u: goto L_00410a93;
        case 0x00410a9fu: goto L_00410a9f;
        case 0x00410ab0u: goto L_00410ab0;
        case 0x00410abcu: goto L_00410abc;
        case 0x00410ac2u: goto L_00410ac2;
        case 0x00410acdu: goto L_00410acd;
        case 0x00410adeu: goto L_00410ade;
        case 0x00410aeau: goto L_00410aea;
        case 0x00410af2u: goto L_00410af2;
        case 0x00410afbu: goto L_00410afb;
        case 0x00410b0au: goto L_00410b0a;
        case 0x00410b19u: goto L_00410b19;
        case 0x00410b20u: goto L_00410b20;
        case 0x00410b23u: goto L_00410b23;
        case 0x00410b29u: goto L_00410b29;
        case 0x00410b33u: goto L_00410b33;
        case 0x00410b3au: goto L_00410b3a;
        case 0x00410b3du: goto L_00410b3d;
        case 0x00410b42u: goto L_00410b42;
        case 0x00410b4cu: goto L_00410b4c;
        case 0x00410b53u: goto L_00410b53;
        case 0x00410b57u: goto L_00410b57;
        case 0x00410b5au: goto L_00410b5a;
        case 0x00410b60u: goto L_00410b60;
        case 0x00410b67u: goto L_00410b67;
        case 0x00410b70u: goto L_00410b70;
        case 0x00410b77u: goto L_00410b77;
        case 0x00410b81u: goto L_00410b81;
        case 0x00410b88u: goto L_00410b88;
        case 0x00410b93u: goto L_00410b93;
        case 0x00410ba4u: goto L_00410ba4;
        case 0x00410bafu: goto L_00410baf;
        case 0x00410bbcu: goto L_00410bbc;
        case 0x00410bc5u: goto L_00410bc5;
        case 0x00410bcbu: goto L_00410bcb;
        case 0x00410bd8u: goto L_00410bd8;
        case 0x00410be8u: goto L_00410be8;
        case 0x00410bf7u: goto L_00410bf7;
        case 0x00410c03u: goto L_00410c03;
        case 0x00410c0bu: goto L_00410c0b;
        case 0x00410c14u: goto L_00410c14;
        case 0x00410c1eu: goto L_00410c1e;
        case 0x00410c2du: goto L_00410c2d;
        case 0x00410c34u: goto L_00410c34;
        case 0x00410c37u: goto L_00410c37;
        case 0x00410c3du: goto L_00410c3d;
        case 0x00410c47u: goto L_00410c47;
        case 0x00410c4eu: goto L_00410c4e;
        case 0x00410c51u: goto L_00410c51;
        case 0x00410c56u: goto L_00410c56;
        case 0x00410c60u: goto L_00410c60;
        case 0x00410c67u: goto L_00410c67;
        case 0x00410c6bu: goto L_00410c6b;
        case 0x00410c6eu: goto L_00410c6e;
        case 0x00410c74u: goto L_00410c74;
        case 0x00410c7bu: goto L_00410c7b;
        case 0x00410c84u: goto L_00410c84;
        case 0x00410c8bu: goto L_00410c8b;
        case 0x00410c95u: goto L_00410c95;
        case 0x00410c9cu: goto L_00410c9c;
        case 0x00410ca7u: goto L_00410ca7;
        case 0x00410cb4u: goto L_00410cb4;
        case 0x00410cbbu: goto L_00410cbb;
        case 0x00410cc8u: goto L_00410cc8;
        default: cpu->eip = entry_eip; return;
    }
L_004107c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00410cc8;
        }
L_004107de: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f38u)));
        cpu->edx = (uint32_t)((cpu->ecx + 0xffffc000u));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2c000u)));
        MEM32(cpu, (0x4e1f58u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f44u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        MEM32(cpu, (0x4e1f38u)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)((cpu->ecx + 0xffffc000u));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x1a000u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4e1f44u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4e1f5cu)) = (uint32_t)(cpu->ecx);
        if (CC_GE(cpu)) {
            goto L_00410964;
        }
L_00410830: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f64u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e1f54u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f28u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4e1f34u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0041084a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1f38u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00410931;
        }
L_0041085b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4e1f44u))));
        if (CC_L(cpu)) {
            goto L_0041090f;
        }
L_0041086a: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4e1f5cu))));
        if (CC_G(cpu)) {
            goto L_0041090f;
        }
L_00410876: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x4e1f58u))));
        if (CC_G(cpu)) {
            goto L_0041090f;
        }
L_00410882: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0041090f;
        }
L_0041088f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041089cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004108a1u;
        fn_004106b0(cpu, 0x004106b0u);
        if (__builtin_expect(cpu->eip != 0x004108a1u, 0)) cpu_run_trampoline(cpu, 0x004108a1u);
L_004108a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f64u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e1f54u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004108c4;
        }
L_004108b0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004108bb;
        }
L_004108b7: ;
        cpu->ebx = (uint32_t)(cpu->edx);
        goto L_004108be;
L_004108bb: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
L_004108be: ;
        MEM32(cpu, (0x4e1f54u)) = (uint32_t)(cpu->ebx);
L_004108c4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f28u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004108e2;
        }
L_004108ce: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004108d9;
        }
L_004108d5: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        goto L_004108dc;
L_004108d9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_004108dc: ;
        MEM32(cpu, (0x4e1f28u)) = (uint32_t)(cpu->ecx);
L_004108e2: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4e1f34u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00410900;
        }
L_004108ec: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004108f7;
        }
L_004108f3: ;
        cpu->edi = (uint32_t)(cpu->edx);
        goto L_004108fa;
L_004108f7: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
L_004108fa: ;
        MEM32(cpu, (0x4e1f34u)) = (uint32_t)(cpu->edi);
L_00410900: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0041090f;
        }
L_00410907: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        MEM32(cpu, (0x4e1f64u)) = (uint32_t)(cpu->eax);
L_0041090f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0041091f;
        }
L_00410916: ;
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4e1f64u)) = (uint32_t)(cpu->eax);
        goto L_00410926;
L_0041091f: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
L_00410926: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0041084a;
        }
L_00410931: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f58u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00410a9f;
        }
L_00410941: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410a9f;
        }
L_0041094c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1f58u)));
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e1f34u)) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x4u)), (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00410941;
        }
L_0041095f: ;
        goto L_00410a9f;
L_00410964: ;
        if (CC_LE(cpu)) {
            goto L_00410a93;
        }
L_0041096a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4e1f64u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e1f54u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f28u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f34u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_00410984: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1f58u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_00410a6b;
        }
L_00410995: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4e1f44u))));
        if (CC_L(cpu)) {
            goto L_00410a49;
        }
L_004109a4: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4e1f5cu))));
        if (CC_G(cpu)) {
            goto L_00410a49;
        }
L_004109b0: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x4e1f38u))));
        if (CC_L(cpu)) {
            goto L_00410a49;
        }
L_004109bc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00410a49;
        }
L_004109c9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004109d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004109dbu;
        fn_004106b0(cpu, 0x004106b0u);
        if (__builtin_expect(cpu->eip != 0x004109dbu, 0)) cpu_run_trampoline(cpu, 0x004109dbu);
L_004109db: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f34u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e1f54u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004109fe;
        }
L_004109ea: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004109f5;
        }
L_004109f1: ;
        cpu->ebx = (uint32_t)(cpu->edx);
        goto L_004109f8;
L_004109f5: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
L_004109f8: ;
        MEM32(cpu, (0x4e1f54u)) = (uint32_t)(cpu->ebx);
L_004109fe: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f28u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00410a1c;
        }
L_00410a08: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00410a13;
        }
L_00410a0f: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        goto L_00410a16;
L_00410a13: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_00410a16: ;
        MEM32(cpu, (0x4e1f28u)) = (uint32_t)(cpu->ecx);
L_00410a1c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4e1f64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00410a3a;
        }
L_00410a26: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00410a31;
        }
L_00410a2d: ;
        cpu->edi = (uint32_t)(cpu->edx);
        goto L_00410a34;
L_00410a31: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
L_00410a34: ;
        MEM32(cpu, (0x4e1f64u)) = (uint32_t)(cpu->edi);
L_00410a3a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00410a49;
        }
L_00410a41: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        MEM32(cpu, (0x4e1f34u)) = (uint32_t)(cpu->eax);
L_00410a49: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00410a59;
        }
L_00410a50: ;
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4e1f34u)) = (uint32_t)(cpu->eax);
        goto L_00410a60;
L_00410a59: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
L_00410a60: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00410984;
        }
L_00410a6b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f38u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00410a9f;
        }
L_00410a77: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410a9f;
        }
L_00410a7e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1f38u)));
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e1f64u)) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x4u)), (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00410a77;
        }
L_00410a91: ;
        goto L_00410a9f;
L_00410a93: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e1f54u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f28u)));
L_00410a9f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4e1f44u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00410bc5;
        }
L_00410ab0: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        goto L_00410ac2;
L_00410abc: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4e1f44u)));
L_00410ac2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00410b93;
        }
L_00410acd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4e1f38u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00410b70;
        }
L_00410ade: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4e1f58u))));
        if (CC_G(cpu)) {
            goto L_00410b70;
        }
L_00410aea: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4e1f5cu))));
        if (CC_G(cpu)) {
            goto L_00410b70;
        }
L_00410af2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410b70;
        }
L_00410afb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00410b05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410b0au;
        fn_004106b0(cpu, 0x004106b0u);
        if (__builtin_expect(cpu->eip != 0x00410b0au, 0)) cpu_run_trampoline(cpu, 0x00410b0au);
L_00410b0a: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e1f54u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f64u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00410b29;
        }
L_00410b19: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00410b23;
        }
L_00410b20: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
L_00410b23: ;
        MEM32(cpu, (0x4e1f64u)) = (uint32_t)(cpu->edx);
L_00410b29: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1f34u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00410b42;
        }
L_00410b33: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00410b3d;
        }
L_00410b3a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
L_00410b3d: ;
        MEM32(cpu, (0x4e1f34u)) = (uint32_t)(cpu->eax);
L_00410b42: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f28u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00410b60;
        }
L_00410b4c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410b57;
        }
L_00410b53: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_00410b5a;
L_00410b57: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00410b5a: ;
        MEM32(cpu, (0x4e1f28u)) = (uint32_t)(cpu->ecx);
L_00410b60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00410b70;
        }
L_00410b67: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        MEM32(cpu, (0x4e1f54u)) = (uint32_t)(cpu->ebx);
L_00410b70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410b81;
        }
L_00410b77: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e1f54u)) = (uint32_t)(cpu->ebx);
        goto L_00410b88;
L_00410b81: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
L_00410b88: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410abc;
        }
L_00410b93: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1f5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00410cc8;
        }
L_00410ba4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410cc8;
        }
L_00410baf: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e1f28u)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x8u)), (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00410ba4;
        }
L_00410bbc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00410bc5: ;
        if (CC_LE(cpu)) {
            goto L_00410cc8;
        }
L_00410bcb: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_00410bd8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f5cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00410ca7;
        }
L_00410be8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4e1f38u))));
        if (CC_L(cpu)) {
            goto L_00410c84;
        }
L_00410bf7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4e1f58u))));
        if (CC_G(cpu)) {
            goto L_00410c84;
        }
L_00410c03: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4e1f44u))));
        if (CC_L(cpu)) {
            goto L_00410c84;
        }
L_00410c0b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410c84;
        }
L_00410c14: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00410c19u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410c1eu;
        fn_004106b0(cpu, 0x004106b0u);
        if (__builtin_expect(cpu->eip != 0x00410c1eu, 0)) cpu_run_trampoline(cpu, 0x00410c1eu);
L_00410c1e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f28u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f64u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00410c3d;
        }
L_00410c2d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00410c37;
        }
L_00410c34: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
L_00410c37: ;
        MEM32(cpu, (0x4e1f64u)) = (uint32_t)(cpu->edx);
L_00410c3d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1f34u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00410c56;
        }
L_00410c47: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00410c51;
        }
L_00410c4e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
L_00410c51: ;
        MEM32(cpu, (0x4e1f34u)) = (uint32_t)(cpu->eax);
L_00410c56: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e1f54u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00410c74;
        }
L_00410c60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410c6b;
        }
L_00410c67: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        goto L_00410c6e;
L_00410c6b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
L_00410c6e: ;
        MEM32(cpu, (0x4e1f54u)) = (uint32_t)(cpu->ebx);
L_00410c74: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00410c84;
        }
L_00410c7b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        MEM32(cpu, (0x4e1f28u)) = (uint32_t)(cpu->ecx);
L_00410c84: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410c95;
        }
L_00410c8b: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e1f28u)) = (uint32_t)(cpu->ecx);
        goto L_00410c9c;
L_00410c95: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
L_00410c9c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410bd8;
        }
L_00410ca7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f44u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00410cc8;
        }
L_00410cb4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410cc8;
        }
L_00410cbb: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e1f54u)) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x8u)), (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00410cb4;
        }
L_00410cc8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00411600(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00411600u: goto L_00411600;
        case 0x0041163au: goto L_0041163a;
        case 0x00411644u: goto L_00411644;
        case 0x0041164eu: goto L_0041164e;
        case 0x0041165fu: goto L_0041165f;
        case 0x0041166au: goto L_0041166a;
        case 0x00411687u: goto L_00411687;
        case 0x00411691u: goto L_00411691;
        case 0x00411698u: goto L_00411698;
        case 0x0041169fu: goto L_0041169f;
        default: cpu->eip = entry_eip; return;
    }
L_00411600: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00411644;
        }
L_0041163a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xbfffffffu)); MEM32(cpu, _a) = _v; }
L_00411644: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x20cu)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00411687;
        }
L_0041164e: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x1cu))));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x200u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_00411687;
        }
L_0041165f: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4000u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00411687;
        }
L_0041166a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->last_call_va = 0x00411682u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411687u;
        fn_0041ebb0(cpu, 0x0041ebb0u);
        if (__builtin_expect(cpu->eip != 0x00411687u, 0)) cpu_run_trampoline(cpu, 0x00411687u);
L_00411687: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00411698;
        }
L_00411691: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00411693u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411698u;
        fn_0045ead0(cpu, 0x0045ead0u);
        if (__builtin_expect(cpu->eip != 0x00411698u, 0)) cpu_run_trampoline(cpu, 0x00411698u);
L_00411698: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041169au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041169fu;
        fn_00404190(cpu, 0x00404190u);
        if (__builtin_expect(cpu->eip != 0x0041169fu, 0)) cpu_run_trampoline(cpu, 0x0041169fu);
L_0041169f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00417ea0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00417ea0u: goto L_00417ea0;
        case 0x00417ef2u: goto L_00417ef2;
        case 0x00417f0fu: goto L_00417f0f;
        case 0x00417f25u: goto L_00417f25;
        case 0x00417f2bu: goto L_00417f2b;
        case 0x00417f5cu: goto L_00417f5c;
        case 0x00417f75u: goto L_00417f75;
        case 0x00417f85u: goto L_00417f85;
        case 0x00417f87u: goto L_00417f87;
        case 0x00417f91u: goto L_00417f91;
        case 0x00417f97u: goto L_00417f97;
        case 0x00417fabu: goto L_00417fab;
        case 0x00417ff0u: goto L_00417ff0;
        case 0x00417ff3u: goto L_00417ff3;
        case 0x00418028u: goto L_00418028;
        case 0x0041804cu: goto L_0041804c;
        case 0x0041806fu: goto L_0041806f;
        case 0x00418079u: goto L_00418079;
        case 0x00418085u: goto L_00418085;
        case 0x004180a5u: goto L_004180a5;
        case 0x004180c9u: goto L_004180c9;
        case 0x004180f4u: goto L_004180f4;
        case 0x004180fcu: goto L_004180fc;
        case 0x00418111u: goto L_00418111;
        case 0x0041811cu: goto L_0041811c;
        case 0x00418122u: goto L_00418122;
        case 0x00418141u: goto L_00418141;
        case 0x00418143u: goto L_00418143;
        case 0x00418160u: goto L_00418160;
        case 0x00418164u: goto L_00418164;
        case 0x00418166u: goto L_00418166;
        case 0x0041816eu: goto L_0041816e;
        case 0x0041818au: goto L_0041818a;
        case 0x0041818eu: goto L_0041818e;
        case 0x00418190u: goto L_00418190;
        case 0x00418198u: goto L_00418198;
        case 0x004181bdu: goto L_004181bd;
        case 0x004181d8u: goto L_004181d8;
        case 0x004181f2u: goto L_004181f2;
        case 0x004181fbu: goto L_004181fb;
        case 0x004181ffu: goto L_004181ff;
        case 0x0041820bu: goto L_0041820b;
        case 0x00418224u: goto L_00418224;
        case 0x0041822bu: goto L_0041822b;
        case 0x00418260u: goto L_00418260;
        case 0x0041827fu: goto L_0041827f;
        case 0x00418286u: goto L_00418286;
        case 0x00418294u: goto L_00418294;
        case 0x004182b5u: goto L_004182b5;
        case 0x004182edu: goto L_004182ed;
        case 0x004182fbu: goto L_004182fb;
        case 0x004182feu: goto L_004182fe;
        case 0x00418307u: goto L_00418307;
        case 0x00418311u: goto L_00418311;
        case 0x00418324u: goto L_00418324;
        case 0x0041832fu: goto L_0041832f;
        case 0x0041833du: goto L_0041833d;
        case 0x00418342u: goto L_00418342;
        case 0x00418347u: goto L_00418347;
        case 0x00418355u: goto L_00418355;
        case 0x00418358u: goto L_00418358;
        case 0x00418361u: goto L_00418361;
        case 0x0041836bu: goto L_0041836b;
        case 0x0041837eu: goto L_0041837e;
        case 0x0041838cu: goto L_0041838c;
        case 0x0041838fu: goto L_0041838f;
        case 0x00418398u: goto L_00418398;
        case 0x004183a2u: goto L_004183a2;
        case 0x004183b5u: goto L_004183b5;
        case 0x004183c3u: goto L_004183c3;
        case 0x004183c6u: goto L_004183c6;
        case 0x004183cfu: goto L_004183cf;
        case 0x004183d9u: goto L_004183d9;
        case 0x004183ecu: goto L_004183ec;
        case 0x004183f5u: goto L_004183f5;
        case 0x004183ffu: goto L_004183ff;
        case 0x00418412u: goto L_00418412;
        case 0x0041841du: goto L_0041841d;
        case 0x00418429u: goto L_00418429;
        case 0x0041842cu: goto L_0041842c;
        case 0x00418435u: goto L_00418435;
        case 0x0041843fu: goto L_0041843f;
        case 0x0041844du: goto L_0041844d;
        case 0x00418457u: goto L_00418457;
        case 0x00418467u: goto L_00418467;
        case 0x00418471u: goto L_00418471;
        case 0x00418481u: goto L_00418481;
        case 0x0041848bu: goto L_0041848b;
        case 0x00418499u: goto L_00418499;
        case 0x004184a0u: goto L_004184a0;
        case 0x004184b9u: goto L_004184b9;
        case 0x004184c1u: goto L_004184c1;
        case 0x004184d0u: goto L_004184d0;
        case 0x004184d2u: goto L_004184d2;
        case 0x004184e0u: goto L_004184e0;
        case 0x004184e8u: goto L_004184e8;
        case 0x004184f7u: goto L_004184f7;
        case 0x004184f9u: goto L_004184f9;
        case 0x004184feu: goto L_004184fe;
        case 0x00418505u: goto L_00418505;
        case 0x0041850eu: goto L_0041850e;
        case 0x0041851eu: goto L_0041851e;
        case 0x00418533u: goto L_00418533;
        case 0x0041853cu: goto L_0041853c;
        case 0x0041854fu: goto L_0041854f;
        case 0x00418559u: goto L_00418559;
        case 0x0041856eu: goto L_0041856e;
        case 0x00418578u: goto L_00418578;
        case 0x00418580u: goto L_00418580;
        case 0x0041858au: goto L_0041858a;
        case 0x00418591u: goto L_00418591;
        case 0x00418595u: goto L_00418595;
        case 0x004185aau: goto L_004185aa;
        case 0x004185bau: goto L_004185ba;
        case 0x004185ceu: goto L_004185ce;
        case 0x004185d2u: goto L_004185d2;
        case 0x004185dcu: goto L_004185dc;
        case 0x004185f0u: goto L_004185f0;
        case 0x004185f8u: goto L_004185f8;
        case 0x004185fdu: goto L_004185fd;
        case 0x0041860bu: goto L_0041860b;
        case 0x00418613u: goto L_00418613;
        case 0x00418618u: goto L_00418618;
        case 0x00418626u: goto L_00418626;
        case 0x0041862eu: goto L_0041862e;
        case 0x00418631u: goto L_00418631;
        case 0x00418636u: goto L_00418636;
        case 0x0041863du: goto L_0041863d;
        case 0x00418644u: goto L_00418644;
        case 0x0041864du: goto L_0041864d;
        case 0x00418664u: goto L_00418664;
        case 0x0041866du: goto L_0041866d;
        case 0x00418671u: goto L_00418671;
        case 0x00418681u: goto L_00418681;
        case 0x004186a1u: goto L_004186a1;
        case 0x004186a3u: goto L_004186a3;
        case 0x004186c3u: goto L_004186c3;
        case 0x004186cbu: goto L_004186cb;
        case 0x004186d2u: goto L_004186d2;
        case 0x004186e9u: goto L_004186e9;
        case 0x004186f6u: goto L_004186f6;
        case 0x00418705u: goto L_00418705;
        case 0x00418713u: goto L_00418713;
        case 0x0041871fu: goto L_0041871f;
        case 0x0041874au: goto L_0041874a;
        case 0x0041874eu: goto L_0041874e;
        case 0x00418755u: goto L_00418755;
        case 0x0041875cu: goto L_0041875c;
        case 0x00418770u: goto L_00418770;
        case 0x00418777u: goto L_00418777;
        case 0x00418784u: goto L_00418784;
        case 0x00418788u: goto L_00418788;
        case 0x0041879cu: goto L_0041879c;
        case 0x004187a7u: goto L_004187a7;
        case 0x004187afu: goto L_004187af;
        case 0x004187c3u: goto L_004187c3;
        default: cpu->eip = entry_eip; return;
    }
L_00417ea0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x54u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esi = (uint32_t)((cpu->ebx + 0x4630u));
        MEM32(cpu, (cpu->ebx + 0x484cu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4cca40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4694u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4690u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebx + 0x4660u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00417eedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417ef2u;
        fn_00416a10(cpu, 0x00416a10u);
        if (__builtin_expect(cpu->eip != 0x00417ef2u, 0)) cpu_run_trampoline(cpu, 0x00417ef2u);
L_00417ef2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4694u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4690u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->last_call_va = 0x00417f0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417f0fu;
        fn_00414c40(cpu, 0x00414c40u);
        if (__builtin_expect(cpu->eip != 0x00417f0fu, 0)) cpu_run_trampoline(cpu, 0x00417f0fu);
L_00417f0f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x462cu)));
        cpu->eax = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_00417fab;
        }
L_00417f25: ;
        cpu->esi = (uint32_t)((cpu->ebx + 0x4700u));
L_00417f2b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4cca40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->esi + 0xffffffccu));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00417f57u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417f5cu;
        fn_00416a10(cpu, 0x00416a10u);
        if (__builtin_expect(cpu->eip != 0x00417f5cu, 0)) cpu_run_trampoline(cpu, 0x00417f5cu);
L_00417f5c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfffffffcu)));
        cpu->edi = (uint32_t)((cpu->esi + 0xffffff9cu));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00417f70u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417f75u;
        fn_00414c40(cpu, 0x00414c40u);
        if (__builtin_expect(cpu->eip != 0x00417f75u, 0)) cpu_run_trampoline(cpu, 0x00417f75u);
L_00417f75: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x484cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffe0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x44u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00417f91;
        }
L_00417f85: ;
        if (CC_NE(cpu)) {
            goto L_00417f97;
        }
L_00417f87: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffb0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00417f97;
        }
L_00417f91: ;
        MEM32(cpu, (cpu->ebx + 0x484cu)) = (uint32_t)(cpu->edi);
L_00417f97: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x462cu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x6cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_00417f2b;
        }
L_00417fab: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x484cu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)((cpu->ebx + 0x4868u));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x44u)));
        cpu->ecx = (uint32_t)(0xcu);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5u));
        SET_DL(cpu, (uint8_t)((CC_G(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebx + 0x485cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebx + 0x48d4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebx + 0x48e4u)) = (uint32_t)(cpu->edx);
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_004182b5;
        }
L_00417ff0: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
L_00417ff3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)((cpu->ebp + 0xffffffacu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x5u);
        cpu->edi = (uint32_t)((cpu->eax + cpu->ecx));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffc4u));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->edi + cpu->eax + 0x360u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
L_00418028: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ecx + 0xffffffe4u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->ecx + 0xfffffffcu)));
        MEM32(cpu, (cpu->ecx + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_00418028;
        }
L_0041804c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->eax + 0x38cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->eax + 0x374u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->eax + 0x390u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_00418111;
        }
L_0041806f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x764u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004180f4;
        }
L_00418079: ;
        cpu->edx = (uint32_t)((cpu->edi + 0x768u));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
L_00418085: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)((cpu->ebp + 0xffffffacu));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x5u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->eax + 0x360u));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffc4u));
        cpu->edx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
L_004180a5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        { uint32_t _a = (cpu->eax + 0xffffffe4u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->eax + 0xfffffffcu)));
        { uint32_t _a = (cpu->eax + 0xfffffffcu); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_004180a5;
        }
L_004180c9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00418085;
        }
L_004180f4: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ebx + 0x487cu))));
        if (CC_LE(cpu)) {
            goto L_00418122;
        }
L_004180fc: ;
        cpu->ecx = (uint32_t)(0xcu);
        cpu->esi = (uint32_t)((cpu->ebp + 0xffffffacu));
        cpu->edi = (uint32_t)((cpu->ebx + 0x4868u));
        op_rep_movsd(cpu);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        goto L_00418122;
L_00418111: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + cpu->eax + 0x3a1u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00418122;
        }
L_0041811c: ;
        { uint32_t _a = (cpu->ebx + 0x48d4u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_00418122: ;
        MEM32(cpu, (cpu->edi + cpu->eax + 0x398u)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(0x0u);
        if (CC_LE(cpu)) {
            goto L_004181d8;
        }
L_00418141: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00418143: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x31cu))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + cpu->edx + 0x31cu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00418164;
        }
L_00418160: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_00418166;
L_00418164: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
L_00418166: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4e3694u))));
        if (CC_G(cpu)) {
            goto L_004181bd;
        }
L_0041816e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x31eu))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + cpu->edx + 0x31eu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0041818e;
        }
L_0041818a: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_00418190;
L_0041818e: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
L_00418190: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4e3694u))));
        if (CC_G(cpu)) {
            goto L_004181bd;
        }
L_00418198: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edx + 0x398u)));
        cpu->eax = (uint32_t)((cpu->ecx + cpu->edx + 0x398u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffbcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
L_004181bd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x7c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_00418143;
        }
L_004181d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 8u) + 0x394u)) = (uint32_t)(0x0u);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x50u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0041822b;
        }
L_004181f2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004181f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004181fbu;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x004181fbu, 0)) cpu_run_trampoline(cpu, 0x004181fbu);
L_004181fb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00418224;
        }
L_004181ff: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x98u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00418224;
        }
L_0041820b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->ecx * 8u) + 0x394u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 8u) + 0x394u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
L_00418224: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x50u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004181f2;
        }
L_0041822b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->edx * 8u) + 0x384u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        SET_CL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        MEM8(cpu, (cpu->eax + 0x3a0u)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->edx * 8u) + 0x3a0u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->edi = (uint32_t)((cpu->edi + (cpu->edx * 8u)));
        if (CC_E(cpu)) {
            goto L_00418294;
        }
L_00418260: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x3a2u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48e4u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0xfcu))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x4u));
        MEM32(cpu, (cpu->ebx + 0x48e4u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00418294;
        }
L_0041827f: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00418281u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418286u;
        fn_0040a250(cpu, 0x0040a250u);
        if (__builtin_expect(cpu->eip != 0x00418286u, 0)) cpu_run_trampoline(cpu, 0x00418286u);
L_00418286: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xfcu)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x4u))));
        MEM32(cpu, (cpu->ebx + 0xfcu)) = (uint32_t)(cpu->eax);
L_00418294: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x7c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_00417ff3;
        }
L_004182b5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4858u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)((cpu->ebx + 0xcu));
        MEM32(cpu, (cpu->ebx + 0x4858u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x1du);
        MEM32(cpu, (cpu->ebx + 0x4850u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx + 0x4854u)) = (uint32_t)(cpu->eax);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)((cpu->ebx + 0x19e8u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x1a14u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00418311;
        }
L_004182ed: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x24u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x4au))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004182fe;
        }
L_004182fb: ;
        MEM32(cpu, (cpu->ebx + 0x24u)) = (uint32_t)(cpu->eax);
L_004182fe: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00418302u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418307u;
        fn_004187d0(cpu, 0x004187d0u);
        if (__builtin_expect(cpu->eip != 0x00418307u, 0)) cpu_run_trampoline(cpu, 0x00418307u);
L_00418307: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004182ed;
        }
L_00418311: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)((cpu->ebx + 0x1d04u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x1d30u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041836b;
        }
L_00418324: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u))));
        if (CC_NE(cpu)) {
            goto L_00418342;
        }
L_0041832f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x2cu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x4au))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00418358;
        }
L_0041833d: ;
        MEM32(cpu, (cpu->ebx + 0x2cu)) = (uint32_t)(cpu->eax);
        goto L_00418358;
L_00418342: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u))));
        if (CC_NE(cpu)) {
            goto L_00418358;
        }
L_00418347: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x30u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x4au))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00418358;
        }
L_00418355: ;
        MEM32(cpu, (cpu->ebx + 0x30u)) = (uint32_t)(cpu->eax);
L_00418358: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041835cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418361u;
        fn_004187d0(cpu, 0x004187d0u);
        if (__builtin_expect(cpu->eip != 0x00418361u, 0)) cpu_run_trampoline(cpu, 0x00418361u);
L_00418361: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00418324;
        }
L_0041836b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)((cpu->ebx + 0x2020u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0x204cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004183a2;
        }
L_0041837e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x38u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x4au))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0041838f;
        }
L_0041838c: ;
        MEM32(cpu, (cpu->ebx + 0x38u)) = (uint32_t)(cpu->eax);
L_0041838f: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00418393u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418398u;
        fn_004187d0(cpu, 0x004187d0u);
        if (__builtin_expect(cpu->eip != 0x00418398u, 0)) cpu_run_trampoline(cpu, 0x00418398u);
L_00418398: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0041837e;
        }
L_004183a2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)((cpu->ebx + 0x233cu));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0x2368u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004183d9;
        }
L_004183b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x4au))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004183c6;
        }
L_004183c3: ;
        MEM32(cpu, (cpu->ebx + 0x18u)) = (uint32_t)(cpu->eax);
L_004183c6: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004183cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004183cfu;
        fn_004187d0(cpu, 0x004187d0u);
        if (__builtin_expect(cpu->eip != 0x004183cfu, 0)) cpu_run_trampoline(cpu, 0x004183cfu);
L_004183cf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004183b5;
        }
L_004183d9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)((cpu->ebx + 0x2658u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0x2684u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004183ff;
        }
L_004183ec: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004183f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004183f5u;
        fn_004187d0(cpu, 0x004187d0u);
        if (__builtin_expect(cpu->eip != 0x004183f5u, 0)) cpu_run_trampoline(cpu, 0x004183f5u);
L_004183f5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004183ec;
        }
L_004183ff: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)((cpu->ebx + 0x2974u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x29a0u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041843f;
        }
L_00418412: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edx + 0x28u))));
        if (CC_NE(cpu)) {
            goto L_0041842c;
        }
L_0041841d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x4au))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebx + 0x34u))));
        if (CC_LE(cpu)) {
            goto L_0041842c;
        }
L_00418429: ;
        MEM32(cpu, (cpu->ebx + 0x34u)) = (uint32_t)(cpu->eax);
L_0041842c: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00418430u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418435u;
        fn_004187d0(cpu, 0x004187d0u);
        if (__builtin_expect(cpu->eip != 0x00418435u, 0)) cpu_run_trampoline(cpu, 0x00418435u);
L_00418435: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00418412;
        }
L_0041843f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x98u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004184f9;
        }
L_0041844d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xa4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00418467;
        }
L_00418457: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x50u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        goto L_00418499;
L_00418467: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xa0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00418481;
        }
L_00418471: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        cpu->edx = (uint32_t)(0x50u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        goto L_00418499;
L_00418481: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xacu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004184a0;
        }
L_0041848b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x4fu);
L_00418499: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041849bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004184a0u;
        fn_0040fe90(cpu, 0x0040fe90u);
        if (__builtin_expect(cpu->eip != 0x004184a0u, 0)) cpu_run_trampoline(cpu, 0x004184a0u);
L_004184a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x24u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4e36c8u))));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        cpu->esi = (uint32_t)(0x4u);
        if (CC_G(cpu)) {
            goto L_004184d2;
        }
L_004184b9: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x94u)), (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_004184d2;
        }
L_004184c1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x16u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004184cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004184d0u;
        fn_0040fe90(cpu, 0x0040fe90u);
        if (__builtin_expect(cpu->eip != 0x004184d0u, 0)) cpu_run_trampoline(cpu, 0x004184d0u);
L_004184d0: ;
        goto L_004184fe;
L_004184d2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x4e36c8u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_004184fe;
        }
L_004184e0: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x90u)), (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_004184fe;
        }
L_004184e8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x16u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004184f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004184f7u;
        fn_0040fe90(cpu, 0x0040fe90u);
        if (__builtin_expect(cpu->eip != 0x004184f7u, 0)) cpu_run_trampoline(cpu, 0x004184f7u);
L_004184f7: ;
        goto L_004184fe;
L_004184f9: ;
        cpu->esi = (uint32_t)(0x4u);
L_004184fe: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00418500u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418505u;
        fn_0040fe10(cpu, 0x0040fe10u);
        if (__builtin_expect(cpu->eip != 0x00418505u, 0)) cpu_run_trampoline(cpu, 0x00418505u);
L_00418505: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_004186d2;
        }
L_0041850e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xb0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x485cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00418533;
        }
L_0041851e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x3cu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041852eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418533u;
        fn_0040ff00(cpu, 0x0040ff00u);
        if (__builtin_expect(cpu->eip != 0x00418533u, 0)) cpu_run_trampoline(cpu, 0x00418533u);
L_00418533: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x98u)), (uint32_t)(0x1u));
        if (CC_GE(cpu)) {
            goto L_0041854f;
        }
L_0041853c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->edx = (uint32_t)(0x50u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        goto L_004186cb;
L_0041854f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xa8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041856e;
        }
L_00418559: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x28u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x50u);
        cpu->last_call_va = 0x00418569u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041856eu;
        fn_0040fe90(cpu, 0x0040fe90u);
        if (__builtin_expect(cpu->eip != 0x0041856eu, 0)) cpu_run_trampoline(cpu, 0x0041856eu);
L_0041856e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48ecu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004185aa;
        }
L_00418578: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x88u)), (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_004185aa;
        }
L_00418580: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x84u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004185aa;
        }
L_0041858a: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041858cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418591u;
        fn_00418850(cpu, 0x00418850u);
        if (__builtin_expect(cpu->eip != 0x00418591u, 0)) cpu_run_trampoline(cpu, 0x00418591u);
L_00418591: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004185aa;
        }
L_00418595: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0xfu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004185a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004185aau;
        fn_0040ff00(cpu, 0x0040ff00u);
        if (__builtin_expect(cpu->eip != 0x004185aau, 0)) cpu_run_trampoline(cpu, 0x004185aau);
L_004185aa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xe4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48e8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004185dc;
        }
L_004185ba: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x34u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x4e36c8u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_G(cpu)) {
            goto L_004185dc;
        }
L_004185ce: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_004185dc;
        }
L_004185d2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x17u);
        goto L_00418636;
L_004185dc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x34u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + 0x4e36c8u))));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_004185fd;
        }
L_004185f0: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0xf0u)), (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_004185fd;
        }
L_004185f8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        goto L_00418631;
L_004185fd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + 0x4e36c8u))));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00418618;
        }
L_0041860b: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0xecu)), (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00418618;
        }
L_00418613: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        goto L_00418631;
L_00418618: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x4e36c8u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0041863d;
        }
L_00418626: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0xe8u)), (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0041863d;
        }
L_0041862e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
L_00418631: ;
        cpu->edx = (uint32_t)(0x15u);
L_00418636: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00418638u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041863du;
        fn_0040fe90(cpu, 0x0040fe90u);
        if (__builtin_expect(cpu->eip != 0x0041863du, 0)) cpu_run_trampoline(cpu, 0x0041863du);
L_0041863d: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041863fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418644u;
        fn_0040fe10(cpu, 0x0040fe10u);
        if (__builtin_expect(cpu->eip != 0x00418644u, 0)) cpu_run_trampoline(cpu, 0x00418644u);
L_00418644: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_LE(cpu)) {
            goto L_004186d2;
        }
L_0041864d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x551b30u)), (uint32_t)(0x1388u));
        if (CC_LE(cpu)) {
            goto L_004186d2;
        }
L_00418664: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00418668u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041866du;
        fn_0047ea10(cpu, 0x0047ea10u);
        if (__builtin_expect(cpu->eip != 0x0041866du, 0)) cpu_run_trampoline(cpu, 0x0041866du);
L_0041866d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004186d2;
        }
L_00418671: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xa4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xa0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_004186a3;
        }
L_00418681: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x24u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4ccb00u)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x10u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_004186d2;
        }
L_004186a1: ;
        goto L_004186c3;
L_004186a3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4ccb00u)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x10u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_004186d2;
        }
L_004186c3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x14u);
L_004186cb: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004186cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004186d2u;
        fn_0040fe90(cpu, 0x0040fe90u);
        if (__builtin_expect(cpu->eip != 0x004186d2u, 0)) cpu_run_trampoline(cpu, 0x004186d2u);
L_004186d2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x13b0u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x13dcu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004187c3;
        }
L_004186e9: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x98u)), (uint32_t)(0x1u));
        if (CC_GE(cpu)) {
            goto L_004187af;
        }
L_004186f6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu))));
        if (CC_NE(cpu)) {
            goto L_004187af;
        }
L_00418705: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004187af;
        }
L_00418713: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x6cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004187af;
        }
L_0041871f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffe4u));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe8u));
        cpu->last_call_va = 0x00418745u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041874au;
        fn_0041ddb0(cpu, 0x0041ddb0u);
        if (__builtin_expect(cpu->eip != 0x0041874au, 0)) cpu_run_trampoline(cpu, 0x0041874au);
L_0041874a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004187af;
        }
L_0041874e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->last_call_va = 0x00418750u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418755u;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x00418755u, 0)) cpu_run_trampoline(cpu, 0x00418755u);
L_00418755: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004187af;
        }
L_0041875c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041876bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418770u;
        fn_0042d290(cpu, 0x0042d290u);
        if (__builtin_expect(cpu->eip != 0x00418770u, 0)) cpu_run_trampoline(cpu, 0x00418770u);
L_00418770: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004187a7;
        }
L_00418777: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)(0x13u);
        cpu->last_call_va = 0x0041877fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418784u;
        fn_0042d430(cpu, 0x0042d430u);
        if (__builtin_expect(cpu->eip != 0x00418784u, 0)) cpu_run_trampoline(cpu, 0x00418784u);
L_00418784: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004187a7;
        }
L_00418788: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffdcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00418797u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041879cu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0041879cu, 0)) cpu_run_trampoline(cpu, 0x0041879cu);
L_0041879c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x6cu)) = (uint32_t)(cpu->edx);
        goto L_004187af;
L_004187a7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->last_call_va = 0x004187aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004187afu;
        fn_0042d6c0(cpu, 0x0042d6c0u);
        if (__builtin_expect(cpu->eip != 0x004187afu, 0)) cpu_run_trampoline(cpu, 0x004187afu);
L_004187af: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x13b0u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004186e9;
        }
L_004187c3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041a470(CPU* cpu, uint32_t entry_eip) {
L_0041a470: ;
        cpu->ecx = (uint32_t)(0x4e3888u);
        cpu->eip = 0x004655d0u; fn_004655d0(cpu, 0x004655d0u); return;
}

void fn_0041c640(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041c640u: goto L_0041c640;
        case 0x0041c66du: goto L_0041c66d;
        default: cpu->eip = entry_eip; return;
    }
L_0041c640: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1ffu)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b0578u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1738u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041c668u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c66du;
        fn_00491aa0(cpu, 0x00491aa0u);
        if (__builtin_expect(cpu->eip != 0x0041c66du, 0)) cpu_run_trampoline(cpu, 0x0041c66du);
L_0041c66d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0041d9a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041d9a0u: goto L_0041d9a0;
        case 0x0041da14u: goto L_0041da14;
        case 0x0041da26u: goto L_0041da26;
        case 0x0041da4du: goto L_0041da4d;
        case 0x0041da56u: goto L_0041da56;
        case 0x0041da6bu: goto L_0041da6b;
        case 0x0041da73u: goto L_0041da73;
        case 0x0041da7bu: goto L_0041da7b;
        case 0x0041da89u: goto L_0041da89;
        case 0x0041da8fu: goto L_0041da8f;
        case 0x0041da9au: goto L_0041da9a;
        case 0x0041daa1u: goto L_0041daa1;
        case 0x0041daabu: goto L_0041daab;
        case 0x0041dabfu: goto L_0041dabf;
        case 0x0041dac7u: goto L_0041dac7;
        case 0x0041dacfu: goto L_0041dacf;
        case 0x0041dae0u: goto L_0041dae0;
        case 0x0041dae7u: goto L_0041dae7;
        case 0x0041daf1u: goto L_0041daf1;
        case 0x0041db06u: goto L_0041db06;
        case 0x0041db0eu: goto L_0041db0e;
        case 0x0041db16u: goto L_0041db16;
        case 0x0041db24u: goto L_0041db24;
        case 0x0041db2au: goto L_0041db2a;
        case 0x0041db35u: goto L_0041db35;
        case 0x0041db3cu: goto L_0041db3c;
        case 0x0041db46u: goto L_0041db46;
        case 0x0041db51u: goto L_0041db51;
        case 0x0041db59u: goto L_0041db59;
        case 0x0041db61u: goto L_0041db61;
        case 0x0041db6fu: goto L_0041db6f;
        case 0x0041db75u: goto L_0041db75;
        case 0x0041db78u: goto L_0041db78;
        case 0x0041db85u: goto L_0041db85;
        case 0x0041db90u: goto L_0041db90;
        case 0x0041db98u: goto L_0041db98;
        case 0x0041dbaau: goto L_0041dbaa;
        case 0x0041dbb0u: goto L_0041dbb0;
        case 0x0041dbb3u: goto L_0041dbb3;
        case 0x0041dbc6u: goto L_0041dbc6;
        case 0x0041dbd1u: goto L_0041dbd1;
        case 0x0041dbd9u: goto L_0041dbd9;
        case 0x0041dbebu: goto L_0041dbeb;
        case 0x0041dbeeu: goto L_0041dbee;
        case 0x0041dbf9u: goto L_0041dbf9;
        case 0x0041dc00u: goto L_0041dc00;
        case 0x0041dc05u: goto L_0041dc05;
        case 0x0041dc08u: goto L_0041dc08;
        case 0x0041dc19u: goto L_0041dc19;
        case 0x0041dc24u: goto L_0041dc24;
        case 0x0041dc2cu: goto L_0041dc2c;
        case 0x0041dc3au: goto L_0041dc3a;
        case 0x0041dc41u: goto L_0041dc41;
        case 0x0041dc44u: goto L_0041dc44;
        case 0x0041dc56u: goto L_0041dc56;
        case 0x0041dc61u: goto L_0041dc61;
        case 0x0041dc69u: goto L_0041dc69;
        case 0x0041dc7bu: goto L_0041dc7b;
        case 0x0041dc7fu: goto L_0041dc7f;
        case 0x0041dc8au: goto L_0041dc8a;
        case 0x0041dc91u: goto L_0041dc91;
        case 0x0041dc94u: goto L_0041dc94;
        case 0x0041dc97u: goto L_0041dc97;
        case 0x0041dcaau: goto L_0041dcaa;
        case 0x0041dcadu: goto L_0041dcad;
        case 0x0041dcdfu: goto L_0041dcdf;
        case 0x0041dd13u: goto L_0041dd13;
        case 0x0041dd2eu: goto L_0041dd2e;
        case 0x0041dd4du: goto L_0041dd4d;
        case 0x0041dd6cu: goto L_0041dd6c;
        case 0x0041dd87u: goto L_0041dd87;
        default: cpu->eip = entry_eip; return;
    }
L_0041d9a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x28u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(SI(cpu)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->ebx = (uint32_t)((cpu->ebx + (cpu->eax * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(cpu->edi);
        op_cmp16(cpu, DX(cpu), (uint16_t)(CX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        if (CC_G(cpu)) {
            goto L_0041dcdf;
        }
L_0041da14: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        op_cmp16(cpu, DI(cpu), (uint16_t)(SI(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        if (CC_G(cpu)) {
            goto L_0041dcad;
        }
L_0041da26: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->esi * 2u)))));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        MEM16(cpu, (cpu->ebx + (cpu->esi * 2u))) = (uint16_t)(AX(cpu));
        cpu->edx = (uint32_t)((cpu->esi + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->edx * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x1cu)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041dc97;
        }
L_0041da4d: ;
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041dc97;
        }
L_0041da56: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + (cpu->eax * 2u) + 0xfffffffeu)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041daab;
        }
L_0041da6b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->last_call_va = 0x0041da6eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041da73u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0041da73u, 0)) cpu_run_trampoline(cpu, 0x0041da73u);
L_0041da73: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041dd13;
        }
L_0041da7b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM16(cpu, (cpu->ebx + (cpu->esi * 2u))) = (uint16_t)(0x1u);
        op_cmp16(cpu, DI(cpu), (uint16_t)(MEM16(cpu, (cpu->edx))));
        if (CC_NE(cpu)) {
            goto L_0041da8f;
        }
L_0041da89: ;
        cpu->eax = (uint32_t)((cpu->esi + 0x1u));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
L_0041da8f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->ecx))));
        if (CC_NE(cpu)) {
            goto L_0041daa1;
        }
L_0041da9a: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
L_0041daa1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0041daab: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + (cpu->eax * 2u))), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041daf1;
        }
L_0041dabf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->last_call_va = 0x0041dac2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041dac7u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0041dac7u, 0)) cpu_run_trampoline(cpu, 0x0041dac7u);
L_0041dac7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041dd13;
        }
L_0041dacf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM16(cpu, (cpu->ebx + (cpu->esi * 2u))) = (uint16_t)(0x1u);
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->edx))));
        if (CC_NE(cpu)) {
            goto L_0041dae7;
        }
L_0041dae0: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
L_0041dae7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0041daf1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + (cpu->eax * 2u) + 0x2u)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041db46;
        }
L_0041db06: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->last_call_va = 0x0041db09u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041db0eu;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0041db0eu, 0)) cpu_run_trampoline(cpu, 0x0041db0eu);
L_0041db0e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041dd13;
        }
L_0041db16: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->ebx + (cpu->esi * 2u))) = (uint16_t)(0x1u);
        op_cmp16(cpu, DI(cpu), (uint16_t)(MEM16(cpu, (cpu->edx))));
        if (CC_NE(cpu)) {
            goto L_0041db2a;
        }
L_0041db24: ;
        cpu->eax = (uint32_t)((cpu->esi + 0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
L_0041db2a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->ecx))));
        if (CC_NE(cpu)) {
            goto L_0041db3c;
        }
L_0041db35: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
L_0041db3c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0041db46: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + (cpu->esi * 2u) + 0xfffffffeu)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041db78;
        }
L_0041db51: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->last_call_va = 0x0041db54u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041db59u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0041db59u, 0)) cpu_run_trampoline(cpu, 0x0041db59u);
L_0041db59: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041dd13;
        }
L_0041db61: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM16(cpu, (cpu->ebx + (cpu->esi * 2u))) = (uint16_t)(0x1u);
        op_cmp16(cpu, DI(cpu), (uint16_t)(MEM16(cpu, (cpu->ecx))));
        if (CC_NE(cpu)) {
            goto L_0041db75;
        }
L_0041db6f: ;
        cpu->edx = (uint32_t)((cpu->esi + 0x1u));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
L_0041db75: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0041db78: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)((cpu->esi + 0x1u));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + (cpu->edi * 2u))), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041dbb3;
        }
L_0041db85: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->last_call_va = 0x0041db8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041db90u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0041db90u, 0)) cpu_run_trampoline(cpu, 0x0041db90u);
L_0041db90: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041dd2e;
        }
L_0041db98: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff0u))));
        MEM16(cpu, (cpu->ebx + (cpu->esi * 2u))) = (uint16_t)(0x1u);
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->edx))));
        if (CC_NE(cpu)) {
            goto L_0041dbb0;
        }
L_0041dbaa: ;
        cpu->eax = (uint32_t)((cpu->esi + 0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
L_0041dbb0: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0041dbb3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx + (cpu->ecx * 2u) + 0xfffffffeu)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041dc05;
        }
L_0041dbc6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->last_call_va = 0x0041dbccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041dbd1u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0041dbd1u, 0)) cpu_run_trampoline(cpu, 0x0041dbd1u);
L_0041dbd1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041dd4d;
        }
L_0041dbd9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff0u))));
        MEM16(cpu, (cpu->ebx + (cpu->esi * 2u))) = (uint16_t)(0x1u);
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->ecx))));
        if (CC_NE(cpu)) {
            goto L_0041dbee;
        }
L_0041dbeb: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edi);
L_0041dbee: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp16(cpu, DI(cpu), (uint16_t)(MEM16(cpu, (cpu->edx))));
        if (CC_NE(cpu)) {
            goto L_0041dc00;
        }
L_0041dbf9: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
L_0041dc00: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        goto L_0041dc08;
L_0041dc05: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0041dc08: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + (cpu->eax * 2u))), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041dc44;
        }
L_0041dc19: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->last_call_va = 0x0041dc1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041dc24u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0041dc24u, 0)) cpu_run_trampoline(cpu, 0x0041dc24u);
L_0041dc24: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041dd6c;
        }
L_0041dc2c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM16(cpu, (cpu->ebx + (cpu->esi * 2u))) = (uint16_t)(0x1u);
        op_cmp16(cpu, DI(cpu), (uint16_t)(MEM16(cpu, (cpu->edx))));
        if (CC_NE(cpu)) {
            goto L_0041dc41;
        }
L_0041dc3a: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
L_0041dc41: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0041dc44: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + (cpu->eax * 2u) + 0x2u)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041dc94;
        }
L_0041dc56: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->last_call_va = 0x0041dc5cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041dc61u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0041dc61u, 0)) cpu_run_trampoline(cpu, 0x0041dc61u);
L_0041dc61: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041dd87;
        }
L_0041dc69: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff0u))));
        MEM16(cpu, (cpu->ebx + (cpu->esi * 2u))) = (uint16_t)(0x1u);
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->eax))));
        if (CC_NE(cpu)) {
            goto L_0041dc7f;
        }
L_0041dc7b: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->esi);
L_0041dc7f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->ecx))));
        if (CC_NE(cpu)) {
            goto L_0041dc91;
        }
L_0041dc8a: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
L_0041dc91: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0041dc94: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_0041dc97: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        op_cmp16(cpu, DI(cpu), (uint16_t)(SI(cpu)));
        if (CC_LE(cpu)) {
            goto L_0041da26;
        }
L_0041dcaa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0041dcad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)((cpu->ecx + cpu->ecx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->ecx * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->eax))));
        if (CC_LE(cpu)) {
            goto L_0041da14;
        }
L_0041dcdf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xffffffe8u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xffffffe4u))));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xffffffe0u))));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xffffffdcu))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(CX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 32u; cpu->eip = _ra; return; }
L_0041dd13: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DI(cpu));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 32u; cpu->eip = _ra; return; }
L_0041dd2e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff0u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 32u; cpu->eip = _ra; return; }
L_0041dd4d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff0u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(AX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 32u; cpu->eip = _ra; return; }
L_0041dd6c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff0u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(DI(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 32u; cpu->eip = _ra; return; }
L_0041dd87: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff0u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(AX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 32u; cpu->eip = _ra; return; }
}

void fn_0041fa80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041fa80u: goto L_0041fa80;
        case 0x0041fa9cu: goto L_0041fa9c;
        case 0x0041faa7u: goto L_0041faa7;
        case 0x0041fae8u: goto L_0041fae8;
        case 0x0041faf4u: goto L_0041faf4;
        default: cpu->eip = entry_eip; return;
    }
L_0041fa80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(0x420u);
        MEM16(cpu, (0x4e3bc0u)) = (uint16_t)(0x4u);
        cpu->last_call_va = 0x0041fa97u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041fa9cu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0041fa9cu, 0)) cpu_run_trampoline(cpu, 0x0041fa9cu);
L_0041fa9c: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4e3bc4u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041faf4;
        }
L_0041faa7: ;
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x414u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xcu);
        MEM32(cpu, (cpu->edx + 0x418u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        MEM32(cpu, (cpu->eax + 0x410u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041fae3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041fae8u;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x0041fae8u, 0)) cpu_run_trampoline(cpu, 0x0041fae8u);
L_0041fae8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        MEM32(cpu, (cpu->ecx + 0x41cu)) = (uint32_t)(cpu->eax);
L_0041faf4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_00420950(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420950u: goto L_00420950;
        case 0x00470130u: goto L_00470130;
        case 0x0047015bu: goto L_0047015b;
        default: cpu->eip = entry_eip; return;
    }
L_00420950: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x18u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        goto L_00470130;
L_00470130: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x551508u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + 0x11u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x6u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x3u);
        cpu->last_call_va = 0x00470156u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047015bu;
        fn_00402520(cpu, 0x00402520u);
        if (__builtin_expect(cpu->eip != 0x0047015bu, 0)) cpu_run_trampoline(cpu, 0x0047015bu);
L_0047015b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421090(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421090u: goto L_00421090;
        case 0x00421095u: goto L_00421095;
        default: cpu->eip = entry_eip; return;
    }
L_00421090: ;
        cpu->last_call_va = 0x00421090u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421095u;
        fn_00420f90(cpu, 0x00420f90u);
        if (__builtin_expect(cpu->eip != 0x00421095u, 0)) cpu_run_trampoline(cpu, 0x00421095u);
L_00421095: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->eip = 0x00420b40u; fn_00420b40(cpu, 0x00420b40u); return;
}

void fn_00422770(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00422770u: goto L_00422770;
        case 0x0042278fu: goto L_0042278f;
        case 0x00422793u: goto L_00422793;
        case 0x00422796u: goto L_00422796;
        case 0x004227b3u: goto L_004227b3;
        case 0x004227b8u: goto L_004227b8;
        case 0x004227c0u: goto L_004227c0;
        case 0x004227eeu: goto L_004227ee;
        case 0x004227f4u: goto L_004227f4;
        case 0x00422806u: goto L_00422806;
        case 0x00422817u: goto L_00422817;
        case 0x0042282fu: goto L_0042282f;
        case 0x00422843u: goto L_00422843;
        case 0x00422845u: goto L_00422845;
        default: cpu->eip = entry_eip; return;
    }
L_00422770: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (0x4f062cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00422845;
        }
L_0042278f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        goto L_00422796;
L_00422793: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00422796: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_004227b8;
        }
L_004227b3: ;
        cpu->ecx = (uint32_t)(0x2u);
L_004227b8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004227bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004227c0u;
        fn_00402350(cpu, 0x00402350u);
        if (__builtin_expect(cpu->eip != 0x004227c0u, 0)) cpu_run_trampoline(cpu, 0x004227c0u);
L_004227c0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)((cpu->ecx + 0xfffffe20u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + 0xfffffd80u));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->last_call_va = 0x004227e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004227eeu;
        fn_00402360(cpu, 0x00402360u);
        if (__builtin_expect(cpu->eip != 0x004227eeu, 0)) cpu_run_trampoline(cpu, 0x004227eeu);
L_004227ee: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0042282f;
        }
L_004227f4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00422801u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422806u;
        fn_004025e0(cpu, 0x004025e0u);
        if (__builtin_expect(cpu->eip != 0x00422806u, 0)) cpu_run_trampoline(cpu, 0x00422806u);
L_00422806: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xeu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00422812u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422817u;
        fn_00402520(cpu, 0x00402520u);
        if (__builtin_expect(cpu->eip != 0x00422817u, 0)) cpu_run_trampoline(cpu, 0x00422817u);
L_00422817: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4f062cu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        SET_AX(cpu, (uint16_t)(op_inc16(cpu, AX(cpu))));
        MEM32(cpu, ((cpu->ecx * 4u) + 0x4f0630u)) = (uint32_t)(cpu->ebx);
        MEM16(cpu, (0x4f062cu)) = (uint16_t)(AX(cpu));
L_0042282f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x18u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00422793;
        }
L_00422843: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00422845: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00423f40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00423f40u: goto L_00423f40;
        case 0x00423f67u: goto L_00423f67;
        case 0x00423f6cu: goto L_00423f6c;
        case 0x00423f7eu: goto L_00423f7e;
        case 0x00423f85u: goto L_00423f85;
        case 0x00423f92u: goto L_00423f92;
        case 0x00423f99u: goto L_00423f99;
        case 0x00423faau: goto L_00423faa;
        case 0x00423fbdu: goto L_00423fbd;
        case 0x00423fc5u: goto L_00423fc5;
        case 0x00423fcfu: goto L_00423fcf;
        case 0x00423fd4u: goto L_00423fd4;
        case 0x00423fd9u: goto L_00423fd9;
        case 0x0042400au: goto L_0042400a;
        case 0x00424012u: goto L_00424012;
        case 0x00424020u: goto L_00424020;
        case 0x00424027u: goto L_00424027;
        case 0x00424038u: goto L_00424038;
        case 0x0042404au: goto L_0042404a;
        case 0x0042404eu: goto L_0042404e;
        case 0x00424058u: goto L_00424058;
        case 0x00424089u: goto L_00424089;
        case 0x0042408eu: goto L_0042408e;
        case 0x00424097u: goto L_00424097;
        case 0x004240aau: goto L_004240aa;
        case 0x004240bbu: goto L_004240bb;
        case 0x004240c0u: goto L_004240c0;
        case 0x004240cdu: goto L_004240cd;
        case 0x004240d8u: goto L_004240d8;
        case 0x004240ddu: goto L_004240dd;
        case 0x004240e5u: goto L_004240e5;
        case 0x004240edu: goto L_004240ed;
        case 0x004240f7u: goto L_004240f7;
        case 0x00424147u: goto L_00424147;
        case 0x0042414eu: goto L_0042414e;
        case 0x00424161u: goto L_00424161;
        case 0x00424169u: goto L_00424169;
        case 0x0042416cu: goto L_0042416c;
        case 0x00424175u: goto L_00424175;
        case 0x0042417cu: goto L_0042417c;
        case 0x00424188u: goto L_00424188;
        case 0x00424193u: goto L_00424193;
        case 0x0042419au: goto L_0042419a;
        case 0x0042419fu: goto L_0042419f;
        case 0x004241a7u: goto L_004241a7;
        case 0x004241afu: goto L_004241af;
        case 0x004241b6u: goto L_004241b6;
        case 0x004241cbu: goto L_004241cb;
        case 0x004241d7u: goto L_004241d7;
        case 0x004241e1u: goto L_004241e1;
        case 0x004241e4u: goto L_004241e4;
        case 0x004241ebu: goto L_004241eb;
        case 0x004241f7u: goto L_004241f7;
        case 0x00424203u: goto L_00424203;
        case 0x0042420eu: goto L_0042420e;
        case 0x00424223u: goto L_00424223;
        case 0x00424228u: goto L_00424228;
        case 0x00424230u: goto L_00424230;
        case 0x00424238u: goto L_00424238;
        case 0x0042423fu: goto L_0042423f;
        case 0x00424246u: goto L_00424246;
        case 0x0042424au: goto L_0042424a;
        case 0x00424262u: goto L_00424262;
        case 0x00424267u: goto L_00424267;
        case 0x00424275u: goto L_00424275;
        case 0x0042428eu: goto L_0042428e;
        case 0x00424293u: goto L_00424293;
        case 0x0042429du: goto L_0042429d;
        case 0x004242a4u: goto L_004242a4;
        case 0x004242abu: goto L_004242ab;
        case 0x004242bbu: goto L_004242bb;
        case 0x004242c3u: goto L_004242c3;
        case 0x004242cbu: goto L_004242cb;
        case 0x004242dbu: goto L_004242db;
        case 0x004242e7u: goto L_004242e7;
        case 0x004242eeu: goto L_004242ee;
        case 0x004242f2u: goto L_004242f2;
        case 0x004242fbu: goto L_004242fb;
        case 0x00424302u: goto L_00424302;
        case 0x0042430au: goto L_0042430a;
        case 0x0042431cu: goto L_0042431c;
        case 0x0042432fu: goto L_0042432f;
        case 0x00424339u: goto L_00424339;
        case 0x0042433cu: goto L_0042433c;
        case 0x00424346u: goto L_00424346;
        case 0x00424352u: goto L_00424352;
        case 0x00424357u: goto L_00424357;
        case 0x00424360u: goto L_00424360;
        case 0x0042436au: goto L_0042436a;
        case 0x0042436eu: goto L_0042436e;
        case 0x0042437eu: goto L_0042437e;
        case 0x00424382u: goto L_00424382;
        case 0x004243a7u: goto L_004243a7;
        case 0x004243aau: goto L_004243aa;
        case 0x004243b2u: goto L_004243b2;
        case 0x004243b7u: goto L_004243b7;
        case 0x004243c2u: goto L_004243c2;
        case 0x004243cdu: goto L_004243cd;
        case 0x004243e3u: goto L_004243e3;
        case 0x004243e8u: goto L_004243e8;
        case 0x004243f0u: goto L_004243f0;
        case 0x004243f8u: goto L_004243f8;
        case 0x004243ffu: goto L_004243ff;
        case 0x00424414u: goto L_00424414;
        case 0x00424418u: goto L_00424418;
        case 0x00424430u: goto L_00424430;
        case 0x00424433u: goto L_00424433;
        case 0x0042444cu: goto L_0042444c;
        case 0x00424451u: goto L_00424451;
        case 0x0042445bu: goto L_0042445b;
        case 0x00424462u: goto L_00424462;
        case 0x00424469u: goto L_00424469;
        case 0x00424479u: goto L_00424479;
        case 0x00424481u: goto L_00424481;
        case 0x00424489u: goto L_00424489;
        case 0x00424499u: goto L_00424499;
        case 0x004244a5u: goto L_004244a5;
        case 0x004244acu: goto L_004244ac;
        case 0x004244b0u: goto L_004244b0;
        case 0x004244b9u: goto L_004244b9;
        case 0x004244c1u: goto L_004244c1;
        case 0x004244d3u: goto L_004244d3;
        case 0x004244ddu: goto L_004244dd;
        case 0x004244edu: goto L_004244ed;
        case 0x004244f7u: goto L_004244f7;
        case 0x004244fau: goto L_004244fa;
        case 0x00424514u: goto L_00424514;
        case 0x0042451du: goto L_0042451d;
        case 0x00424527u: goto L_00424527;
        case 0x0042452bu: goto L_0042452b;
        case 0x0042453bu: goto L_0042453b;
        case 0x00424543u: goto L_00424543;
        case 0x0042454bu: goto L_0042454b;
        case 0x00424563u: goto L_00424563;
        case 0x0042456bu: goto L_0042456b;
        case 0x00424587u: goto L_00424587;
        case 0x00424593u: goto L_00424593;
        case 0x00424595u: goto L_00424595;
        case 0x0042459au: goto L_0042459a;
        case 0x0042459fu: goto L_0042459f;
        case 0x004245a6u: goto L_004245a6;
        case 0x004245b5u: goto L_004245b5;
        case 0x004245bcu: goto L_004245bc;
        case 0x004245c9u: goto L_004245c9;
        case 0x004245ceu: goto L_004245ce;
        case 0x004245e1u: goto L_004245e1;
        case 0x004245ebu: goto L_004245eb;
        case 0x00424604u: goto L_00424604;
        case 0x0042460bu: goto L_0042460b;
        case 0x00424610u: goto L_00424610;
        case 0x00424618u: goto L_00424618;
        case 0x00424620u: goto L_00424620;
        case 0x0042462fu: goto L_0042462f;
        default: cpu->eip = entry_eip; return;
    }
L_00423f40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x210u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00423f62u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423f67u;
        fn_00408360(cpu, 0x00408360u);
        if (__builtin_expect(cpu->eip != 0x00423f67u, 0)) cpu_run_trampoline(cpu, 0x00423f67u);
L_00423f67: ;
        cpu->last_call_va = 0x00423f67u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423f6cu;
        fn_004082b0(cpu, 0x004082b0u);
        if (__builtin_expect(cpu->eip != 0x00423f6cu, 0)) cpu_run_trampoline(cpu, 0x00423f6cu);
L_00423f6c: ;
        MEM32(cpu, (0x4e5a78u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->edi + 0xffffffe8u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x8u));
        if (CC_A(cpu)) {
            goto L_004240cd;
        }
L_00423f7e: ;
        switch (MEM32(cpu, ((cpu->esi * 4u) + 0x42463cu))) {
            case 0x00423f85u: goto L_00423f85;
            case 0x00424012u: goto L_00424012;
            case 0x00424097u: goto L_00424097;
            case 0x004240aau: goto L_004240aa;
            case 0x004240cdu: goto L_004240cd;
            case 0x0042417cu: goto L_0042417c;
            case 0x004241f7u: goto L_004241f7;
            case 0x004243b7u: goto L_004243b7;
            case 0x0042456bu: goto L_0042456b;
            case 0x00424604u: goto L_00424604;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->esi * 4u) + 0x42463cu))); return;
        }
L_00423f85: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x1u));
        cpu->last_call_va = 0x00423f8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423f92u;
        fn_004080b0(cpu, 0x004080b0u);
        if (__builtin_expect(cpu->eip != 0x00423f92u, 0)) cpu_run_trampoline(cpu, 0x00423f92u);
L_00423f92: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00423faa;
        }
L_00423f99: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000000u);
        cpu->edx = (uint32_t)(0x4b3964u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00423fa5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423faau;
        fn_00407bb0(cpu, 0x00407bb0u);
        if (__builtin_expect(cpu->eip != 0x00423faau, 0)) cpu_run_trampoline(cpu, 0x00423faau);
L_00423faa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00423fb8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423fbdu;
        fn_00423ed0(cpu, 0x00423ed0u);
        if (__builtin_expect(cpu->eip != 0x00423fbdu, 0)) cpu_run_trampoline(cpu, 0x00423fbdu);
L_00423fbd: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042408e;
        }
L_00423fc5: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x18u));
        cpu->ecx = (uint32_t)(0x4b4d50u);
        if (CC_E(cpu)) {
            goto L_00423fd4;
        }
L_00423fcf: ;
        cpu->ecx = (uint32_t)(0x4b4dc0u);
L_00423fd4: ;
        cpu->last_call_va = 0x00423fd4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423fd9u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x00423fd9u, 0)) cpu_run_trampoline(cpu, 0x00423fd9u);
L_00423fd9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffdf0u));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(((cpu->edx * 8u) + 0x54f328u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c1c68u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b634cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00424005u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042400au;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0042400au, 0)) cpu_run_trampoline(cpu, 0x0042400au);
L_0042400a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        goto L_004240cd;
L_00424012: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->ecx = (uint32_t)((cpu->edx + 0x1u));
        cpu->last_call_va = 0x0042401bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424020u;
        fn_004080b0(cpu, 0x004080b0u);
        if (__builtin_expect(cpu->eip != 0x00424020u, 0)) cpu_run_trampoline(cpu, 0x00424020u);
L_00424020: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00424038;
        }
L_00424027: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000000u);
        cpu->edx = (uint32_t)(0x4b3964u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00424033u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424038u;
        fn_00407bb0(cpu, 0x00407bb0u);
        if (__builtin_expect(cpu->eip != 0x00424038u, 0)) cpu_run_trampoline(cpu, 0x00424038u);
L_00424038: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00424045u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042404au;
        fn_00423ed0(cpu, 0x00423ed0u);
        if (__builtin_expect(cpu->eip != 0x0042404au, 0)) cpu_run_trampoline(cpu, 0x0042404au);
L_0042404a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042408e;
        }
L_0042404e: ;
        cpu->ecx = (uint32_t)(0x4b4d50u);
        cpu->last_call_va = 0x00424053u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424058u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x00424058u, 0)) cpu_run_trampoline(cpu, 0x00424058u);
L_00424058: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffdf0u));
        cpu->edx = (uint32_t)(((cpu->ecx * 8u) + 0x54f328u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c1e60u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b634cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00424084u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424089u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00424089u, 0)) cpu_run_trampoline(cpu, 0x00424089u);
L_00424089: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        goto L_004240cd;
L_0042408e: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        goto L_004240cd;
L_00424097: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c1dd8u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffdf0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6344u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        goto L_004240bb;
L_004240aa: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c1e18u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffdf0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6344u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
L_004240bb: ;
        cpu->last_call_va = 0x004240bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004240c0u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004240c0u, 0)) cpu_run_trampoline(cpu, 0x004240c0u);
L_004240c0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(0x4b6268u);
        cpu->last_call_va = 0x004240c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004240cdu;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x004240cdu, 0)) cpu_run_trampoline(cpu, 0x004240cdu);
L_004240cd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042416c;
        }
L_004240d8: ;
        cpu->last_call_va = 0x004240d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004240ddu;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x004240ddu, 0)) cpu_run_trampoline(cpu, 0x004240ddu);
L_004240dd: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004240e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004240e5u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x004240e5u, 0)) cpu_run_trampoline(cpu, 0x004240e5u);
L_004240e5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->last_call_va = 0x004240e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004240edu;
        fn_004233b0(cpu, 0x004233b0u);
        if (__builtin_expect(cpu->eip != 0x004240edu, 0)) cpu_run_trampoline(cpu, 0x004240edu);
L_004240ed: ;
        cpu->ecx = (uint32_t)(0x4b3790u);
        cpu->last_call_va = 0x004240f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004240f7u;
        fn_00422770(cpu, 0x00422770u);
        if (__builtin_expect(cpu->eip != 0x004240f7u, 0)) cpu_run_trampoline(cpu, 0x004240f7u);
L_004240f7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b3798u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x81u);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b3790u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000014u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x28u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffe20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b331cu)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffd80u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00424142u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424147u;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x00424147u, 0)) cpu_run_trampoline(cpu, 0x00424147u);
L_00424147: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00424161;
        }
L_0042414e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffdf0u));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042415cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424161u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00424161u, 0)) cpu_run_trampoline(cpu, 0x00424161u);
L_00424161: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x74u)));
        cpu->last_call_va = 0x00424164u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424169u;
        fn_00408470(cpu, 0x00408470u);
        if (__builtin_expect(cpu->eip != 0x00424169u, 0)) cpu_run_trampoline(cpu, 0x00424169u);
L_00424169: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
L_0042416c: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x8u));
        if (CC_A(cpu)) {
            goto L_00424604;
        }
L_00424175: ;
        switch (MEM32(cpu, ((cpu->esi * 4u) + 0x424660u))) {
            case 0x00423f85u: goto L_00423f85;
            case 0x00424012u: goto L_00424012;
            case 0x00424097u: goto L_00424097;
            case 0x004240aau: goto L_004240aa;
            case 0x004240cdu: goto L_004240cd;
            case 0x0042417cu: goto L_0042417c;
            case 0x004241f7u: goto L_004241f7;
            case 0x004243b7u: goto L_004243b7;
            case 0x0042456bu: goto L_0042456b;
            case 0x00424604u: goto L_00424604;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->esi * 4u) + 0x424660u))); return;
        }
L_0042417c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x18u)), (uint32_t)(0x18u));
        if (CC_E(cpu)) {
            goto L_00424193;
        }
L_00424188: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00424604;
        }
L_00424193: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004241b6;
        }
L_0042419a: ;
        cpu->last_call_va = 0x0042419au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042419fu;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x0042419fu, 0)) cpu_run_trampoline(cpu, 0x0042419fu);
L_0042419f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->last_call_va = 0x004241a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004241a7u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x004241a7u, 0)) cpu_run_trampoline(cpu, 0x004241a7u);
L_004241a7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->last_call_va = 0x004241aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004241afu;
        fn_00422890(cpu, 0x00422890u);
        if (__builtin_expect(cpu->eip != 0x004241afu, 0)) cpu_run_trampoline(cpu, 0x004241afu);
L_004241af: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
L_004241b6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->esi = (uint32_t)((cpu->ecx + cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004241e4;
        }
L_004241cb: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x4e5850u);
        cpu->last_call_va = 0x004241d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004241d7u;
        fn_00436c00(cpu, 0x00436c00u);
        if (__builtin_expect(cpu->eip != 0x004241d7u, 0)) cpu_run_trampoline(cpu, 0x004241d7u);
L_004241d7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e5850u);
        cpu->last_call_va = 0x004241dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004241e1u;
        fn_00492670(cpu, 0x00492670u);
        if (__builtin_expect(cpu->eip != 0x004241e1u, 0)) cpu_run_trampoline(cpu, 0x004241e1u);
L_004241e1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004241e4: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004241e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004241ebu;
        fn_00436e40(cpu, 0x00436e40u);
        if (__builtin_expect(cpu->eip != 0x004241ebu, 0)) cpu_run_trampoline(cpu, 0x004241ebu);
L_004241eb: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x423da0u);
        goto L_00424604;
L_004241f7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x18u)), (uint32_t)(0x18u));
        if (CC_E(cpu)) {
            goto L_0042420e;
        }
L_00424203: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00424604;
        }
L_0042420e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->esi = (uint32_t)((cpu->ecx + cpu->eax));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042423f;
        }
L_00424223: ;
        cpu->last_call_va = 0x00424223u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424228u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x00424228u, 0)) cpu_run_trampoline(cpu, 0x00424228u);
L_00424228: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->last_call_va = 0x0042422bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424230u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00424230u, 0)) cpu_run_trampoline(cpu, 0x00424230u);
L_00424230: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->last_call_va = 0x00424233u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424238u;
        fn_00422890(cpu, 0x00422890u);
        if (__builtin_expect(cpu->eip != 0x00424238u, 0)) cpu_run_trampoline(cpu, 0x00424238u);
L_00424238: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
L_0042423f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00424241u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424246u;
        fn_00423ed0(cpu, 0x00423ed0u);
        if (__builtin_expect(cpu->eip != 0x00424246u, 0)) cpu_run_trampoline(cpu, 0x00424246u);
L_00424246: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00424267;
        }
L_0042424a: ;
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(((cpu->edx * 8u) + 0x54f328u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c8728u);
        cpu->last_call_va = 0x0042425du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424262u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00424262u, 0)) cpu_run_trampoline(cpu, 0x00424262u);
L_00424262: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_00424275;
L_00424267: ;
        cpu->ecx = (uint32_t)(0x1eu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x4c8728u);
        op_rep_stosd(cpu);
L_00424275: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x6du)));
        MEM32(cpu, (0x4b4bf8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x4b4bf8u);
        cpu->last_call_va = 0x00424289u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042428eu;
        fn_00407e80(cpu, 0x00407e80u);
        if (__builtin_expect(cpu->eip != 0x0042428eu, 0)) cpu_run_trampoline(cpu, 0x0042428eu);
L_0042428e: ;
        cpu->last_call_va = 0x0042428eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424293u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00424293u, 0)) cpu_run_trampoline(cpu, 0x00424293u);
L_00424293: ;
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00424298u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042429du;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x0042429du, 0)) cpu_run_trampoline(cpu, 0x0042429du);
L_0042429d: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042429fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004242a4u;
        fn_004233b0(cpu, 0x004233b0u);
        if (__builtin_expect(cpu->eip != 0x004242a4u, 0)) cpu_run_trampoline(cpu, 0x004242a4u);
L_004242a4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004242bb;
        }
L_004242ab: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_004242bb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->last_call_va = 0x004242beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004242c3u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x004242c3u, 0)) cpu_run_trampoline(cpu, 0x004242c3u);
L_004242c3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x48u)));
        cpu->last_call_va = 0x004242c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004242cbu;
        fn_00423440(cpu, 0x00423440u);
        if (__builtin_expect(cpu->eip != 0x004242cbu, 0)) cpu_run_trampoline(cpu, 0x004242cbu);
L_004242cb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004242d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004242dbu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x004242dbu, 0)) cpu_run_trampoline(cpu, 0x004242dbu);
L_004242db: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f066cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004242cb;
        }
L_004242e7: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004242e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004242eeu;
        fn_00423f10(cpu, 0x00423f10u);
        if (__builtin_expect(cpu->eip != 0x004242eeu, 0)) cpu_run_trampoline(cpu, 0x004242eeu);
L_004242ee: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00424360;
        }
L_004242f2: ;
        op_test8(cpu, MEM8(cpu, (0x4f066cu)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00424360;
        }
L_004242fb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042433c;
        }
L_00424302: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00424305u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042430au;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x0042430au, 0)) cpu_run_trampoline(cpu, 0x0042430au);
L_0042430a: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff18u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6308u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00424317u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042431cu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0042431cu, 0)) cpu_run_trampoline(cpu, 0x0042431cu);
L_0042431c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff18u));
        cpu->ecx = (uint32_t)(0x4e5850u);
        cpu->last_call_va = 0x0042432au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042432fu;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0042432fu, 0)) cpu_run_trampoline(cpu, 0x0042432fu);
L_0042432f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e5850u);
        cpu->last_call_va = 0x00424334u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424339u;
        fn_00492670(cpu, 0x00492670u);
        if (__builtin_expect(cpu->eip != 0x00424339u, 0)) cpu_run_trampoline(cpu, 0x00424339u);
L_00424339: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0042433c: ;
        cpu->ebx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00424341u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424346u;
        fn_004340d0(cpu, 0x004340d0u);
        if (__builtin_expect(cpu->eip != 0x00424346u, 0)) cpu_run_trampoline(cpu, 0x00424346u);
L_00424346: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x4c8728u);
        cpu->last_call_va = 0x0042434du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424352u;
        fn_004341a0(cpu, 0x004341a0u);
        if (__builtin_expect(cpu->eip != 0x00424352u, 0)) cpu_run_trampoline(cpu, 0x00424352u);
L_00424352: ;
        cpu->last_call_va = 0x00424352u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424357u;
        fn_004341d0(cpu, 0x004341d0u);
        if (__builtin_expect(cpu->eip != 0x00424357u, 0)) cpu_run_trampoline(cpu, 0x00424357u);
L_00424357: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x424690u);
        goto L_0042436a;
L_00424360: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x0u);
L_0042436a: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042437e;
        }
L_0042436e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xbfffffffu)); MEM32(cpu, _a) = _v; }
L_0042437e: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004243aa;
        }
L_00424382: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c8728u);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(((cpu->ecx * 8u) + 0x54f328u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004243a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004243a7u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x004243a7u, 0)) cpu_run_trampoline(cpu, 0x004243a7u);
L_004243a7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_004243aa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->last_call_va = 0x004243adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004243b2u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x004243b2u, 0)) cpu_run_trampoline(cpu, 0x004243b2u);
L_004243b2: ;
        goto L_00424604;
L_004243b7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x18u)), (uint32_t)(0x18u));
        if (CC_E(cpu)) {
            goto L_004243cd;
        }
L_004243c2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00424604;
        }
L_004243cd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->esi = (uint32_t)((cpu->edx + cpu->ecx));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004243ff;
        }
L_004243e3: ;
        cpu->last_call_va = 0x004243e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004243e8u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x004243e8u, 0)) cpu_run_trampoline(cpu, 0x004243e8u);
L_004243e8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->last_call_va = 0x004243ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004243f0u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x004243f0u, 0)) cpu_run_trampoline(cpu, 0x004243f0u);
L_004243f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->last_call_va = 0x004243f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004243f8u;
        fn_00422890(cpu, 0x00422890u);
        if (__builtin_expect(cpu->eip != 0x004243f8u, 0)) cpu_run_trampoline(cpu, 0x004243f8u);
L_004243f8: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
L_004243ff: ;
        cpu->ecx = (uint32_t)(0x1eu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x4c8728u);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042440fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424414u;
        fn_00423ed0(cpu, 0x00423ed0u);
        if (__builtin_expect(cpu->eip != 0x00424414u, 0)) cpu_run_trampoline(cpu, 0x00424414u);
L_00424414: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00424433;
        }
L_00424418: ;
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 8u) + 0x54f328u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c8728u);
        cpu->last_call_va = 0x0042442bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424430u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00424430u, 0)) cpu_run_trampoline(cpu, 0x00424430u);
L_00424430: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_00424433: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->ecx = (uint32_t)(0x4b4bf8u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x6du)));
        MEM32(cpu, (0x4b4bf8u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00424447u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042444cu;
        fn_00407e80(cpu, 0x00407e80u);
        if (__builtin_expect(cpu->eip != 0x0042444cu, 0)) cpu_run_trampoline(cpu, 0x0042444cu);
L_0042444c: ;
        cpu->last_call_va = 0x0042444cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424451u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00424451u, 0)) cpu_run_trampoline(cpu, 0x00424451u);
L_00424451: ;
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00424456u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042445bu;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x0042445bu, 0)) cpu_run_trampoline(cpu, 0x0042445bu);
L_0042445b: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042445du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424462u;
        fn_004233b0(cpu, 0x004233b0u);
        if (__builtin_expect(cpu->eip != 0x00424462u, 0)) cpu_run_trampoline(cpu, 0x00424462u);
L_00424462: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00424479;
        }
L_00424469: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_00424479: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->last_call_va = 0x0042447cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424481u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00424481u, 0)) cpu_run_trampoline(cpu, 0x00424481u);
L_00424481: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x48u)));
        cpu->last_call_va = 0x00424484u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424489u;
        fn_00423440(cpu, 0x00423440u);
        if (__builtin_expect(cpu->eip != 0x00424489u, 0)) cpu_run_trampoline(cpu, 0x00424489u);
L_00424489: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00424494u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424499u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00424499u, 0)) cpu_run_trampoline(cpu, 0x00424499u);
L_00424499: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f066cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00424489;
        }
L_004244a5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004244a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004244acu;
        fn_00423f10(cpu, 0x00423f10u);
        if (__builtin_expect(cpu->eip != 0x004244acu, 0)) cpu_run_trampoline(cpu, 0x004244acu);
L_004244ac: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042451d;
        }
L_004244b0: ;
        op_test8(cpu, MEM8(cpu, (0x4f066cu)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0042451d;
        }
L_004244b9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004244bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004244c1u;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x004244c1u, 0)) cpu_run_trampoline(cpu, 0x004244c1u);
L_004244c1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffef0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b166cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004244ceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004244d3u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004244d3u, 0)) cpu_run_trampoline(cpu, 0x004244d3u);
L_004244d3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004244fa;
        }
L_004244dd: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffef0u));
        cpu->ecx = (uint32_t)(0x4e5850u);
        cpu->last_call_va = 0x004244e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004244edu;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x004244edu, 0)) cpu_run_trampoline(cpu, 0x004244edu);
L_004244ed: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e5850u);
        cpu->last_call_va = 0x004244f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004244f7u;
        fn_00492670(cpu, 0x00492670u);
        if (__builtin_expect(cpu->eip != 0x004244f7u, 0)) cpu_run_trampoline(cpu, 0x004244f7u);
L_004244f7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004244fa: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c8728u);
        cpu->edx = (uint32_t)(0x4cca20u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffef0u));
        cpu->ebx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0042450fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424514u;
        fn_0041cc20(cpu, 0x0041cc20u);
        if (__builtin_expect(cpu->eip != 0x00424514u, 0)) cpu_run_trampoline(cpu, 0x00424514u);
L_00424514: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x4294e0u);
        goto L_00424527;
L_0042451d: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x0u);
L_00424527: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042453b;
        }
L_0042452b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x40u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xbfffffffu)); MEM32(cpu, _a) = _v; }
L_0042453b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->last_call_va = 0x0042453eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424543u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00424543u, 0)) cpu_run_trampoline(cpu, 0x00424543u);
L_00424543: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00424604;
        }
L_0042454b: ;
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c8728u);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 8u) + 0x54f328u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0042455eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424563u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00424563u, 0)) cpu_run_trampoline(cpu, 0x00424563u);
L_00424563: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_00424604;
L_0042456b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        cpu->esi = (uint32_t)((cpu->eax + cpu->edx));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x18u));
        if (CC_NE(cpu)) {
            goto L_00424595;
        }
L_00424587: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x4e5850u);
        cpu->last_call_va = 0x0042458eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424593u;
        fn_00436c00(cpu, 0x00436c00u);
        if (__builtin_expect(cpu->eip != 0x00424593u, 0)) cpu_run_trampoline(cpu, 0x00424593u);
L_00424593: ;
        goto L_004245e1;
L_00424595: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x19u));
        if (CC_NE(cpu)) {
            goto L_00424604;
        }
L_0042459a: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_004245b5;
        }
L_0042459f: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004245a1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004245a6u;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x004245a6u, 0)) cpu_run_trampoline(cpu, 0x004245a6u);
L_004245a6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff18u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6308u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        goto L_004245c9;
L_004245b5: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004245b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004245bcu;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x004245bcu, 0)) cpu_run_trampoline(cpu, 0x004245bcu);
L_004245bc: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff18u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b166cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
L_004245c9: ;
        cpu->last_call_va = 0x004245c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004245ceu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004245ceu, 0)) cpu_run_trampoline(cpu, 0x004245ceu);
L_004245ce: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff18u));
        cpu->ecx = (uint32_t)(0x4e5850u);
        cpu->last_call_va = 0x004245dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004245e1u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x004245e1u, 0)) cpu_run_trampoline(cpu, 0x004245e1u);
L_004245e1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e5850u);
        cpu->last_call_va = 0x004245e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004245ebu;
        fn_00492670(cpu, 0x00492670u);
        if (__builtin_expect(cpu->eip != 0x004245ebu, 0)) cpu_run_trampoline(cpu, 0x004245ebu);
L_004245eb: ;
        cpu->edx = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(0x1eu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edi = (uint32_t)(((cpu->edx * 8u) + 0x54f328u));
        op_rep_stosd(cpu);
L_00424604: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00424620;
        }
L_0042460b: ;
        cpu->last_call_va = 0x0042460bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424610u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x00424610u, 0)) cpu_run_trampoline(cpu, 0x00424610u);
L_00424610: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->last_call_va = 0x00424613u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424618u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00424618u, 0)) cpu_run_trampoline(cpu, 0x00424618u);
L_00424618: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->last_call_va = 0x0042461bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424620u;
        fn_00422890(cpu, 0x00422890u);
        if (__builtin_expect(cpu->eip != 0x00424620u, 0)) cpu_run_trampoline(cpu, 0x00424620u);
L_00424620: ;
        MEM32(cpu, (0x4e5a78u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0042462au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042462fu;
        fn_00408310(cpu, 0x00408310u);
        if (__builtin_expect(cpu->eip != 0x0042462fu, 0)) cpu_run_trampoline(cpu, 0x0042462fu);
L_0042462f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00425280(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00425280u: goto L_00425280;
        case 0x004252a5u: goto L_004252a5;
        default: cpu->eip = entry_eip; return;
    }
L_00425280: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a6cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0430u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0674u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f067cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0670u)));
        cpu->last_call_va = 0x004252a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004252a5u;
        fn_00445c20(cpu, 0x00445c20u);
        if (__builtin_expect(cpu->eip != 0x004252a5u, 0)) cpu_run_trampoline(cpu, 0x004252a5u);
L_004252a5: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004276d0(CPU* cpu, uint32_t entry_eip) {
L_004276d0: ;
        MEM32(cpu, (0x4f0684u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00429d60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00429d60u: goto L_00429d60;
        case 0x00429d6fu: goto L_00429d6f;
        case 0x00429d7bu: goto L_00429d7b;
        case 0x00429d88u: goto L_00429d88;
        case 0x00429d8fu: goto L_00429d8f;
        case 0x00429d9bu: goto L_00429d9b;
        case 0x00429da5u: goto L_00429da5;
        case 0x00429da9u: goto L_00429da9;
        case 0x00429db2u: goto L_00429db2;
        case 0x00429dd7u: goto L_00429dd7;
        case 0x00429deeu: goto L_00429dee;
        case 0x00429df9u: goto L_00429df9;
        case 0x00429e0du: goto L_00429e0d;
        case 0x00429e1du: goto L_00429e1d;
        case 0x00429e20u: goto L_00429e20;
        case 0x00429e2cu: goto L_00429e2c;
        case 0x00429e3cu: goto L_00429e3c;
        case 0x00429e49u: goto L_00429e49;
        case 0x00429e51u: goto L_00429e51;
        default: cpu->eip = entry_eip; return;
    }
L_00429d60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
L_00429d6f: ;
        cpu->edx = (uint32_t)(0x2bcu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00429d76u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429d7bu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00429d7bu, 0)) cpu_run_trampoline(cpu, 0x00429d7bu);
L_00429d7b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000001u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00429d83u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429d88u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00429d88u, 0)) cpu_run_trampoline(cpu, 0x00429d88u);
L_00429d88: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00429d6f;
        }
L_00429d8f: ;
        cpu->edx = (uint32_t)(0x2c8u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00429d96u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429d9bu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00429d9bu, 0)) cpu_run_trampoline(cpu, 0x00429d9bu);
L_00429d9b: ;
        cpu->ecx = (uint32_t)(0x10u);
        cpu->last_call_va = 0x00429da0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429da5u;
        fn_004087d0(cpu, 0x004087d0u);
        if (__builtin_expect(cpu->eip != 0x00429da5u, 0)) cpu_run_trampoline(cpu, 0x00429da5u);
L_00429da5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00429d7b;
        }
L_00429da9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a78u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00429d7b;
        }
L_00429db2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x84u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        fpu_push(cpu, MEMF64(cpu, (cpu->edx + 0x4e58d8u)));
        fpu_compare(cpu, FPU_ST(cpu, 0), MEMF64(cpu, (cpu->edx + 0x4e58d0u)));
        fpu_pop(cpu);
        SET_AX(cpu, (uint16_t)(fpu_fnstsw(cpu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00429e2c;
        }
L_00429dd7: ;
        fpu_push(cpu, MEMF64(cpu, (cpu->edx + 0x4e58d8u)));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) - (MEMF64(cpu, (0x4ab2d8u)));
        MEMF64(cpu, (cpu->edx + 0x4e58d8u)) = (double)(FPU_ST(cpu, 0));
        fpu_pop(cpu);
        cpu->last_call_va = 0x00429de9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429deeu;
        fn_00428ac0(cpu, 0x00428ac0u);
        if (__builtin_expect(cpu->eip != 0x00429deeu, 0)) cpu_run_trampoline(cpu, 0x00429deeu);
L_00429dee: ;
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * (MEMF64(cpu, (0x4ab300u)));
        cpu->last_call_va = 0x00429df4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429df9u;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x00429df9u, 0)) cpu_run_trampoline(cpu, 0x00429df9u);
L_00429df9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00429e08u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429e0du;
        fn_00429950(cpu, 0x00429950u);
        if (__builtin_expect(cpu->eip != 0x00429e0du, 0)) cpu_run_trampoline(cpu, 0x00429e0du);
L_00429e0d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->eax = (uint32_t)((cpu->esi + 0xfa00u));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00429e20;
        }
L_00429e1d: ;
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->eax);
L_00429e20: ;
        cpu->edx = (uint32_t)(0x2bcu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00429e27u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429e2cu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00429e2cu, 0)) cpu_run_trampoline(cpu, 0x00429e2cu);
L_00429e2c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xau);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00429e37u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429e3cu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00429e3cu, 0)) cpu_run_trampoline(cpu, 0x00429e3cu);
L_00429e3c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(0x10u);
        cpu->last_call_va = 0x00429e44u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429e49u;
        fn_004087f0(cpu, 0x004087f0u);
        if (__builtin_expect(cpu->eip != 0x00429e49u, 0)) cpu_run_trampoline(cpu, 0x00429e49u);
L_00429e49: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00429db2;
        }
L_00429e51: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        goto L_00429d7b;
}

void fn_0042bdb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042bdb0u: goto L_0042bdb0;
        case 0x0042bdd1u: goto L_0042bdd1;
        case 0x0042be03u: goto L_0042be03;
        case 0x0042be08u: goto L_0042be08;
        case 0x0042be0du: goto L_0042be0d;
        case 0x0042be12u: goto L_0042be12;
        case 0x0042be1eu: goto L_0042be1e;
        case 0x0042be24u: goto L_0042be24;
        case 0x0042be31u: goto L_0042be31;
        case 0x0042be3du: goto L_0042be3d;
        case 0x0042be58u: goto L_0042be58;
        case 0x0042be61u: goto L_0042be61;
        case 0x0042be65u: goto L_0042be65;
        case 0x0042be77u: goto L_0042be77;
        case 0x0042be82u: goto L_0042be82;
        case 0x0042be8au: goto L_0042be8a;
        case 0x0042be9cu: goto L_0042be9c;
        default: cpu->eip = entry_eip; return;
    }
L_0042bdb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x4ccab8u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0042be9c;
        }
L_0042bdd1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4ccb00u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)((cpu->ecx + cpu->edx + 0xfffffffbu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x2u));
        cpu->edi = (uint32_t)((cpu->ecx + cpu->edx + 0xfffffffbu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)((cpu->ecx + cpu->esi + 0x9u));
        cpu->ecx = (uint32_t)((cpu->eax + cpu->edi + 0x9u));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        if (CC_GE(cpu)) {
            goto L_0042be08;
        }
L_0042be03: ;
        cpu->esi = (uint32_t)(0x2u);
L_0042be08: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_0042be12;
        }
L_0042be0d: ;
        cpu->edi = (uint32_t)(0x2u);
L_0042be12: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)((cpu->eax + 0xfffffffeu));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0042be24;
        }
L_0042be1e: ;
        cpu->edx = (uint32_t)((cpu->eax + 0xfffffffdu));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
L_0042be24: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0042be3d;
        }
L_0042be31: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffdu)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
L_0042be3d: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ebx * 2u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ebx = (uint32_t)((cpu->ebx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0042be9c;
        }
L_0042be58: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
L_0042be61: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_0042be8a;
        }
L_0042be65: ;
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->eax + cpu->edi + 0x21u));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_0042be77: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        { uint32_t _a = (cpu->ecx); uint8_t _v = op_add8(cpu, MEM8(cpu, _a), (uint8_t)(DL(cpu))); MEM8(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2cu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042be77;
        }
L_0042be82: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
L_0042be8a: ;
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ebx = (uint32_t)((cpu->ebx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0042be61;
        }
L_0042be9c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0042d450(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d450u: goto L_0042d450;
        case 0x0042d469u: goto L_0042d469;
        case 0x0042d470u: goto L_0042d470;
        case 0x0042d477u: goto L_0042d477;
        case 0x0042d489u: goto L_0042d489;
        case 0x0042d490u: goto L_0042d490;
        case 0x0042d498u: goto L_0042d498;
        case 0x0042d4a1u: goto L_0042d4a1;
        case 0x0042d4bdu: goto L_0042d4bd;
        default: cpu->eip = entry_eip; return;
    }
L_0042d450: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x0042d464u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d469u;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x0042d469u, 0)) cpu_run_trampoline(cpu, 0x0042d469u);
L_0042d469: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0042d477;
        }
L_0042d470: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0042d477: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042d484u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d489u;
        fn_0042d290(cpu, 0x0042d290u);
        if (__builtin_expect(cpu->eip != 0x0042d489u, 0)) cpu_run_trampoline(cpu, 0x0042d489u);
L_0042d489: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0042d4a1;
        }
L_0042d490: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->last_call_va = 0x0042d493u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d498u;
        fn_0042d6c0(cpu, 0x0042d6c0u);
        if (__builtin_expect(cpu->eip != 0x0042d498u, 0)) cpu_run_trampoline(cpu, 0x0042d498u);
L_0042d498: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0042d4a1: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        { uint32_t _a = (cpu->eax + 0x14u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(CX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042d4b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d4bdu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0042d4bdu, 0)) cpu_run_trampoline(cpu, 0x0042d4bdu);
L_0042d4bd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0042e600(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042e600u: goto L_0042e600;
        case 0x0042e615u: goto L_0042e615;
        case 0x0042e62eu: goto L_0042e62e;
        default: cpu->eip = entry_eip; return;
    }
L_0042e600: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x200u)));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(DL(cpu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        if (CC_NE(cpu)) {
            goto L_0042e62e;
        }
L_0042e615: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d0u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f0be0u)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042e62e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d0u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f0b10u)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042faa0(CPU* cpu, uint32_t entry_eip) {
L_0042faa0: ;
        MEM32(cpu, (0x4f0d64u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f0d68u)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004317b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004317b0u: goto L_004317b0;
        case 0x004317d7u: goto L_004317d7;
        case 0x004317e3u: goto L_004317e3;
        case 0x004317f5u: goto L_004317f5;
        case 0x00431800u: goto L_00431800;
        case 0x0043180du: goto L_0043180d;
        case 0x0043182au: goto L_0043182a;
        case 0x00431844u: goto L_00431844;
        case 0x0043184cu: goto L_0043184c;
        case 0x00431854u: goto L_00431854;
        case 0x0043185au: goto L_0043185a;
        case 0x00431866u: goto L_00431866;
        case 0x0043186bu: goto L_0043186b;
        case 0x00431874u: goto L_00431874;
        case 0x00431882u: goto L_00431882;
        case 0x00431887u: goto L_00431887;
        case 0x00431892u: goto L_00431892;
        case 0x004318a7u: goto L_004318a7;
        case 0x004318b0u: goto L_004318b0;
        case 0x004318b5u: goto L_004318b5;
        default: cpu->eip = entry_eip; return;
    }
L_004317b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f0e28u)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4f0e2cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4f0e30u)) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab210u));
          cpu->last_call_va = 0x004317d1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004317d7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004317d7u, 0)) cpu_run_trampoline(cpu, 0x004317d7u); }
L_004317d7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f0d70u))));
        if (CC_NE(cpu)) {
            goto L_004318b0;
        }
L_004317e3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0e44u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f0e60u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00431866;
        }
L_004317f5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab234u)));
        cpu->edi = (uint32_t)(0x8000u);
L_00431800: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 8u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4b6b88u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0043180bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043180du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043180du, 0)) cpu_run_trampoline(cpu, 0x0043180du); }
L_0043180d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0e44u)));
        MEM16(cpu, (0x4f0e38u)) = (uint16_t)(AX(cpu));
        op_test32(cpu, MEM32(cpu, (0x4f0e38u)), (uint32_t)(cpu->edi));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0e60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 8u) + 0x4u)));
        if (CC_E(cpu)) {
            goto L_0043184c;
        }
L_0043182a: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0e28u)));
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (0x4f0e28u)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 8u) + 0x4u)));
        op_test32(cpu, MEM32(cpu, (0x4f0e50u)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0043185a;
        }
L_00431844: ;
        { uint32_t _a = (0x4f0e2cu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        goto L_0043185a;
L_0043184c: ;
        op_test32(cpu, MEM32(cpu, (0x4f0e50u)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0043185a;
        }
L_00431854: ;
        { uint32_t _a = (0x4f0e30u); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
L_0043185a: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x4f0e60u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + (cpu->eax * 8u))), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00431800;
        }
L_00431866: ;
        cpu->last_call_va = 0x00431866u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043186bu;
        fn_004316a0(cpu, 0x004316a0u);
        if (__builtin_expect(cpu->eip != 0x0043186bu, 0)) cpu_run_trampoline(cpu, 0x0043186bu);
L_0043186b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f1010u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004318a7;
        }
L_00431874: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f1014u)));
        cpu->ecx = (uint32_t)(0x1u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00431892;
        }
L_00431882: ;
        cpu->eax = (uint32_t)(0x4f1014u);
L_00431887: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00431887;
        }
L_00431892: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f100cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4b6788u)));
        MEM32(cpu, (0x4f0e34u)) = (uint32_t)(cpu->eax);
        goto L_004318b5;
L_004318a7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f0e34u)) = (uint32_t)(cpu->eax);
        goto L_004318b5;
L_004318b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0e34u)));
L_004318b5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0e30u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0e28u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0e2cu)));
        MEM32(cpu, (0x4f0e58u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f1008u)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4f0e50u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f0e54u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f0e5cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f1000u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f1004u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f100cu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00433460(CPU* cpu, uint32_t entry_eip) {
L_00433460: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b6d74u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        SET_AL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00433d20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00433d20u: goto L_00433d20;
        case 0x00433d2du: goto L_00433d2d;
        case 0x00433d42u: goto L_00433d42;
        case 0x00433d53u: goto L_00433d53;
        case 0x00433d5cu: goto L_00433d5c;
        case 0x00433d63u: goto L_00433d63;
        case 0x00433d68u: goto L_00433d68;
        case 0x00433d72u: goto L_00433d72;
        case 0x00433d7cu: goto L_00433d7c;
        case 0x00433d84u: goto L_00433d84;
        case 0x00433d88u: goto L_00433d88;
        case 0x00433d8du: goto L_00433d8d;
        case 0x00433d99u: goto L_00433d99;
        case 0x00433da1u: goto L_00433da1;
        case 0x00433da5u: goto L_00433da5;
        case 0x00433daau: goto L_00433daa;
        case 0x00433db4u: goto L_00433db4;
        case 0x00433db9u: goto L_00433db9;
        case 0x00433dbeu: goto L_00433dbe;
        case 0x00433dc2u: goto L_00433dc2;
        case 0x00433dc8u: goto L_00433dc8;
        case 0x00433dcdu: goto L_00433dcd;
        case 0x00433e08u: goto L_00433e08;
        case 0x00433e1eu: goto L_00433e1e;
        case 0x00433e29u: goto L_00433e29;
        case 0x00433e2du: goto L_00433e2d;
        case 0x00433e3eu: goto L_00433e3e;
        case 0x00433e43u: goto L_00433e43;
        case 0x00433e5cu: goto L_00433e5c;
        case 0x00433e73u: goto L_00433e73;
        case 0x00433e81u: goto L_00433e81;
        case 0x00433eb0u: goto L_00433eb0;
        case 0x00433ed8u: goto L_00433ed8;
        case 0x00433ee9u: goto L_00433ee9;
        case 0x00433f0bu: goto L_00433f0b;
        case 0x00433f0fu: goto L_00433f0f;
        case 0x00433f19u: goto L_00433f19;
        case 0x00433f2cu: goto L_00433f2c;
        case 0x00433f36u: goto L_00433f36;
        case 0x00433f3au: goto L_00433f3a;
        case 0x00433f3fu: goto L_00433f3f;
        case 0x00433f43u: goto L_00433f43;
        case 0x00433f4eu: goto L_00433f4e;
        case 0x00433f5au: goto L_00433f5a;
        case 0x00433f65u: goto L_00433f65;
        case 0x00433f6au: goto L_00433f6a;
        case 0x00433f6eu: goto L_00433f6e;
        case 0x00433f72u: goto L_00433f72;
        case 0x00433f7cu: goto L_00433f7c;
        case 0x00433f85u: goto L_00433f85;
        case 0x00433f9bu: goto L_00433f9b;
        case 0x00433fa9u: goto L_00433fa9;
        case 0x00433fb2u: goto L_00433fb2;
        case 0x00433fbbu: goto L_00433fbb;
        case 0x00433fcfu: goto L_00433fcf;
        case 0x00433fe4u: goto L_00433fe4;
        case 0x00433ff4u: goto L_00433ff4;
        case 0x00434004u: goto L_00434004;
        case 0x0043401au: goto L_0043401a;
        case 0x00434022u: goto L_00434022;
        case 0x00434059u: goto L_00434059;
        case 0x0043405eu: goto L_0043405e;
        case 0x00434060u: goto L_00434060;
        case 0x0043407bu: goto L_0043407b;
        case 0x00434086u: goto L_00434086;
        case 0x0043408bu: goto L_0043408b;
        case 0x0043408du: goto L_0043408d;
        case 0x00434092u: goto L_00434092;
        case 0x00434096u: goto L_00434096;
        case 0x004340a5u: goto L_004340a5;
        case 0x004340adu: goto L_004340ad;
        case 0x004340b7u: goto L_004340b7;
        case 0x004340bcu: goto L_004340bc;
        case 0x004340c7u: goto L_004340c7;
        default: cpu->eip = entry_eip; return;
    }
L_00433d20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x4u);
        cpu->last_call_va = 0x00433d28u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433d2du;
        fn_00410cf0(cpu, 0x00410cf0u);
        if (__builtin_expect(cpu->eip != 0x00433d2du, 0)) cpu_run_trampoline(cpu, 0x00433d2du);
L_00433d2d: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x51u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x553660u);
        op_rep_stosd(cpu);
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00433d42;
L_00433d42: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b729cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7294u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab068u));
          cpu->last_call_va = 0x00433d4du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433d53u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00433d53u, 0)) cpu_run_trampoline(cpu, 0x00433d53u); }
L_00433d53: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab060u));
          cpu->last_call_va = 0x00433d56u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433d5cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00433d5cu, 0)) cpu_run_trampoline(cpu, 0x00433d5cu); }
L_00433d5c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab05cu));
          cpu->last_call_va = 0x00433d5du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433d63u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00433d63u, 0)) cpu_run_trampoline(cpu, 0x00433d63u); }
L_00433d63: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_00433d68;
L_00433d68: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00433d72;
L_00433d72: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_00433d7c;
L_00433d7c: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00433d84;
L_00433d84: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00433da5;
        }
L_00433d88: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_00433d8d;
L_00433d8d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00433d99;
L_00433d99: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00433da1;
L_00433da1: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00433d88;
        }
L_00433da5: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_00433daa;
L_00433daa: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00433db4;
L_00433db4: ;
        cpu->last_call_va = 0x00433db4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433db9u;
        fn_00433cf0(cpu, 0x00433cf0u);
        if (__builtin_expect(cpu->eip != 0x00433db9u, 0)) cpu_run_trampoline(cpu, 0x00433db9u);
L_00433db9: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_00433dbe;
L_00433dbe: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00433dc8;
        }
L_00433dc2: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00433dc8: ;
        cpu->last_call_va = 0x00433dc8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433dcdu;
        fn_0043d250(cpu, 0x0043d250u);
        if (__builtin_expect(cpu->eip != 0x00433dcdu, 0)) cpu_run_trampoline(cpu, 0x00433dcdu);
L_00433dcd: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x30u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x2eu))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (0x4f6984u)) = (uint32_t)(cpu->eax);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x34u))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x32u))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f6988u)) = (uint32_t)(cpu->edx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x44u))));
        MEM8(cpu, (0x4f2544u)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)(0x551b40u);
L_00433e08: ;
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x5cu)));
        cpu->ecx = (uint32_t)(0x7u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x551e7cu));
        op_rep_stosd(cpu);
        if (CC_L(cpu)) {
            goto L_00433e08;
        }
L_00433e1e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4cb1ecu)));
        cpu->last_call_va = 0x00433e24u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433e29u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00433e29u, 0)) cpu_run_trampoline(cpu, 0x00433e29u);
L_00433e29: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00433e73;
        }
L_00433e2d: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x48u))));
        MEM8(cpu, (0x4f1274u)) = (uint8_t)(DL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x26u))));
        cpu->last_call_va = 0x00433e39u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433e3eu;
        fn_00433b20(cpu, 0x00433b20u);
        if (__builtin_expect(cpu->eip != 0x00433e3eu, 0)) cpu_run_trampoline(cpu, 0x00433e3eu);
L_00433e3e: ;
        cpu->eax = (uint32_t)(0x551b30u);
L_00433e43: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0xfffffff0u)) = (uint32_t)(0x0u);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x38u))));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e6cu));
        if (CC_L(cpu)) {
            goto L_00433e43;
        }
L_00433e5c: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4b6f84u))));
        MEM16(cpu, (cpu->esi + 0x18u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4b6f94u))));
        MEM16(cpu, (cpu->esi + 0x1au)) = (uint16_t)(AX(cpu));
        goto L_00433ed8;
L_00433e73: ;
        SET_CL(cpu, (uint8_t)(0x1cu));
        MEM8(cpu, (0x4f1274u)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x00433e7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433e81u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00433e81u, 0)) cpu_run_trampoline(cpu, 0x00433e81u);
L_00433e81: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5a98u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->edx * 2u) + 0x4b6f80u))));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(0x1du));
        MEM16(cpu, (cpu->esi + 0x18u)) = (uint16_t)(DX(cpu));
        cpu->last_call_va = 0x00433eabu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433eb0u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00433eb0u, 0)) cpu_run_trampoline(cpu, 0x00433eb0u);
L_00433eb0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5a98u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->edx * 2u) + 0x4b6f90u))));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM16(cpu, (cpu->esi + 0x1au)) = (uint16_t)(DX(cpu));
L_00433ed8: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x4au))));
        MEM32(cpu, (0x4f126cu)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00433ee4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433ee9u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00433ee9u, 0)) cpu_run_trampoline(cpu, 0x00433ee9u);
L_00433ee9: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x3u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->edi + 0x551b20u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00433f06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433f0bu;
        fn_00410cf0(cpu, 0x00410cf0u);
        if (__builtin_expect(cpu->eip != 0x00433f0bu, 0)) cpu_run_trampoline(cpu, 0x00433f0bu);
L_00433f0b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00433f3a;
        }
L_00433f0f: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x24u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00433f2c;
        }
L_00433f19: ;
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, ((cpu->eax * 4u) + 0x551b20u)) = (uint32_t)(0x2u);
L_00433f2c: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00433f31u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433f36u;
        fn_00410d00(cpu, 0x00410d00u);
        if (__builtin_expect(cpu->eip != 0x00433f36u, 0)) cpu_run_trampoline(cpu, 0x00433f36u);
L_00433f36: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00433f0f;
        }
L_00433f3a: ;
        cpu->last_call_va = 0x00433f3au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433f3fu;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00433f3fu, 0)) cpu_run_trampoline(cpu, 0x00433f3fu);
L_00433f3f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00433fb2;
        }
L_00433f43: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a9cu)));
        cpu->eax = (uint32_t)(0x551b30u);
L_00433f4e: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e6cu));
        if (CC_L(cpu)) {
            goto L_00433f4e;
        }
L_00433f5a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5aa8u)));
        cpu->last_call_va = 0x00433f60u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433f65u;
        fn_004054b0(cpu, 0x004054b0u);
        if (__builtin_expect(cpu->eip != 0x00433f65u, 0)) cpu_run_trampoline(cpu, 0x00433f65u);
L_00433f65: ;
        cpu->last_call_va = 0x00433f65u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433f6au;
        fn_00445e20(cpu, 0x00445e20u);
        if (__builtin_expect(cpu->eip != 0x00433f6au, 0)) cpu_run_trampoline(cpu, 0x00433f6au);
L_00433f6a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00433f72;
        }
L_00433f6e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00433f72: ;
        cpu->edx = (uint32_t)(0x553688u);
        cpu->edi = (uint32_t)(0x551bd4u);
L_00433f7c: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        cpu->eax = (uint32_t)(0x551bd4u);
        cpu->esi = (uint32_t)(cpu->edx);
L_00433f85: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_BL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551eb4u));
        if (CC_L(cpu)) {
            goto L_00433f85;
        }
L_00433f9b: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x5cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x24u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x551eb4u));
        if (CC_L(cpu)) {
            goto L_00433f7c;
        }
L_00433fa9: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00433fb2: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x40u))));
        cpu->last_call_va = 0x00433fb6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433fbbu;
        fn_004054b0(cpu, 0x004054b0u);
        if (__builtin_expect(cpu->eip != 0x00433fbbu, 0)) cpu_run_trampoline(cpu, 0x00433fbbu);
L_00433fbb: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(0x551b2cu);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x3au))));
        MEM32(cpu, (cpu->edi + 0x551b30u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebx + 0x14u));
L_00433fcf: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->eax + 0xffffffa4u)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e68u));
        if (CC_L(cpu)) {
            goto L_00433fcf;
        }
L_00433fe4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x551b2cu)));
        MEM32(cpu, (0x551b2cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x551b24u);
L_00433ff4: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0xffffffffu);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e60u));
        if (CC_L(cpu)) {
            goto L_00433ff4;
        }
L_00434004: ;
        cpu->edx = (uint32_t)(0xa8u);
        cpu->ecx = (uint32_t)(0x11u);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00434015u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043401au;
        fn_00410d90(cpu, 0x00410d90u);
        if (__builtin_expect(cpu->eip != 0x0043401au, 0)) cpu_run_trampoline(cpu, 0x0043401au);
L_0043401a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004340ad;
        }
L_00434022: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x3cu))));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x38u))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x551b24u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4cca8cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        cpu->eax = (uint32_t)(((cpu->eax * 4u) + 0x551b24u));
        if (CC_NE(cpu)) {
            goto L_00434060;
        }
L_00434059: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00434060;
        }
L_0043405e: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
L_00434060: ;
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u) + 0x551b24u));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b24u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00434092;
        }
L_0043407b: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e60u));
        if (CC_E(cpu)) {
            goto L_0043408d;
        }
L_00434086: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0043407b;
        }
L_0043408b: ;
        goto L_00434092;
L_0043408d: ;
        cpu->edi = (uint32_t)(0x1u);
L_00434092: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004340ad;
        }
L_00434096: ;
        cpu->edx = (uint32_t)(0xa8u);
        cpu->ecx = (uint32_t)(0x11u);
        cpu->last_call_va = 0x004340a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004340a5u;
        fn_00410d50(cpu, 0x00410d50u);
        if (__builtin_expect(cpu->eip != 0x004340a5u, 0)) cpu_run_trampoline(cpu, 0x004340a5u);
L_004340a5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00434022;
        }
L_004340ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f263cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004340bc;
        }
L_004340b7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_004340c7;
        }
L_004340bc: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x28u))));
        cpu->last_call_va = 0x004340c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004340c7u;
        fn_00433af0(cpu, 0x00433af0u);
        if (__builtin_expect(cpu->eip != 0x004340c7u, 0)) cpu_run_trampoline(cpu, 0x004340c7u);
L_004340c7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004366a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004366a0u: goto L_004366a0;
        case 0x004366c0u: goto L_004366c0;
        case 0x004366c2u: goto L_004366c2;
        case 0x004366cfu: goto L_004366cf;
        case 0x004366d1u: goto L_004366d1;
        case 0x004366dbu: goto L_004366db;
        case 0x004366e9u: goto L_004366e9;
        case 0x004366f1u: goto L_004366f1;
        case 0x004366ffu: goto L_004366ff;
        case 0x00436707u: goto L_00436707;
        case 0x0043670fu: goto L_0043670f;
        case 0x00436717u: goto L_00436717;
        case 0x0043671fu: goto L_0043671f;
        case 0x00436758u: goto L_00436758;
        case 0x0043675du: goto L_0043675d;
        case 0x00436766u: goto L_00436766;
        case 0x0043676bu: goto L_0043676b;
        case 0x00436775u: goto L_00436775;
        case 0x0043677eu: goto L_0043677e;
        case 0x00436783u: goto L_00436783;
        case 0x0043678du: goto L_0043678d;
        case 0x00436794u: goto L_00436794;
        case 0x00436796u: goto L_00436796;
        case 0x0043679eu: goto L_0043679e;
        case 0x004367cau: goto L_004367ca;
        case 0x004367ccu: goto L_004367cc;
        case 0x004367dau: goto L_004367da;
        case 0x004367e6u: goto L_004367e6;
        case 0x004367edu: goto L_004367ed;
        case 0x00436800u: goto L_00436800;
        case 0x00436803u: goto L_00436803;
        case 0x0043681fu: goto L_0043681f;
        case 0x00436824u: goto L_00436824;
        case 0x0043682du: goto L_0043682d;
        case 0x00436832u: goto L_00436832;
        case 0x0043683bu: goto L_0043683b;
        case 0x00436840u: goto L_00436840;
        case 0x0043684au: goto L_0043684a;
        case 0x00436853u: goto L_00436853;
        case 0x00436858u: goto L_00436858;
        case 0x00436862u: goto L_00436862;
        case 0x00436869u: goto L_00436869;
        case 0x0043686bu: goto L_0043686b;
        case 0x0043686fu: goto L_0043686f;
        case 0x00436880u: goto L_00436880;
        case 0x0043688eu: goto L_0043688e;
        default: cpu->eip = entry_eip; return;
    }
L_004366a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_G(cpu)) {
            goto L_004366c2;
        }
L_004366c0: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_004366c2: ;
        cpu->edx = (uint32_t)((cpu->ebx + cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        if (CC_G(cpu)) {
            goto L_004366d1;
        }
L_004366cf: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_004366d1: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0043688e;
        }
L_004366db: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0043688e;
        }
L_004366e9: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0043688e;
        }
L_004366f1: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0043688e;
        }
L_004366ff: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0043688e;
        }
L_00436707: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0043688e;
        }
L_0043670f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0043688e;
        }
L_00436717: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0043688e;
        }
L_0043671f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00436753u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436758u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x00436758u, 0)) cpu_run_trampoline(cpu, 0x00436758u);
L_00436758: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00436794;
        }
L_0043675d: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00436761u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436766u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x00436766u, 0)) cpu_run_trampoline(cpu, 0x00436766u);
L_00436766: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00436775;
        }
L_0043676b: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2f9u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00436794;
        }
L_00436775: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00436779u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043677eu;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0043677eu, 0)) cpu_run_trampoline(cpu, 0x0043677eu);
L_0043677e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0043678d;
        }
L_00436783: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2f8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00436794;
        }
L_0043678d: ;
        cpu->eax = (uint32_t)(0x1u);
        goto L_00436796;
L_00436794: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00436796: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043688e;
        }
L_0043679e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)((cpu->ecx + cpu->ecx));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->edx));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        if (CC_G(cpu)) {
            goto L_004367cc;
        }
L_004367ca: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_004367cc: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00436880;
        }
L_004367da: ;
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
L_004367e6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00436800;
        }
L_004367ed: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->ecx * 4u)));
        goto L_00436803;
L_00436800: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00436803: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00436824;
        }
L_0043681f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu))));
        if (CC_E(cpu)) {
            goto L_00436880;
        }
L_00436824: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00436828u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043682du;
        fn_0042b3b0(cpu, 0x0042b3b0u);
        if (__builtin_expect(cpu->eip != 0x0043682du, 0)) cpu_run_trampoline(cpu, 0x0043682du);
L_0043682d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00436869;
        }
L_00436832: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00436836u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043683bu;
        fn_0042b3b0(cpu, 0x0042b3b0u);
        if (__builtin_expect(cpu->eip != 0x0043683bu, 0)) cpu_run_trampoline(cpu, 0x0043683bu);
L_0043683b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0043684a;
        }
L_00436840: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2f9u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00436869;
        }
L_0043684a: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043684eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436853u;
        fn_0042b3b0(cpu, 0x0042b3b0u);
        if (__builtin_expect(cpu->eip != 0x00436853u, 0)) cpu_run_trampoline(cpu, 0x00436853u);
L_00436853: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00436862;
        }
L_00436858: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2f8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00436869;
        }
L_00436862: ;
        cpu->eax = (uint32_t)(0x1u);
        goto L_0043686b;
L_00436869: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0043686b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043688e;
        }
L_0043686f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004367e6;
        }
L_00436880: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_0043688e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_004378a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004378a0u: goto L_004378a0;
        case 0x004378a7u: goto L_004378a7;
        case 0x004378aeu: goto L_004378ae;
        case 0x004378b3u: goto L_004378b3;
        case 0x004378b8u: goto L_004378b8;
        case 0x004378bdu: goto L_004378bd;
        case 0x004378c2u: goto L_004378c2;
        case 0x004378c7u: goto L_004378c7;
        case 0x004378ceu: goto L_004378ce;
        case 0x004378d3u: goto L_004378d3;
        case 0x004378d8u: goto L_004378d8;
        case 0x004378ddu: goto L_004378dd;
        case 0x004378e2u: goto L_004378e2;
        default: cpu->eip = entry_eip; return;
    }
L_004378a0: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004378a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004378a7u;
        fn_0043e820(cpu, 0x0043e820u);
        if (__builtin_expect(cpu->eip != 0x004378a7u, 0)) cpu_run_trampoline(cpu, 0x004378a7u);
L_004378a7: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004378a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004378aeu;
        fn_0043e180(cpu, 0x0043e180u);
        if (__builtin_expect(cpu->eip != 0x004378aeu, 0)) cpu_run_trampoline(cpu, 0x004378aeu);
L_004378ae: ;
        cpu->last_call_va = 0x004378aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004378b3u;
        fn_004317b0(cpu, 0x004317b0u);
        if (__builtin_expect(cpu->eip != 0x004378b3u, 0)) cpu_run_trampoline(cpu, 0x004378b3u);
L_004378b3: ;
        cpu->last_call_va = 0x004378b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004378b8u;
        fn_0043f690(cpu, 0x0043f690u);
        if (__builtin_expect(cpu->eip != 0x004378b8u, 0)) cpu_run_trampoline(cpu, 0x004378b8u);
L_004378b8: ;
        cpu->last_call_va = 0x004378b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004378bdu;
        fn_00465090(cpu, 0x00465090u);
        if (__builtin_expect(cpu->eip != 0x004378bdu, 0)) cpu_run_trampoline(cpu, 0x004378bdu);
L_004378bd: ;
        cpu->last_call_va = 0x004378bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004378c2u;
        fn_00411880(cpu, 0x00411880u);
        if (__builtin_expect(cpu->eip != 0x004378c2u, 0)) cpu_run_trampoline(cpu, 0x004378c2u);
L_004378c2: ;
        cpu->last_call_va = 0x004378c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004378c7u;
        fn_00446bd0(cpu, 0x00446bd0u);
        if (__builtin_expect(cpu->eip != 0x004378c7u, 0)) cpu_run_trampoline(cpu, 0x004378c7u);
L_004378c7: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004378c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004378ceu;
        fn_0046ea90(cpu, 0x0046ea90u);
        if (__builtin_expect(cpu->eip != 0x004378ceu, 0)) cpu_run_trampoline(cpu, 0x004378ceu);
L_004378ce: ;
        cpu->last_call_va = 0x004378ceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004378d3u;
        fn_00448ca0(cpu, 0x00448ca0u);
        if (__builtin_expect(cpu->eip != 0x004378d3u, 0)) cpu_run_trampoline(cpu, 0x004378d3u);
L_004378d3: ;
        cpu->last_call_va = 0x004378d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004378d8u;
        fn_00463b60(cpu, 0x00463b60u);
        if (__builtin_expect(cpu->eip != 0x004378d8u, 0)) cpu_run_trampoline(cpu, 0x004378d8u);
L_004378d8: ;
        cpu->last_call_va = 0x004378d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004378ddu;
        fn_0041f2d0(cpu, 0x0041f2d0u);
        if (__builtin_expect(cpu->eip != 0x004378ddu, 0)) cpu_run_trampoline(cpu, 0x004378ddu);
L_004378dd: ;
        cpu->last_call_va = 0x004378ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004378e2u;
        fn_004656b0(cpu, 0x004656b0u);
        if (__builtin_expect(cpu->eip != 0x004378e2u, 0)) cpu_run_trampoline(cpu, 0x004378e2u);
L_004378e2: ;
        cpu->eip = 0x004203e0u; fn_004203e0(cpu, 0x004203e0u); return;
}

void fn_0043aae0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043aae0u: goto L_0043aae0;
        case 0x0043aaf1u: goto L_0043aaf1;
        case 0x0043aaf8u: goto L_0043aaf8;
        case 0x0043ab0bu: goto L_0043ab0b;
        case 0x0043ab1bu: goto L_0043ab1b;
        case 0x0043ab1eu: goto L_0043ab1e;
        case 0x0043ab23u: goto L_0043ab23;
        case 0x0043ab33u: goto L_0043ab33;
        case 0x0043ab3bu: goto L_0043ab3b;
        case 0x0043ab4fu: goto L_0043ab4f;
        case 0x0043ab69u: goto L_0043ab69;
        case 0x0043ab6eu: goto L_0043ab6e;
        case 0x0043ab79u: goto L_0043ab79;
        default: cpu->eip = entry_eip; return;
    }
L_0043aae0: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043ab79;
        }
L_0043aaf1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0043ab6e;
        }
L_0043aaf8: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7fffffffu)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->edx + 0x4u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043ab1e;
        }
L_0043ab0b: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043ab16u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ab1bu;
        fn_0043aed0(cpu, 0x0043aed0u);
        if (__builtin_expect(cpu->eip != 0x0043ab1bu, 0)) cpu_run_trampoline(cpu, 0x0043ab1bu);
L_0043ab1b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043ab1e: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0043ab33;
        }
L_0043ab23: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->ecx);
        goto L_0043ab3b;
L_0043ab33: ;
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->edx);
L_0043ab3b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0043ab69;
        }
L_0043ab4f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(0x100u);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_rep_movsd(cpu);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043ab69: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->esi);
L_0043ab6e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
L_0043ab79: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043baf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043baf0u: goto L_0043baf0;
        case 0x0043baf6u: goto L_0043baf6;
        case 0x0043bb19u: goto L_0043bb19;
        default: cpu->eip = entry_eip; return;
    }
L_0043baf0: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(0xffffu));
        if (CC_E(cpu)) {
            goto L_0043bb19;
        }
L_0043baf6: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4b8c70u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x4f6950u))));
        cpu->ecx = (uint32_t)((cpu->ecx + 0x4f6950u));
        SET_DL(cpu, (uint8_t)((uint8_t)(~(DL(cpu)))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(DL(cpu)))));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(AL(cpu));
L_0043bb19: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043cd10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043cd10u: goto L_0043cd10;
        case 0x0043cd28u: goto L_0043cd28;
        case 0x0043cd30u: goto L_0043cd30;
        case 0x0043cd3eu: goto L_0043cd3e;
        case 0x0043cd42u: goto L_0043cd42;
        case 0x0043cd4cu: goto L_0043cd4c;
        case 0x0043cd58u: goto L_0043cd58;
        case 0x0043cd60u: goto L_0043cd60;
        case 0x0043cd6au: goto L_0043cd6a;
        case 0x0043cd78u: goto L_0043cd78;
        case 0x0043cd7cu: goto L_0043cd7c;
        case 0x0043cd86u: goto L_0043cd86;
        case 0x0043cd92u: goto L_0043cd92;
        case 0x0043cd9bu: goto L_0043cd9b;
        default: cpu->eip = entry_eip; return;
    }
L_0043cd10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x551478u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0043cd58;
        }
L_0043cd28: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551478u));
        if (CC_E(cpu)) {
            goto L_0043cd9b;
        }
L_0043cd30: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043cd39u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cd3eu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0043cd3eu, 0)) cpu_run_trampoline(cpu, 0x0043cd3eu);
L_0043cd3e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043cd92;
        }
L_0043cd42: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551478u));
        if (CC_NE(cpu)) {
            goto L_0043cd30;
        }
L_0043cd4c: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0043cd58: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551478u));
        if (CC_E(cpu)) {
            goto L_0043cd9b;
        }
L_0043cd60: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0043cd7c;
        }
L_0043cd6a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043cd73u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cd78u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0043cd78u, 0)) cpu_run_trampoline(cpu, 0x0043cd78u);
L_0043cd78: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043cd92;
        }
L_0043cd7c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551478u));
        if (CC_NE(cpu)) {
            goto L_0043cd60;
        }
L_0043cd86: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0043cd92: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0043cd9b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0043dce0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043dce0u: goto L_0043dce0;
        case 0x0043dcedu: goto L_0043dced;
        case 0x0043dcf8u: goto L_0043dcf8;
        case 0x0043dd15u: goto L_0043dd15;
        case 0x0043dd2bu: goto L_0043dd2b;
        case 0x0043dd2fu: goto L_0043dd2f;
        case 0x0043dd31u: goto L_0043dd31;
        case 0x0043dd45u: goto L_0043dd45;
        default: cpu->eip = entry_eip; return;
    }
L_0043dce0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x4b66fcu);
        cpu->last_call_va = 0x0043dce8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043dcedu;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x0043dcedu, 0)) cpu_run_trampoline(cpu, 0x0043dcedu);
L_0043dced: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4f69c8u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0043dd15;
        }
L_0043dcf8: ;
        MEM32(cpu, (0x4f6a60u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f6a68u)) = (uint32_t)(0x4f6a68u);
        MEM32(cpu, (0x4f6a70u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043dd15: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x4f6a68u);
        MEM32(cpu, (0x4f6a60u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0043dd26u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043dd2bu;
        fn_0043dc80(cpu, 0x0043dc80u);
        if (__builtin_expect(cpu->eip != 0x0043dd2bu, 0)) cpu_run_trampoline(cpu, 0x0043dd2bu);
L_0043dd2b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043dd31;
        }
L_0043dd2f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043dd31: ;
        cpu->eax = (uint32_t)(0x4f6a78u);
        MEM32(cpu, (0x4f6a7cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a78u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043dd40u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043dd45u;
        fn_0043dd60(cpu, 0x0043dd60u);
        if (__builtin_expect(cpu->eip != 0x0043dd45u, 0)) cpu_run_trampoline(cpu, 0x0043dd45u);
L_0043dd45: ;
        MEM32(cpu, (0x4f6a5cu)) = (uint32_t)(0x43dc10u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043f410(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043f410u: goto L_0043f410;
        case 0x0043f463u: goto L_0043f463;
        case 0x0043f46cu: goto L_0043f46c;
        case 0x0043f482u: goto L_0043f482;
        case 0x0043f488u: goto L_0043f488;
        case 0x0043f49fu: goto L_0043f49f;
        default: cpu->eip = entry_eip; return;
    }
L_0043f410: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2bu);
        MEM32(cpu, (0x4f6dd8u)) = (uint32_t)(0x10u);
        MEM32(cpu, (0x4f6b18u)) = (uint32_t)(0x40u);
        MEM32(cpu, (0x4f6de4u)) = (uint32_t)(0x20u);
        MEM32(cpu, (0x4f6b1cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6b70u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6b4cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6b48u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6b50u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6b40u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6b6cu)) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab28cu));
          cpu->last_call_va = 0x0043f45du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f463u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043f463u, 0)) cpu_run_trampoline(cpu, 0x0043f463u); }
L_0043f463: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (0x4f6b68u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0043f482;
        }
L_0043f46c: ;
        MEM32(cpu, (0x4f6b78u)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f6b68u)) = (uint32_t)(0x2u);
        goto L_0043f488;
L_0043f482: ;
        MEM32(cpu, (0x4f6b78u)) = (uint32_t)(cpu->esi);
L_0043f488: ;
        MEM32(cpu, (0x4f6b40u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6b58u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6b5cu)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043f49au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f49fu;
        fn_0043f3a0(cpu, 0x0043f3a0u);
        if (__builtin_expect(cpu->eip != 0x0043f49fu, 0)) cpu_run_trampoline(cpu, 0x0043f49fu);
L_0043f49f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b78u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00440f10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00440f10u: goto L_00440f10;
        case 0x00440f38u: goto L_00440f38;
        case 0x00440f43u: goto L_00440f43;
        case 0x00440f55u: goto L_00440f55;
        case 0x00440f5cu: goto L_00440f5c;
        case 0x00440f61u: goto L_00440f61;
        case 0x00440f67u: goto L_00440f67;
        case 0x00440f69u: goto L_00440f69;
        case 0x00440f84u: goto L_00440f84;
        case 0x00440f98u: goto L_00440f98;
        case 0x00440fa2u: goto L_00440fa2;
        case 0x00440fa8u: goto L_00440fa8;
        case 0x00440fb2u: goto L_00440fb2;
        case 0x00440fbbu: goto L_00440fbb;
        case 0x00440fbdu: goto L_00440fbd;
        case 0x00440fc1u: goto L_00440fc1;
        case 0x00440fccu: goto L_00440fcc;
        case 0x00440ff2u: goto L_00440ff2;
        case 0x00441041u: goto L_00441041;
        case 0x0044104eu: goto L_0044104e;
        case 0x00441065u: goto L_00441065;
        case 0x0044106au: goto L_0044106a;
        case 0x00441089u: goto L_00441089;
        case 0x004410bau: goto L_004410ba;
        default: cpu->eip = entry_eip; return;
    }
L_00440f10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f70c4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00440f43;
        }
L_00440f38: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00440f43: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f6f30u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00440fa8;
        }
L_00440f55: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00440f61;
        }
L_00440f5c: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x10u)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00440f69;
        }
L_00440f61: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00440f55;
        }
L_00440f67: ;
        goto L_00440fa8;
L_00440f69: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x1u);
        { uint32_t _a = (cpu->eax + 0x8u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(CX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00440f98;
        }
L_00440f84: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        { uint32_t _a = (cpu->eax + 0x8u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfffeu)); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00440f98: ;
        { uint32_t _a = (cpu->eax + 0x8u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(CX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00440f98;
        }
L_00440fa2: ;
        MEM32(cpu, (0x4f70c4u)) = (uint32_t)(cpu->ecx);
L_00440fa8: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f6ef0u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00440fbb;
        }
L_00440fb2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (0x4f6ef0u)) = (uint32_t)(cpu->eax);
        goto L_00440fbd;
L_00440fbb: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00440fbd: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00440fcc;
        }
L_00440fc1: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00440fcc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fe0u);
        MEM16(cpu, (cpu->esi + 0x8u)) = (uint16_t)(CX(cpu));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fc0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x2u);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00440fedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440ff2u;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x00440ff2u, 0)) cpu_run_trampoline(cpu, 0x00440ff2u);
L_00440ff2: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffe000u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x1000u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffe000u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1000u)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        MEM32(cpu, (cpu->edx + 0x20u)) = (uint32_t)(0xffffffffu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(0x471a50u);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b8f10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->last_call_va = 0x0044103cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441041u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00441041u, 0)) cpu_run_trampoline(cpu, 0x00441041u);
L_00441041: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(0x471f30u);
        cpu->last_call_va = 0x00441049u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044104eu;
        fn_004656a0(cpu, 0x004656a0u);
        if (__builtin_expect(cpu->eip != 0x0044104eu, 0)) cpu_run_trampoline(cpu, 0x0044104eu);
L_0044104e: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x20u));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        cpu->eax = (uint32_t)(0x4b9842u);
        if (CC_NE(cpu)) {
            goto L_0044106a;
        }
L_00441065: ;
        cpu->eax = (uint32_t)(0x4b9840u);
L_0044106a: ;
        MEM32(cpu, (cpu->esi + 0x44u)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->esi + 0x40u)) = (uint16_t)(CX(cpu));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x2u);
        MEM32(cpu, (cpu->esi + 0x34u)) = (uint32_t)(0x5u);
        MEM32(cpu, (cpu->esi + 0x38u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x48u)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004410ba;
        }
L_00441089: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004410ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00444db0(CPU* cpu, uint32_t entry_eip) {
L_00444db0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f70ccu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        cpu->eax = (uint32_t)(0x4b6cf0u);
        MEM32(cpu, (cpu->ecx + 0x64u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f70ccu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        MEM32(cpu, (cpu->ecx + 0x64u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00446080(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00446080u: goto L_00446080;
        case 0x0044609fu: goto L_0044609f;
        case 0x004460acu: goto L_004460ac;
        case 0x004460e2u: goto L_004460e2;
        case 0x004460e5u: goto L_004460e5;
        case 0x00446100u: goto L_00446100;
        case 0x0044610du: goto L_0044610d;
        case 0x0044611au: goto L_0044611a;
        case 0x0044611fu: goto L_0044611f;
        case 0x00446127u: goto L_00446127;
        case 0x0044612du: goto L_0044612d;
        case 0x00446136u: goto L_00446136;
        case 0x0044613fu: goto L_0044613f;
        case 0x00446145u: goto L_00446145;
        case 0x0044614du: goto L_0044614d;
        case 0x00446157u: goto L_00446157;
        case 0x0044615bu: goto L_0044615b;
        case 0x0044615fu: goto L_0044615f;
        case 0x0044616cu: goto L_0044616c;
        case 0x00446171u: goto L_00446171;
        case 0x00446188u: goto L_00446188;
        case 0x0044618au: goto L_0044618a;
        case 0x004461b2u: goto L_004461b2;
        case 0x004461c7u: goto L_004461c7;
        case 0x004461f1u: goto L_004461f1;
        case 0x004461f8u: goto L_004461f8;
        case 0x00446200u: goto L_00446200;
        case 0x00446209u: goto L_00446209;
        case 0x0044620eu: goto L_0044620e;
        case 0x00446220u: goto L_00446220;
        case 0x0044622au: goto L_0044622a;
        case 0x00446237u: goto L_00446237;
        case 0x00446242u: goto L_00446242;
        default: cpu->eip = entry_eip; return;
    }
L_00446080: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x90u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541078u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00446242;
        }
L_0044609f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b91f4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_004460e2;
        }
L_004460ac: ;
        cpu->ecx = (uint32_t)(0x10u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x52a6c8u);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(0x52a6c8u);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b91f4u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x52a6c8u);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        goto L_004460e5;
L_004460e2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_004460e5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_sbb32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->last_call_va = 0x004460fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446100u;
        fn_0044ec50(cpu, 0x0044ec50u);
        if (__builtin_expect(cpu->eip != 0x00446100u, 0)) cpu_run_trampoline(cpu, 0x00446100u);
L_00446100: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->ebx = (uint32_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_00446237;
        }
L_0044610d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00446237;
        }
L_0044611a: ;
        cpu->last_call_va = 0x0044611au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044611fu;
        fn_00445f10(cpu, 0x00445f10u);
        if (__builtin_expect(cpu->eip != 0x0044611fu, 0)) cpu_run_trampoline(cpu, 0x0044611fu);
L_0044611f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00446237;
        }
L_00446127: ;
        if (CC_LE(cpu)) {
            goto L_00446237;
        }
L_0044612d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7u));
        if (CC_G(cpu)) {
            goto L_00446237;
        }
L_00446136: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d54u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00446145;
        }
L_0044613f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x28u));
          cpu->last_call_va = 0x00446142u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446145u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00446145u, 0)) cpu_run_trampoline(cpu, 0x00446145u); }
L_00446145: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        { uint32_t _t = MEM32(cpu, (0x4ab280u));
          cpu->last_call_va = 0x00446147u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044614du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044614du, 0)) cpu_run_trampoline(cpu, 0x0044614du); }
L_0044614d: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(0x4febf4u);
L_00446157: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0044615f;
        }
L_0044615b: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0044616c;
        }
L_0044615f: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x51fcu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x527bd4u));
        if (CC_L(cpu)) {
            goto L_00446157;
        }
L_0044616c: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x9u));
        if (CC_GE(cpu)) {
            goto L_0044618a;
        }
L_00446171: ;
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->edx = (uint32_t)(((cpu->eax * 4u) + 0x551b64u));
        cpu->last_call_va = 0x00446183u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446188u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x00446188u, 0)) cpu_run_trampoline(cpu, 0x00446188u);
L_00446188: ;
        goto L_004461b2;
L_0044618a: ;
        cpu->edi = (uint32_t)(0x4b9398u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_004461b2: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff70u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c8708u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004461c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004461c7u;
        fn_004912c0(cpu, 0x004912c0u);
        if (__builtin_expect(cpu->eip != 0x004461c7u, 0)) cpu_run_trampoline(cpu, 0x004461c7u);
L_004461c7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff70u));
        MEM32(cpu, (0x4f9934u)) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x446250u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x71u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab1b8u));
          cpu->last_call_va = 0x004461ebu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004461f1u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004461f1u, 0)) cpu_run_trampoline(cpu, 0x004461f1u); }
L_004461f1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab27cu));
          cpu->last_call_va = 0x004461f2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004461f8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004461f8u, 0)) cpu_run_trampoline(cpu, 0x004461f8u); }
L_004461f8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab280u));
          cpu->last_call_va = 0x004461fau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446200u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00446200u, 0)) cpu_run_trampoline(cpu, 0x00446200u); }
L_00446200: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f9934u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00446237;
        }
L_00446209: ;
        cpu->last_call_va = 0x00446209u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044620eu;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0044620eu, 0)) cpu_run_trampoline(cpu, 0x0044620eu);
L_0044620e: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0xau);
        op_idiv32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x5u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab064u));
          cpu->last_call_va = 0x0044621au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446220u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00446220u, 0)) cpu_run_trampoline(cpu, 0x00446220u); }
L_00446220: ;
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->last_call_va = 0x00446225u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044622au;
        fn_0044edf0(cpu, 0x0044edf0u);
        if (__builtin_expect(cpu->eip != 0x0044622au, 0)) cpu_run_trampoline(cpu, 0x0044622au);
L_0044622a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->ebx = (uint32_t)(0x1u);
        if (CC_NE(cpu)) {
            goto L_0044610d;
        }
L_00446237: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00446242: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_00447560(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00447560u: goto L_00447560;
        case 0x0044757eu: goto L_0044757e;
        case 0x00447586u: goto L_00447586;
        case 0x00447594u: goto L_00447594;
        case 0x00447597u: goto L_00447597;
        case 0x004475a2u: goto L_004475a2;
        case 0x004475a4u: goto L_004475a4;
        case 0x004475acu: goto L_004475ac;
        case 0x004475b4u: goto L_004475b4;
        case 0x004475b9u: goto L_004475b9;
        case 0x004475bcu: goto L_004475bc;
        case 0x004475c7u: goto L_004475c7;
        case 0x004475d4u: goto L_004475d4;
        case 0x004475e7u: goto L_004475e7;
        case 0x004475eeu: goto L_004475ee;
        case 0x004475f3u: goto L_004475f3;
        case 0x004475f8u: goto L_004475f8;
        case 0x004475ffu: goto L_004475ff;
        case 0x00447607u: goto L_00447607;
        case 0x0044760cu: goto L_0044760c;
        case 0x0044760eu: goto L_0044760e;
        case 0x00447616u: goto L_00447616;
        case 0x00447627u: goto L_00447627;
        case 0x0044762cu: goto L_0044762c;
        case 0x00447633u: goto L_00447633;
        case 0x00447643u: goto L_00447643;
        case 0x0044764cu: goto L_0044764c;
        case 0x00447662u: goto L_00447662;
        case 0x00447669u: goto L_00447669;
        case 0x00447672u: goto L_00447672;
        case 0x0044768bu: goto L_0044768b;
        case 0x00447691u: goto L_00447691;
        case 0x00447695u: goto L_00447695;
        case 0x0044769eu: goto L_0044769e;
        case 0x004476a1u: goto L_004476a1;
        case 0x004476aeu: goto L_004476ae;
        case 0x004476bau: goto L_004476ba;
        case 0x004476c4u: goto L_004476c4;
        case 0x004476c9u: goto L_004476c9;
        case 0x004476d8u: goto L_004476d8;
        case 0x004476e1u: goto L_004476e1;
        case 0x004476e9u: goto L_004476e9;
        case 0x004476f3u: goto L_004476f3;
        case 0x004476f8u: goto L_004476f8;
        case 0x00447702u: goto L_00447702;
        case 0x00447704u: goto L_00447704;
        case 0x0044770bu: goto L_0044770b;
        case 0x00447715u: goto L_00447715;
        case 0x00447728u: goto L_00447728;
        case 0x00447731u: goto L_00447731;
        case 0x00447738u: goto L_00447738;
        case 0x00447740u: goto L_00447740;
        case 0x00447744u: goto L_00447744;
        case 0x00447746u: goto L_00447746;
        case 0x00447749u: goto L_00447749;
        case 0x00447756u: goto L_00447756;
        case 0x0044775cu: goto L_0044775c;
        case 0x00447763u: goto L_00447763;
        case 0x00447771u: goto L_00447771;
        case 0x00447778u: goto L_00447778;
        case 0x0044777du: goto L_0044777d;
        case 0x0044778eu: goto L_0044778e;
        case 0x00447793u: goto L_00447793;
        case 0x0044779au: goto L_0044779a;
        case 0x004477a4u: goto L_004477a4;
        case 0x004477a8u: goto L_004477a8;
        case 0x004477afu: goto L_004477af;
        case 0x004477b6u: goto L_004477b6;
        case 0x004477b9u: goto L_004477b9;
        case 0x004477c0u: goto L_004477c0;
        case 0x004477d2u: goto L_004477d2;
        case 0x004477dbu: goto L_004477db;
        case 0x004477e4u: goto L_004477e4;
        case 0x004477efu: goto L_004477ef;
        case 0x004477f6u: goto L_004477f6;
        case 0x00447801u: goto L_00447801;
        case 0x0044780au: goto L_0044780a;
        case 0x00447818u: goto L_00447818;
        case 0x00447831u: goto L_00447831;
        default: cpu->eip = entry_eip; return;
    }
L_00447560: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00447831;
        }
L_0044757e: ;
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00447581u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447586u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x00447586u, 0)) cpu_run_trampoline(cpu, 0x00447586u);
L_00447586: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_00447597;
        }
L_00447594: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
L_00447597: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ebx);
        if (CC_LE(cpu)) {
            goto L_00447831;
        }
L_004475a2: ;
        goto L_004475ac;
L_004475a4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_004475ac: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00447831;
        }
L_004475b4: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004475bc;
        }
L_004475b9: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
L_004475bc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004475c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004475c7u;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x004475c7u, 0)) cpu_run_trampoline(cpu, 0x004475c7u);
L_004475c7: ;
        cpu->esi = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x18u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00447818;
        }
L_004475d4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        SET_CL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        SET_CL(cpu, (uint8_t)(op_neg8(cpu, CL(cpu))));
        cpu->ecx = (uint32_t)(op_sbb32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0044760e;
        }
L_004475e7: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004475e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004475eeu;
        fn_0044f360(cpu, 0x0044f360u);
        if (__builtin_expect(cpu->eip != 0x004475eeu, 0)) cpu_run_trampoline(cpu, 0x004475eeu);
L_004475ee: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0044760c;
        }
L_004475f3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_G(cpu)) {
            goto L_0044760c;
        }
L_004475f8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004475fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004475ffu;
        fn_0044f420(cpu, 0x0044f420u);
        if (__builtin_expect(cpu->eip != 0x004475ffu, 0)) cpu_run_trampoline(cpu, 0x004475ffu);
L_004475ff: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x20u));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0044760c;
        }
L_00447607: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3au));
        if (CC_LE(cpu)) {
            goto L_0044760e;
        }
L_0044760c: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0044760e: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004477e4;
        }
L_00447616: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4febf4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        cpu->ebx = (uint32_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_00447643;
        }
L_00447627: ;
        cpu->eax = (uint32_t)(0x4febf4u);
L_0044762c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x527bd4u));
        if (CC_GE(cpu)) {
            goto L_00447643;
        }
L_00447633: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x51fcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x51fcu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0044762c;
        }
L_00447643: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x9u));
        if (CC_GE(cpu)) {
            goto L_00447704;
        }
L_0044764c: ;
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->ebx * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x551b20u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00447704;
        }
L_00447662: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00447664u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447669u;
        fn_0044f360(cpu, 0x0044f360u);
        if (__builtin_expect(cpu->eip != 0x00447669u, 0)) cpu_run_trampoline(cpu, 0x00447669u);
L_00447669: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00447704;
        }
L_00447672: ;
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->ebx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x7u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(((cpu->ecx * 4u) + 0x4febe0u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00447686u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044768bu;
        fn_0044f400(cpu, 0x0044f400u);
        if (__builtin_expect(cpu->eip != 0x0044768bu, 0)) cpu_run_trampoline(cpu, 0x0044768bu);
L_0044768b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        if (CC_E(cpu)) {
            goto L_004476d8;
        }
L_00447691: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004476a1;
        }
L_00447695: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00447699u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044769eu;
        fn_0044c140(cpu, 0x0044c140u);
        if (__builtin_expect(cpu->eip != 0x0044769eu, 0)) cpu_run_trampoline(cpu, 0x0044769eu);
L_0044769e: ;
        { uint32_t _a = (cpu->ebp + 0xfffffff4u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
L_004476a1: ;
        op_cmp32(cpu, MEM32(cpu, (0x541074u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00447818;
        }
L_004476ae: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f7928u)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00447818;
        }
L_004476ba: ;
        cpu->ecx = (uint32_t)(0x420c50u);
        cpu->last_call_va = 0x004476bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004476c4u;
        fn_004084b0(cpu, 0x004084b0u);
        if (__builtin_expect(cpu->eip != 0x004476c4u, 0)) cpu_run_trampoline(cpu, 0x004476c4u);
L_004476c4: ;
        cpu->last_call_va = 0x004476c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004476c9u;
        fn_00420c60(cpu, 0x00420c60u);
        if (__builtin_expect(cpu->eip != 0x004476c9u, 0)) cpu_run_trampoline(cpu, 0x004476c9u);
L_004476c9: ;
        MEM32(cpu, (0x4b2410u)) = (uint32_t)(0x1u);
        goto L_00447818;
L_004476d8: ;
        op_cmp32(cpu, MEM32(cpu, (0x541074u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00447702;
        }
L_004476e1: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f7928u)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00447702;
        }
L_004476e9: ;
        cpu->ecx = (uint32_t)(0x420c50u);
        cpu->last_call_va = 0x004476eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004476f3u;
        fn_004084b0(cpu, 0x004084b0u);
        if (__builtin_expect(cpu->eip != 0x004476f3u, 0)) cpu_run_trampoline(cpu, 0x004476f3u);
L_004476f3: ;
        cpu->last_call_va = 0x004476f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004476f8u;
        fn_00420c60(cpu, 0x00420c60u);
        if (__builtin_expect(cpu->eip != 0x004476f8u, 0)) cpu_run_trampoline(cpu, 0x004476f8u);
L_004476f8: ;
        MEM32(cpu, (0x4b2410u)) = (uint32_t)(0x1u);
L_00447702: ;
        { uint32_t _a = (cpu->edi); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_00447704: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00447706u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044770bu;
        fn_0044f480(cpu, 0x0044f480u);
        if (__builtin_expect(cpu->eip != 0x0044770bu, 0)) cpu_run_trampoline(cpu, 0x0044770bu);
L_0044770b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00447710u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447715u;
        fn_0044f450(cpu, 0x0044f450u);
        if (__builtin_expect(cpu->eip != 0x00447715u, 0)) cpu_run_trampoline(cpu, 0x00447715u);
L_00447715: ;
        SET_DI(cpu, (uint16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00447723u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447728u;
        fn_0044f360(cpu, 0x0044f360u);
        if (__builtin_expect(cpu->eip != 0x00447728u, 0)) cpu_run_trampoline(cpu, 0x00447728u);
L_00447728: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004477b9;
        }
L_00447731: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00447733u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447738u;
        fn_0044f400(cpu, 0x0044f400u);
        if (__builtin_expect(cpu->eip != 0x00447738u, 0)) cpu_run_trampoline(cpu, 0x00447738u);
L_00447738: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->last_call_va = 0x0044773bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447740u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x00447740u, 0)) cpu_run_trampoline(cpu, 0x00447740u);
L_00447740: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004477b9;
        }
L_00447744: ;
        goto L_00447749;
L_00447746: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_00447749: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00447751u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447756u;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x00447756u, 0)) cpu_run_trampoline(cpu, 0x00447756u);
L_00447756: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004477af;
        }
L_0044775c: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x18u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004477af;
        }
L_00447763: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        SET_DL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004477af;
        }
L_00447771: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00447773u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447778u;
        fn_0044f360(cpu, 0x0044f360u);
        if (__builtin_expect(cpu->eip != 0x00447778u, 0)) cpu_run_trampoline(cpu, 0x00447778u);
L_00447778: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004477af;
        }
L_0044777d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4febf4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        cpu->edx = (uint32_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_004477a4;
        }
L_0044778e: ;
        cpu->eax = (uint32_t)(0x4febf4u);
L_00447793: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x527bd4u));
        if (CC_GE(cpu)) {
            goto L_004477a4;
        }
L_0044779a: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x51fcu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00447793;
        }
L_004477a4: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004477af;
        }
L_004477a8: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004477aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004477afu;
        fn_0044f400(cpu, 0x0044f400u);
        if (__builtin_expect(cpu->eip != 0x004477afu, 0)) cpu_run_trampoline(cpu, 0x004477afu);
L_004477af: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00447746;
        }
L_004477b6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
L_004477b9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004477bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004477c0u;
        fn_0044f400(cpu, 0x0044f400u);
        if (__builtin_expect(cpu->eip != 0x004477c0u, 0)) cpu_run_trampoline(cpu, 0x004477c0u);
L_004477c0: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffdcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004477cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004477d2u;
        fn_00447840(cpu, 0x00447840u);
        if (__builtin_expect(cpu->eip != 0x004477d2u, 0)) cpu_run_trampoline(cpu, 0x004477d2u);
L_004477d2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00447801;
        }
L_004477db: ;
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x1u);
        goto L_00447801;
L_004477e4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->last_call_va = 0x004477eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004477efu;
        fn_0044eae0(cpu, 0x0044eae0u);
        if (__builtin_expect(cpu->eip != 0x004477efu, 0)) cpu_run_trampoline(cpu, 0x004477efu);
L_004477ef: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x887700beu));
        if (CC_E(cpu)) {
            goto L_00447801;
        }
L_004477f6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->last_call_va = 0x004477fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447801u;
        fn_0044e430(cpu, 0x0044e430u);
        if (__builtin_expect(cpu->eip != 0x00447801u, 0)) cpu_run_trampoline(cpu, 0x00447801u);
L_00447801: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00447805u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044780au;
        fn_0044c140(cpu, 0x0044c140u);
        if (__builtin_expect(cpu->eip != 0x0044780au, 0)) cpu_run_trampoline(cpu, 0x0044780au);
L_0044780a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00447831;
        }
L_00447818: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_004475a4;
        }
L_00447831: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449930(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449930u: goto L_00449930;
        case 0x00449942u: goto L_00449942;
        case 0x00449951u: goto L_00449951;
        case 0x0044995cu: goto L_0044995c;
        case 0x0044996au: goto L_0044996a;
        case 0x0044996eu: goto L_0044996e;
        case 0x00449978u: goto L_00449978;
        case 0x0044997au: goto L_0044997a;
        case 0x0044998cu: goto L_0044998c;
        case 0x00449994u: goto L_00449994;
        case 0x0044999au: goto L_0044999a;
        case 0x004499a7u: goto L_004499a7;
        case 0x004499b1u: goto L_004499b1;
        default: cpu->eip = entry_eip; return;
    }
L_00449930: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0044995c;
        }
L_00449942: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0044995c;
        }
L_00449951: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_0044995c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541078u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044996e;
        }
L_0044996a: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        goto L_0044997a;
L_0044996e: ;
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->last_call_va = 0x00449973u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449978u;
        fn_0044d0d0(cpu, 0x0044d0d0u);
        if (__builtin_expect(cpu->eip != 0x00449978u, 0)) cpu_run_trampoline(cpu, 0x00449978u);
L_00449978: ;
        cpu->ecx = (uint32_t)(cpu->eax);
L_0044997a: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0044999a;
        }
L_0044998c: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_0044999a;
        }
L_00449994: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_0044999a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x8877015eu));
        if (CC_E(cpu)) {
            goto L_004499b1;
        }
L_004499a7: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004499b1: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b2e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b2e0u: goto L_0044b2e0;
        case 0x0044b30bu: goto L_0044b30b;
        case 0x0044b319u: goto L_0044b319;
        default: cpu->eip = entry_eip; return;
    }
L_0044b2e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9c48u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044b306u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b30bu;
        fn_0044b3c0(cpu, 0x0044b3c0u);
        if (__builtin_expect(cpu->eip != 0x0044b30bu, 0)) cpu_run_trampoline(cpu, 0x0044b30bu);
L_0044b30b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0044b314u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b319u;
        fn_0044fa00(cpu, 0x0044fa00u);
        if (__builtin_expect(cpu->eip != 0x0044b319u, 0)) cpu_run_trampoline(cpu, 0x0044b319u);
L_0044b319: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044bbb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044bbb0u: goto L_0044bbb0;
        case 0x0044bbc0u: goto L_0044bbc0;
        case 0x0044bbc6u: goto L_0044bbc6;
        case 0x0044bbceu: goto L_0044bbce;
        case 0x0044bbd5u: goto L_0044bbd5;
        case 0x0044bbdcu: goto L_0044bbdc;
        case 0x0044bbe2u: goto L_0044bbe2;
        case 0x0044bbe5u: goto L_0044bbe5;
        case 0x0044bbebu: goto L_0044bbeb;
        default: cpu->eip = entry_eip; return;
    }
L_0044bbb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044bbbbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bbc0u;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044bbc0u, 0)) cpu_run_trampoline(cpu, 0x0044bbc0u);
L_0044bbc0: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0044bbce;
        }
L_0044bbc6: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044bbce: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0xdu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044bbe5;
        }
L_0044bbd5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044bbe5;
        }
L_0044bbdc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044bbddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bbe2u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044bbe2u, 0)) cpu_run_trampoline(cpu, 0x0044bbe2u);
L_0044bbe2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0044bbe5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044bbe6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bbebu;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044bbebu, 0)) cpu_run_trampoline(cpu, 0x0044bbebu);
L_0044bbeb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044c550(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c550u: goto L_0044c550;
        case 0x0044c561u: goto L_0044c561;
        case 0x0044c567u: goto L_0044c567;
        case 0x0044c56fu: goto L_0044c56f;
        case 0x0044c573u: goto L_0044c573;
        case 0x0044c57bu: goto L_0044c57b;
        case 0x0044c57du: goto L_0044c57d;
        case 0x0044c583u: goto L_0044c583;
        case 0x0044c593u: goto L_0044c593;
        default: cpu->eip = entry_eip; return;
    }
L_0044c550: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044c55cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c561u;
        fn_0044c440(cpu, 0x0044c440u);
        if (__builtin_expect(cpu->eip != 0x0044c561u, 0)) cpu_run_trampoline(cpu, 0x0044c561u);
L_0044c561: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0044c57d;
        }
L_0044c567: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044c56au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c56fu;
        fn_0044c440(cpu, 0x0044c440u);
        if (__builtin_expect(cpu->eip != 0x0044c56fu, 0)) cpu_run_trampoline(cpu, 0x0044c56fu);
L_0044c56f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044c593;
        }
L_0044c573: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044c576u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c57bu;
        fn_0044c480(cpu, 0x0044c480u);
        if (__builtin_expect(cpu->eip != 0x0044c57bu, 0)) cpu_run_trampoline(cpu, 0x0044c57bu);
L_0044c57b: ;
        cpu->edi = (uint32_t)(cpu->eax);
L_0044c57d: ;
        { uint32_t _t = MEM32(cpu, (0x4ab2b0u));
          cpu->last_call_va = 0x0044c57du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c583u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044c583u, 0)) cpu_run_trampoline(cpu, 0x0044c583u); }
L_0044c583: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044c58eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c593u;
        fn_0044c300(cpu, 0x0044c300u);
        if (__builtin_expect(cpu->eip != 0x0044c593u, 0)) cpu_run_trampoline(cpu, 0x0044c593u);
L_0044c593: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0044d820(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d820u: goto L_0044d820;
        case 0x0044d82du: goto L_0044d82d;
        case 0x0044d837u: goto L_0044d837;
        case 0x0044d841u: goto L_0044d841;
        case 0x0044d848u: goto L_0044d848;
        case 0x0044d84au: goto L_0044d84a;
        case 0x0044d84eu: goto L_0044d84e;
        case 0x0044d855u: goto L_0044d855;
        case 0x0044d85eu: goto L_0044d85e;
        case 0x0044d862u: goto L_0044d862;
        case 0x0044d869u: goto L_0044d869;
        default: cpu->eip = entry_eip; return;
    }
L_0044d820: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x240u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0044d869;
        }
L_0044d82d: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x89u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044d848;
        }
L_0044d837: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x8au))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044d848;
        }
L_0044d841: ;
        cpu->eax = (uint32_t)(0x1u);
        goto L_0044d84a;
L_0044d848: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0044d84a: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044d869;
        }
L_0044d84e: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044d862;
        }
L_0044d855: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab090u));
          cpu->last_call_va = 0x0044d858u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d85eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044d85eu, 0)) cpu_run_trampoline(cpu, 0x0044d85eu); }
L_0044d85e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044d862: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab08cu));
          cpu->last_call_va = 0x0044d863u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d869u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044d869u, 0)) cpu_run_trampoline(cpu, 0x0044d869u); }
L_0044d869: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044e250(CPU* cpu, uint32_t entry_eip) {
L_0044e250: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044f300(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f300u: goto L_0044f300;
        case 0x0044f30du: goto L_0044f30d;
        case 0x0044f314u: goto L_0044f314;
        case 0x0044f320u: goto L_0044f320;
        case 0x0044f329u: goto L_0044f329;
        default: cpu->eip = entry_eip; return;
    }
L_0044f300: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044f314;
        }
L_0044f30d: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f314: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044f31bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f320u;
        fn_0044fc80(cpu, 0x0044fc80u);
        if (__builtin_expect(cpu->eip != 0x0044f320u, 0)) cpu_run_trampoline(cpu, 0x0044f320u);
L_0044f320: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_BL(cpu, (uint8_t)(AL(cpu)));
        cpu->last_call_va = 0x0044f324u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f329u;
        fn_0044f2e0(cpu, 0x0044f2e0u);
        if (__builtin_expect(cpu->eip != 0x0044f329u, 0)) cpu_run_trampoline(cpu, 0x0044f329u);
L_0044f329: ;
        SET_AL(cpu, (uint8_t)(BL(cpu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044fd30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044fd30u: goto L_0044fd30;
        case 0x0044fd3fu: goto L_0044fd3f;
        case 0x0044fd4du: goto L_0044fd4d;
        default: cpu->eip = entry_eip; return;
    }
L_0044fd30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044fd3au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fd3fu;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044fd3fu, 0)) cpu_run_trampoline(cpu, 0x0044fd3fu);
L_0044fd3f: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        MEM8(cpu, (cpu->eax)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044fd48u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fd4du;
        fn_0044fdc0(cpu, 0x0044fdc0u);
        if (__builtin_expect(cpu->eip != 0x0044fd4du, 0)) cpu_run_trampoline(cpu, 0x0044fd4du);
L_0044fd4d: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00450710(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00450710u: goto L_00450710;
        case 0x0045071eu: goto L_0045071e;
        case 0x00450722u: goto L_00450722;
        case 0x0045072cu: goto L_0045072c;
        case 0x00450733u: goto L_00450733;
        default: cpu->eip = entry_eip; return;
    }
L_00450710: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x00450719u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045071eu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0045071eu, 0)) cpu_run_trampoline(cpu, 0x0045071eu);
L_0045071e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045072c;
        }
L_00450722: ;
        MEM32(cpu, (0x5418acu)) = (uint32_t)(0x1u);
L_0045072c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045072eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450733u;
        fn_004045f0(cpu, 0x004045f0u);
        if (__builtin_expect(cpu->eip != 0x00450733u, 0)) cpu_run_trampoline(cpu, 0x00450733u);
L_00450733: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004528e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004528e0u: goto L_004528e0;
        case 0x004528edu: goto L_004528ed;
        case 0x00452903u: goto L_00452903;
        default: cpu->eip = entry_eip; return;
    }
L_004528e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x33u);
        cpu->last_call_va = 0x004528e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004528edu;
        fn_0046a980(cpu, 0x0046a980u);
        if (__builtin_expect(cpu->eip != 0x004528edu, 0)) cpu_run_trampoline(cpu, 0x004528edu);
L_004528ed: ;
        cpu->edx = (uint32_t)(0x452910u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(0x1eu);
        cpu->last_call_va = 0x004528feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452903u;
        fn_004817b0(cpu, 0x004817b0u);
        if (__builtin_expect(cpu->eip != 0x00452903u, 0)) cpu_run_trampoline(cpu, 0x00452903u);
L_00452903: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00454b40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00454b40u: goto L_00454b40;
        case 0x00454b58u: goto L_00454b58;
        case 0x00454b69u: goto L_00454b69;
        case 0x00454b8du: goto L_00454b8d;
        case 0x00454b91u: goto L_00454b91;
        case 0x00454b9bu: goto L_00454b9b;
        case 0x00454ba7u: goto L_00454ba7;
        case 0x00454bb6u: goto L_00454bb6;
        case 0x00454bbbu: goto L_00454bbb;
        case 0x00454be8u: goto L_00454be8;
        case 0x00454bf5u: goto L_00454bf5;
        case 0x00454c01u: goto L_00454c01;
        case 0x00454c10u: goto L_00454c10;
        case 0x00454c15u: goto L_00454c15;
        case 0x00454c39u: goto L_00454c39;
        case 0x00454c3du: goto L_00454c3d;
        case 0x00454c47u: goto L_00454c47;
        case 0x00454c53u: goto L_00454c53;
        case 0x00454c62u: goto L_00454c62;
        case 0x00454c67u: goto L_00454c67;
        case 0x00454c94u: goto L_00454c94;
        case 0x00454ca1u: goto L_00454ca1;
        case 0x00454cadu: goto L_00454cad;
        case 0x00454cbfu: goto L_00454cbf;
        case 0x00454cc4u: goto L_00454cc4;
        case 0x00454ce8u: goto L_00454ce8;
        case 0x00454cecu: goto L_00454cec;
        case 0x00454cf6u: goto L_00454cf6;
        case 0x00454d02u: goto L_00454d02;
        case 0x00454d11u: goto L_00454d11;
        case 0x00454d16u: goto L_00454d16;
        case 0x00454d43u: goto L_00454d43;
        case 0x00454d4fu: goto L_00454d4f;
        case 0x00454d56u: goto L_00454d56;
        case 0x00454d60u: goto L_00454d60;
        case 0x00454d6cu: goto L_00454d6c;
        case 0x00454d73u: goto L_00454d73;
        case 0x00454d7du: goto L_00454d7d;
        case 0x00454d81u: goto L_00454d81;
        case 0x00454d8bu: goto L_00454d8b;
        case 0x00454d96u: goto L_00454d96;
        case 0x00454d9fu: goto L_00454d9f;
        case 0x00454dbcu: goto L_00454dbc;
        case 0x00454dc3u: goto L_00454dc3;
        case 0x00454dcbu: goto L_00454dcb;
        case 0x00454dd5u: goto L_00454dd5;
        case 0x00454de0u: goto L_00454de0;
        case 0x00454de9u: goto L_00454de9;
        case 0x00454e06u: goto L_00454e06;
        case 0x00454e0bu: goto L_00454e0b;
        case 0x00454e20u: goto L_00454e20;
        case 0x00454e43u: goto L_00454e43;
        case 0x00454e47u: goto L_00454e47;
        case 0x00454e51u: goto L_00454e51;
        case 0x00454e59u: goto L_00454e59;
        case 0x00454e5fu: goto L_00454e5f;
        case 0x00454e62u: goto L_00454e62;
        case 0x00454e6du: goto L_00454e6d;
        case 0x00454e75u: goto L_00454e75;
        case 0x00454e7fu: goto L_00454e7f;
        case 0x00454e8au: goto L_00454e8a;
        case 0x00454e93u: goto L_00454e93;
        case 0x00454eaau: goto L_00454eaa;
        case 0x00454eb1u: goto L_00454eb1;
        case 0x00454eb5u: goto L_00454eb5;
        case 0x00454ebfu: goto L_00454ebf;
        case 0x00454ec7u: goto L_00454ec7;
        case 0x00454ecdu: goto L_00454ecd;
        case 0x00454ed0u: goto L_00454ed0;
        case 0x00454ed6u: goto L_00454ed6;
        case 0x00454edeu: goto L_00454ede;
        case 0x00454ee8u: goto L_00454ee8;
        case 0x00454ef3u: goto L_00454ef3;
        case 0x00454efcu: goto L_00454efc;
        case 0x00454f27u: goto L_00454f27;
        case 0x00454f2eu: goto L_00454f2e;
        case 0x00454f49u: goto L_00454f49;
        case 0x00454f50u: goto L_00454f50;
        default: cpu->eip = entry_eip; return;
    }
L_00454b40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00454bf5;
        }
L_00454b58: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00454b8d;
        }
L_00454b69: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00454c01;
        }
L_00454b8d: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00454bb6;
        }
L_00454b91: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00454bb6;
        }
L_00454b9b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00454bb6;
        }
L_00454ba7: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00454c01;
        }
L_00454bb6: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00454be8;
        }
L_00454bbb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00454c01;
        }
L_00454be8: ;
        cpu->edx = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00454bf0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00454bf5u;
        fn_00467c10(cpu, 0x00467c10u);
        if (__builtin_expect(cpu->eip != 0x00454bf5u, 0)) cpu_run_trampoline(cpu, 0x00454bf5u);
L_00454bf5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_00454c01: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00454cad;
        }
L_00454c10: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00454c39;
        }
L_00454c15: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00454cad;
        }
L_00454c39: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00454c62;
        }
L_00454c3d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00454c62;
        }
L_00454c47: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00454c62;
        }
L_00454c53: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00454cad;
        }
L_00454c62: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00454c94;
        }
L_00454c67: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00454cad;
        }
L_00454c94: ;
        cpu->edx = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00454c9cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00454ca1u;
        fn_00467e80(cpu, 0x00467e80u);
        if (__builtin_expect(cpu->eip != 0x00454ca1u, 0)) cpu_run_trampoline(cpu, 0x00454ca1u);
L_00454ca1: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_00454cad: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(CL(cpu));
        if (CC_E(cpu)) {
            goto L_00454d56;
        }
L_00454cbf: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00454ce8;
        }
L_00454cc4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00454d56;
        }
L_00454ce8: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00454d11;
        }
L_00454cec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00454d11;
        }
L_00454cf6: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00454d11;
        }
L_00454d02: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00454d56;
        }
L_00454d11: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00454d43;
        }
L_00454d16: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00454d56;
        }
L_00454d43: ;
        cpu->edx = (uint32_t)(0x4546e0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00454d4au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00454d4fu;
        fn_00451f20(cpu, 0x00451f20u);
        if (__builtin_expect(cpu->eip != 0x00454d4fu, 0)) cpu_run_trampoline(cpu, 0x00454d4fu);
L_00454d4f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00454d56: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00454d73;
        }
L_00454d60: ;
        cpu->edx = (uint32_t)(0x454f60u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00454d67u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00454d6cu;
        fn_00451f20(cpu, 0x00451f20u);
        if (__builtin_expect(cpu->eip != 0x00454d6cu, 0)) cpu_run_trampoline(cpu, 0x00454d6cu);
L_00454d6c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00454d73: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00454d81;
        }
L_00454d7d: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_00454d9f;
L_00454d81: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00454d96;
        }
L_00454d8b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        goto L_00454d9f;
L_00454d96: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
L_00454d9f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x100u));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00454eaa;
        }
L_00454dbc: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00454dcb;
        }
L_00454dc3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_00454de9;
L_00454dcb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00454de0;
        }
L_00454dd5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        goto L_00454de9;
L_00454de0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
L_00454de9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edi = (uint32_t)((cpu->esi + 0x104u));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00454eaa;
        }
L_00454e06: ;
        cpu->last_call_va = 0x00454e06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00454e0bu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x00454e0bu, 0)) cpu_run_trampoline(cpu, 0x00454e0bu);
L_00454e0b: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x180u);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00454e1bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00454e20u;
        fn_0046b900(cpu, 0x0046b900u);
        if (__builtin_expect(cpu->eip != 0x00454e20u, 0)) cpu_run_trampoline(cpu, 0x00454e20u);
L_00454e20: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->ecx);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00454e47;
        }
L_00454e43: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_00454e62;
L_00454e47: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00454e59;
        }
L_00454e51: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_00454e5f;
L_00454e59: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_00454e5f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00454e62: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00454e75;
        }
L_00454e6d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_00454e93;
L_00454e75: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00454e8a;
        }
L_00454e7f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_00454e93;
L_00454e8a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_00454e93: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xdfu))));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        goto L_00454f27;
L_00454eaa: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_00454eb5;
        }
L_00454eb1: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_00454ed0;
L_00454eb5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00454ec7;
        }
L_00454ebf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_00454ecd;
L_00454ec7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_00454ecd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00454ed0: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00454ede;
        }
L_00454ed6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_00454efc;
L_00454ede: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00454ef3;
        }
L_00454ee8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_00454efc;
L_00454ef3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_00454efc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xf4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_CH(cpu, (uint8_t)(op_or8(cpu, CH(cpu), (uint8_t)(0x20u))));
        { uint32_t _a = (cpu->esi + 0x2e8u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x20u)); MEM8(cpu, _a) = _v; }
        MEM32(cpu, (cpu->esi + 0x1acu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
L_00454f27: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00454f29u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00454f2eu;
        fn_0046c920(cpu, 0x0046c920u);
        if (__builtin_expect(cpu->eip != 0x00454f2eu, 0)) cpu_run_trampoline(cpu, 0x00454f2eu);
L_00454f2e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x454b40u);
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0x3fu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00454f44u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00454f49u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00454f49u, 0)) cpu_run_trampoline(cpu, 0x00454f49u);
L_00454f49: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00454f4bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00454f50u;
        fn_00454f80(cpu, 0x00454f80u);
        if (__builtin_expect(cpu->eip != 0x00454f50u, 0)) cpu_run_trampoline(cpu, 0x00454f50u);
L_00454f50: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00456bf0(CPU* cpu, uint32_t entry_eip) {
L_00456bf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x1u))));
        SET_SI(cpu, (uint16_t)(op_shr16(cpu, SI(cpu), (uint8_t)(0x1u))));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(SI(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004587a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004587a0u: goto L_004587a0;
        case 0x004587b7u: goto L_004587b7;
        case 0x004587bfu: goto L_004587bf;
        case 0x004587e9u: goto L_004587e9;
        case 0x0045880eu: goto L_0045880e;
        case 0x00458813u: goto L_00458813;
        case 0x00458817u: goto L_00458817;
        case 0x00458820u: goto L_00458820;
        case 0x00458834u: goto L_00458834;
        case 0x00458849u: goto L_00458849;
        case 0x0045886du: goto L_0045886d;
        case 0x00458872u: goto L_00458872;
        case 0x00458876u: goto L_00458876;
        case 0x00458885u: goto L_00458885;
        case 0x00458890u: goto L_00458890;
        default: cpu->eip = entry_eip; return;
    }
L_004587a0: ;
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
            goto L_00458890;
        }
L_004587b7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00458834;
        }
L_004587bf: ;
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
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(0xfu)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        goto L_0045880e;
L_004587e9: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ebp = (uint32_t)(op_shl32(cpu, cpu->ebp, (uint8_t)(0x10u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
L_0045880e: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_004587e9;
        }
L_00458813: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        if (CC_E(cpu)) {
            goto L_00458820;
        }
L_00458817: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
L_00458820: ;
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
L_00458834: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_0045886d;
L_00458849: ;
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
L_0045886d: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_00458849;
        }
L_00458872: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        if (CC_E(cpu)) {
            goto L_00458885;
        }
L_00458876: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
L_00458885: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
L_00458890: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045bd20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045bd20u: goto L_0045bd20;
        case 0x0045bd32u: goto L_0045bd32;
        case 0x0045bd42u: goto L_0045bd42;
        case 0x0045bd4au: goto L_0045bd4a;
        case 0x0045bd4eu: goto L_0045bd4e;
        case 0x0045bd62u: goto L_0045bd62;
        case 0x0045bd70u: goto L_0045bd70;
        case 0x0045bd87u: goto L_0045bd87;
        case 0x0045bd8fu: goto L_0045bd8f;
        case 0x0045bd9bu: goto L_0045bd9b;
        case 0x0045bda3u: goto L_0045bda3;
        case 0x0045bdbcu: goto L_0045bdbc;
        case 0x0045bdd2u: goto L_0045bdd2;
        case 0x0045bddau: goto L_0045bdda;
        case 0x0045bde5u: goto L_0045bde5;
        case 0x0045be19u: goto L_0045be19;
        case 0x0045be20u: goto L_0045be20;
        case 0x0045be28u: goto L_0045be28;
        case 0x0045be33u: goto L_0045be33;
        case 0x0045be5cu: goto L_0045be5c;
        case 0x0045be63u: goto L_0045be63;
        case 0x0045be6eu: goto L_0045be6e;
        case 0x0045be80u: goto L_0045be80;
        case 0x0045be8eu: goto L_0045be8e;
        case 0x0045be96u: goto L_0045be96;
        case 0x0045bea5u: goto L_0045bea5;
        case 0x0045bed9u: goto L_0045bed9;
        case 0x0045bee0u: goto L_0045bee0;
        case 0x0045bee4u: goto L_0045bee4;
        case 0x0045beefu: goto L_0045beef;
        case 0x0045bef2u: goto L_0045bef2;
        case 0x0045bf1bu: goto L_0045bf1b;
        default: cpu->eip = entry_eip; return;
    }
L_0045bd20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0045bd62;
        }
L_0045bd32: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        cpu->ebx = (uint32_t)((cpu->edi + cpu->ecx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0045bd4e;
        }
L_0045bd42: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0045bf1b;
        }
L_0045bd4a: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(cpu->esi);
L_0045bd4e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x4f0c9cu)))));
        goto L_0045bd87;
L_0045bd62: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edi = (uint32_t)((cpu->esi + cpu->ecx));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0045bf1b;
        }
L_0045bd70: ;
        cpu->esi = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x4f0c9cu)))));
L_0045bd87: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0045be63;
        }
L_0045bd8f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0045bdbc;
        }
L_0045bd9b: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0045bf1b;
        }
L_0045bda3: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        goto L_0045be80;
L_0045bdbc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x5424e4u)))));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->esi * 2u)));
        op_test8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0045be20;
        }
L_0045bdd2: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0045bf1b;
        }
L_0045bdda: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
L_0045bde5: ;
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->edx)) = (uint16_t)(SI(cpu));
        cpu->esi = (uint32_t)((cpu->eax + 0x2u));
        cpu->edi = (uint32_t)((cpu->edx + 0x2u));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0045bde5;
        }
L_0045be19: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0045be20: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0045bf1b;
        }
L_0045be28: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
L_0045be33: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0045be33;
        }
L_0045be5c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0045be63: ;
        cpu->ecx = (uint32_t)((cpu->ebx + cpu->edx));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0045bf1b;
        }
L_0045be6e: ;
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
L_0045be80: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->esi * 2u)));
        op_test8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0045bee0;
        }
L_0045be8e: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0045bf1b;
        }
L_0045be96: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebx + cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
L_0045bea5: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->esi = (uint32_t)((cpu->eax + 0x2u));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)((cpu->edx + 0x2u));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0045bea5;
        }
L_0045bed9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0045bee0: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0045bf1b;
        }
L_0045bee4: ;
        cpu->esi = (uint32_t)((cpu->ebx + cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->esi);
        goto L_0045bef2;
L_0045beef: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
L_0045bef2: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0045beef;
        }
L_0045bf1b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0045dcf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045dcf0u: goto L_0045dcf0;
        case 0x0045dcfau: goto L_0045dcfa;
        default: cpu->eip = entry_eip; return;
    }
L_0045dcf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54cb10u);
        cpu->last_call_va = 0x0045dcf5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045dcfau;
        fn_00465630(cpu, 0x00465630u);
        if (__builtin_expect(cpu->eip != 0x0045dcfau, 0)) cpu_run_trampoline(cpu, 0x0045dcfau);
L_0045dcfa: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045f150(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045f150u: goto L_0045f150;
        case 0x0045f175u: goto L_0045f175;
        case 0x0045f184u: goto L_0045f184;
        case 0x0045f193u: goto L_0045f193;
        case 0x0045f19au: goto L_0045f19a;
        case 0x0045f1a6u: goto L_0045f1a6;
        case 0x0045f1aau: goto L_0045f1aa;
        case 0x0045f1b1u: goto L_0045f1b1;
        case 0x0045f1bau: goto L_0045f1ba;
        case 0x0045f1c5u: goto L_0045f1c5;
        case 0x0045f1ebu: goto L_0045f1eb;
        case 0x0045f1f5u: goto L_0045f1f5;
        case 0x0045f212u: goto L_0045f212;
        case 0x0045f2b0u: goto L_0045f2b0;
        case 0x0045f2bbu: goto L_0045f2bb;
        case 0x0045f2c3u: goto L_0045f2c3;
        case 0x0045f2d0u: goto L_0045f2d0;
        case 0x0045f2d9u: goto L_0045f2d9;
        case 0x0045f2e4u: goto L_0045f2e4;
        case 0x0045f2e8u: goto L_0045f2e8;
        case 0x0045f308u: goto L_0045f308;
        case 0x0045f311u: goto L_0045f311;
        case 0x0045f326u: goto L_0045f326;
        case 0x0045f32fu: goto L_0045f32f;
        case 0x0045f342u: goto L_0045f342;
        case 0x0045f34du: goto L_0045f34d;
        case 0x0045f357u: goto L_0045f357;
        case 0x0045f35eu: goto L_0045f35e;
        case 0x0045f385u: goto L_0045f385;
        case 0x0045f389u: goto L_0045f389;
        case 0x0045f3a1u: goto L_0045f3a1;
        case 0x0045f3a8u: goto L_0045f3a8;
        case 0x0045f3b1u: goto L_0045f3b1;
        case 0x0045f3c0u: goto L_0045f3c0;
        default: cpu->eip = entry_eip; return;
    }
L_0045f150: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045f3c0;
        }
L_0045f175: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffff8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x36u));
        if (CC_A(cpu)) {
            goto L_0045f3b1;
        }
L_0045f184: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x45f3e0u))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x45f3ccu))) {
            case 0x0045f193u: goto L_0045f193;
            case 0x0045f1bau: goto L_0045f1ba;
            case 0x0045f2d9u: goto L_0045f2d9;
            case 0x0045f32fu: goto L_0045f32f;
            case 0x0045f3b1u: goto L_0045f3b1;
            case 0x00498d00u: cpu->eip = 0x00498d00u; fn_004336e0(cpu, 0x00498d00u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x45f3ccu))); return;
        }
L_0045f193: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045f195u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f19au;
        fn_004054c0(cpu, 0x004054c0u);
        if (__builtin_expect(cpu->eip != 0x0045f19au, 0)) cpu_run_trampoline(cpu, 0x0045f19au);
L_0045f19a: ;
        { uint32_t _a = (cpu->ebx + 0x4au); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x4au))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0045f1aa;
        }
L_0045f1a6: ;
        MEM16(cpu, (cpu->ebx + 0x4au)) = (uint16_t)(AX(cpu));
L_0045f1aa: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045f1acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f1b1u;
        fn_0042e290(cpu, 0x0042e290u);
        if (__builtin_expect(cpu->eip != 0x0045f1b1u, 0)) cpu_run_trampoline(cpu, 0x0045f1b1u);
L_0045f1b1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0045f1ba: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + 0x4cu)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0045f3c0;
        }
L_0045f1c5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x45f0e0u);
        cpu->ecx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x0045f1e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f1ebu;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0045f1ebu, 0)) cpu_run_trampoline(cpu, 0x0045f1ebu);
L_0045f1eb: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045f3c0;
        }
L_0045f1f5: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x4au))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 4u) + 0x4bb8f0u))));
        MEM16(cpu, (cpu->ebx + 0x4cu)) = (uint16_t)(CX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4bb920u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045f20du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f212u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0045f212u, 0)) cpu_run_trampoline(cpu, 0x0045f212u);
L_0045f212: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xd8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xd8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x200000u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x100a00u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebx + 0x4cu));
        MEM32(cpu, (cpu->esi + 0x84u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebx + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        MEM32(cpu, (cpu->edx + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x4au))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4bb908u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4bb8f0u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->ebx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        op_idiv32(cpu, cpu->ebx);
        cpu->edx = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045f2abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f2b0u;
        fn_0043e9b0(cpu, 0x0043e9b0u);
        if (__builtin_expect(cpu->eip != 0x0045f2b0u, 0)) cpu_run_trampoline(cpu, 0x0045f2b0u);
L_0045f2b0: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x0045f2b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f2bbu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0045f2bbu, 0)) cpu_run_trampoline(cpu, 0x0045f2bbu);
L_0045f2bb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045f3c0;
        }
L_0045f2c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        SET_DL(cpu, (uint8_t)(op_xor8(cpu, DL(cpu), (uint8_t)(DL(cpu)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        cpu->last_call_va = 0x0045f2cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f2d0u;
        fn_0047f470(cpu, 0x0047f470u);
        if (__builtin_expect(cpu->eip != 0x0045f2d0u, 0)) cpu_run_trampoline(cpu, 0x0045f2d0u);
L_0045f2d0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0045f2d9: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x0045f2dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f2e4u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0045f2e4u, 0)) cpu_run_trampoline(cpu, 0x0045f2e4u);
L_0045f2e4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045f311;
        }
L_0045f2e8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x3cu);
        cpu->last_call_va = 0x0045f303u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f308u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0045f308u, 0)) cpu_run_trampoline(cpu, 0x0045f308u);
L_0045f308: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0045f311: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x58u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x3cu);
        cpu->last_call_va = 0x0045f321u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f326u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0045f326u, 0)) cpu_run_trampoline(cpu, 0x0045f326u);
L_0045f326: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0045f32f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0045f3a1;
        }
L_0045f342: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x198u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0045f3a1;
        }
L_0045f34d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045f3c0;
        }
L_0045f357: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0045f3c0;
        }
L_0045f35e: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4cb1e8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x18u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x14u)));
        cpu->last_call_va = 0x0045f380u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f385u;
        fn_0047dc30(cpu, 0x0047dc30u);
        if (__builtin_expect(cpu->eip != 0x0045f385u, 0)) cpu_run_trampoline(cpu, 0x0045f385u);
L_0045f385: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045f3c0;
        }
L_0045f389: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x198u)));
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xfdu))));
        MEM32(cpu, (cpu->esi + 0x198u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0045f3a1: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045f3a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f3a8u;
        fn_00402fc0(cpu, 0x00402fc0u);
        if (__builtin_expect(cpu->eip != 0x0045f3a8u, 0)) cpu_run_trampoline(cpu, 0x0045f3a8u);
L_0045f3a8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0045f3b1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0045f3bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f3c0u;
        fn_00403960(cpu, 0x00403960u);
        if (__builtin_expect(cpu->eip != 0x0045f3c0u, 0)) cpu_run_trampoline(cpu, 0x0045f3c0u);
L_0045f3c0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00460060(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00460060u: goto L_00460060;
        case 0x00460068u: goto L_00460068;
        case 0x0046006cu: goto L_0046006c;
        case 0x00460075u: goto L_00460075;
        case 0x0046007fu: goto L_0046007f;
        case 0x0046008du: goto L_0046008d;
        case 0x00460097u: goto L_00460097;
        case 0x00460113u: goto L_00460113;
        case 0x00460121u: goto L_00460121;
        case 0x0046012cu: goto L_0046012c;
        case 0x00460133u: goto L_00460133;
        case 0x0046013bu: goto L_0046013b;
        case 0x0046015du: goto L_0046015d;
        case 0x00460162u: goto L_00460162;
        case 0x00460175u: goto L_00460175;
        case 0x00460183u: goto L_00460183;
        case 0x0046018bu: goto L_0046018b;
        case 0x004601a2u: goto L_004601a2;
        case 0x004601a8u: goto L_004601a8;
        default: cpu->eip = entry_eip; return;
    }
L_00460060: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0046006c;
        }
L_00460068: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046006c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00460070u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460075u;
        fn_0045ff00(cpu, 0x0045ff00u);
        if (__builtin_expect(cpu->eip != 0x00460075u, 0)) cpu_run_trampoline(cpu, 0x00460075u);
L_00460075: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046007au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046007fu;
        fn_0045ff30(cpu, 0x0045ff30u);
        if (__builtin_expect(cpu->eip != 0x0046007fu, 0)) cpu_run_trampoline(cpu, 0x0046007fu);
L_0046007f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00460088u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046008du;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x0046008du, 0)) cpu_run_trampoline(cpu, 0x0046008du);
L_0046008d: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004601a8;
        }
L_00460097: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        MEM32(cpu, (cpu->esi + 0x34u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x28u)));
        MEM32(cpu, (cpu->esi + 0x38u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2cu)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x30u)));
        MEM32(cpu, (cpu->esi + 0x40u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x34u)));
        MEM32(cpu, (cpu->esi + 0x44u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        MEM32(cpu, (cpu->esi + 0x48u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
        MEM32(cpu, (cpu->esi + 0x4cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x40u)));
        MEM32(cpu, (cpu->esi + 0x50u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x54u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        MEM32(cpu, (cpu->esi + 0x6cu)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x58u))));
        MEM16(cpu, (cpu->esi + 0x88u)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x64u)));
        MEM32(cpu, (cpu->edx + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        cpu->last_call_va = 0x0046010eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460113u;
        fn_00436ed0(cpu, 0x00436ed0u);
        if (__builtin_expect(cpu->eip != 0x00460113u, 0)) cpu_run_trampoline(cpu, 0x00460113u);
L_00460113: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4cu)));
        cpu->last_call_va = 0x0046011cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460121u;
        fn_00436ed0(cpu, 0x00436ed0u);
        if (__builtin_expect(cpu->eip != 0x00460121u, 0)) cpu_run_trampoline(cpu, 0x00460121u);
L_00460121: ;
        MEM32(cpu, (cpu->esi + 0x64u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x44u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00460183;
        }
L_0046012c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046012eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460133u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00460133u, 0)) cpu_run_trampoline(cpu, 0x00460133u);
L_00460133: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x48u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004601a8;
        }
L_0046013b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f69c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->edx * 4u))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x54u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esi + 0x5cu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00460175;
        }
L_0046015d: ;
        cpu->ecx = (uint32_t)(0x4u);
L_00460162: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00460162;
        }
L_00460175: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x60u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00460183: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x48u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004601a2;
        }
L_0046018b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f69c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->edx * 4u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x5cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        MEM32(cpu, (cpu->esi + 0x60u)) = (uint32_t)(cpu->eax);
L_004601a2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x50u)));
        MEM32(cpu, (cpu->esi + 0x68u)) = (uint32_t)(cpu->ecx);
L_004601a8: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00462be0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00462be0u: goto L_00462be0;
        case 0x00462be5u: goto L_00462be5;
        case 0x00462be8u: goto L_00462be8;
        default: cpu->eip = entry_eip; return;
    }
L_00462be0: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00462be8;
        }
L_00462be5: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462be8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4bb738u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463950(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463950u: goto L_00463950;
        case 0x0046395bu: goto L_0046395b;
        case 0x00463966u: goto L_00463966;
        case 0x00463973u: goto L_00463973;
        case 0x00463981u: goto L_00463981;
        case 0x0046398du: goto L_0046398d;
        case 0x004639a1u: goto L_004639a1;
        case 0x004639aau: goto L_004639aa;
        case 0x004639aeu: goto L_004639ae;
        case 0x004639bfu: goto L_004639bf;
        case 0x004639c9u: goto L_004639c9;
        default: cpu->eip = entry_eip; return;
    }
L_00463950: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x4afba8u);
        cpu->last_call_va = 0x00463956u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046395bu;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x0046395bu, 0)) cpu_run_trampoline(cpu, 0x0046395bu);
L_0046395b: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (0x54ec94u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00463973;
        }
L_00463966: ;
        MEM32(cpu, (0x54ec8cu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00463973: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x54ec7cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046398d;
        }
L_00463981: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (0x54ec7cu)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + (cpu->ecx * 4u))), (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00463981;
        }
L_0046398d: ;
        cpu->ecx = (uint32_t)(0x140u);
        MEM32(cpu, (0x54ec8cu)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0046399cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004639a1u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x004639a1u, 0)) cpu_run_trampoline(cpu, 0x004639a1u);
L_004639a1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (0x54ec98u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004639ae;
        }
L_004639aa: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004639ae: ;
        MEM32(cpu, (0x54ec70u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(0x54ec70u);
        cpu->edx = (uint32_t)(0xfu);
L_004639bf: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x14u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004639bf;
        }
L_004639c9: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x54ec70u);
        cpu->eax = (uint32_t)(0x54ec60u);
        MEM32(cpu, (0x54ec64u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x54ec60u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x54ec90u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x54ec88u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x54ec68u)) = (uint32_t)(0x4638f0u);
        MEM32(cpu, (0x54ec78u)) = (uint32_t)(0x463920u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00464fa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00464fa0u: goto L_00464fa0;
        case 0x00464fa4u: goto L_00464fa4;
        case 0x00464fadu: goto L_00464fad;
        case 0x00464fb6u: goto L_00464fb6;
        case 0x00464fbfu: goto L_00464fbf;
        case 0x00464fc6u: goto L_00464fc6;
        case 0x00464fcdu: goto L_00464fcd;
        case 0x00464fcfu: goto L_00464fcf;
        case 0x00464fd1u: goto L_00464fd1;
        case 0x00464fd5u: goto L_00464fd5;
        case 0x00464fdeu: goto L_00464fde;
        default: cpu->eip = entry_eip; return;
    }
L_00464fa0: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00464fde;
        }
L_00464fa4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee48u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464fde;
        }
L_00464fad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4bbeccu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464fde;
        }
L_00464fb6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ececu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00464fd1;
        }
L_00464fbf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54eca8u));
        if (CC_E(cpu)) {
            goto L_00464fcf;
        }
L_00464fc6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x44u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00464fbf;
        }
L_00464fcd: ;
        goto L_00464fd1;
L_00464fcf: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00464fd1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464fde;
        }
L_00464fd5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        SET_CH(cpu, (uint8_t)(op_or8(cpu, CH(cpu), (uint8_t)(0x20u))));
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(cpu->ecx);
L_00464fde: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00465ff0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465ff0u: goto L_00465ff0;
        case 0x00465ffbu: goto L_00465ffb;
        case 0x00466006u: goto L_00466006;
        case 0x00466011u: goto L_00466011;
        case 0x00466015u: goto L_00466015;
        case 0x0046602fu: goto L_0046602f;
        case 0x00466032u: goto L_00466032;
        case 0x00466042u: goto L_00466042;
        case 0x00466047u: goto L_00466047;
        case 0x0046604eu: goto L_0046604e;
        case 0x0046605bu: goto L_0046605b;
        case 0x0046606du: goto L_0046606d;
        case 0x00466072u: goto L_00466072;
        case 0x00466082u: goto L_00466082;
        default: cpu->eip = entry_eip; return;
    }
L_00465ff0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xau));
        if (CC_GE(cpu)) {
            goto L_00466047;
        }
L_00465ffb: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x2cu))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x7fffu));
        if (CC_E(cpu)) {
            goto L_00466047;
        }
L_00466006: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x10u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->last_call_va = 0x0046600cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466011u;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x00466011u, 0)) cpu_run_trampoline(cpu, 0x00466011u);
L_00466011: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00466032;
        }
L_00466015: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x2cu))));
        cpu->last_call_va = 0x0046602au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046602fu;
        fn_0047dd00(cpu, 0x0047dd00u);
        if (__builtin_expect(cpu->eip != 0x0046602fu, 0)) cpu_run_trampoline(cpu, 0x0046602fu);
L_0046602f: ;
        { uint32_t _a = (cpu->esi + 0x28u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_00466032: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x6u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0046603du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466042u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00466042u, 0)) cpu_run_trampoline(cpu, 0x00466042u);
L_00466042: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466047: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00466049u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046604eu;
        fn_00465c30(cpu, 0x00465c30u);
        if (__builtin_expect(cpu->eip != 0x0046604eu, 0)) cpu_run_trampoline(cpu, 0x0046604eu);
L_0046604e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x465c80u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00466072;
        }
L_0046605b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00466068u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046606du;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0046606du, 0)) cpu_run_trampoline(cpu, 0x0046606du);
L_0046606d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466072: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0046607du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466082u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00466082u, 0)) cpu_run_trampoline(cpu, 0x00466082u);
L_00466082: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00468af0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00468af0u: goto L_00468af0;
        case 0x00468b12u: goto L_00468b12;
        case 0x00468b1bu: goto L_00468b1b;
        case 0x00468b20u: goto L_00468b20;
        case 0x00468b26u: goto L_00468b26;
        case 0x00468b2eu: goto L_00468b2e;
        case 0x00468b36u: goto L_00468b36;
        case 0x00468b3du: goto L_00468b3d;
        case 0x00468b43u: goto L_00468b43;
        case 0x00468b4du: goto L_00468b4d;
        case 0x00468b5eu: goto L_00468b5e;
        case 0x00468b71u: goto L_00468b71;
        case 0x00468b7au: goto L_00468b7a;
        case 0x00468b90u: goto L_00468b90;
        case 0x00468b9bu: goto L_00468b9b;
        default: cpu->eip = entry_eip; return;
    }
L_00468af0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1e4u)));
        MEM8(cpu, (cpu->esi + 0x174u)) = (uint8_t)(BL(cpu));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x17cu)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_00468b26;
        }
L_00468b12: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x5cu)), (uint32_t)(0x93u));
        if (CC_E(cpu)) {
            goto L_00468b26;
        }
L_00468b1b: ;
        cpu->last_call_va = 0x00468b1bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468b20u;
        fn_0042c970(cpu, 0x0042c970u);
        if (__builtin_expect(cpu->eip != 0x00468b20u, 0)) cpu_run_trampoline(cpu, 0x00468b20u);
L_00468b20: ;
        MEM32(cpu, (cpu->esi + 0x1e4u)) = (uint32_t)(cpu->ebx);
L_00468b26: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x114u)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00468b36;
        }
L_00468b2e: ;
        MEM32(cpu, (cpu->esi + 0x114u)) = (uint32_t)(cpu->ebx);
        goto L_00468b43;
L_00468b36: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00468b38u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468b3du;
        fn_0042d000(cpu, 0x0042d000u);
        if (__builtin_expect(cpu->eip != 0x00468b3du, 0)) cpu_run_trampoline(cpu, 0x00468b3du);
L_00468b3d: ;
        MEM32(cpu, (cpu->esi + 0x114u)) = (uint32_t)(cpu->eax);
L_00468b43: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00468b7a;
        }
L_00468b4d: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xau))));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(CX(cpu));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeu)), (uint16_t)(BX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00468b90;
        }
L_00468b5e: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xcu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->eax + 0xeu)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb4u));
          cpu->last_call_va = 0x00468b6bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468b71u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00468b71u, 0)) cpu_run_trampoline(cpu, 0x00468b71u); }
L_00468b71: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00468b7a: ;
        MEM32(cpu, (cpu->esi + 0x110u)) = (uint32_t)(cpu->ebx);
        MEM16(cpu, (cpu->esi + 0x2e4u)) = (uint16_t)(BX(cpu));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1u);
L_00468b90: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb4u));
          cpu->last_call_va = 0x00468b95u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468b9bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00468b9bu, 0)) cpu_run_trampoline(cpu, 0x00468b9bu); }
L_00468b9b: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046ba00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046ba00u: goto L_0046ba00;
        case 0x0046ba70u: goto L_0046ba70;
        case 0x0046ba7au: goto L_0046ba7a;
        case 0x0046ba89u: goto L_0046ba89;
        case 0x0046ba8cu: goto L_0046ba8c;
        case 0x0046ba91u: goto L_0046ba91;
        case 0x0046ba96u: goto L_0046ba96;
        case 0x0046baa6u: goto L_0046baa6;
        case 0x0046baa9u: goto L_0046baa9;
        case 0x0046bab7u: goto L_0046bab7;
        case 0x0046bac3u: goto L_0046bac3;
        case 0x0046bac9u: goto L_0046bac9;
        case 0x0046bad3u: goto L_0046bad3;
        case 0x0046bad9u: goto L_0046bad9;
        case 0x0046bae0u: goto L_0046bae0;
        case 0x0046bae7u: goto L_0046bae7;
        case 0x0046baeeu: goto L_0046baee;
        case 0x0046bb19u: goto L_0046bb19;
        case 0x0046bb29u: goto L_0046bb29;
        case 0x0046bb38u: goto L_0046bb38;
        case 0x0046bb4au: goto L_0046bb4a;
        case 0x0046bb53u: goto L_0046bb53;
        case 0x0046bb58u: goto L_0046bb58;
        case 0x0046bb68u: goto L_0046bb68;
        case 0x0046bb6du: goto L_0046bb6d;
        case 0x0046bb72u: goto L_0046bb72;
        case 0x0046bb85u: goto L_0046bb85;
        case 0x0046bb8au: goto L_0046bb8a;
        case 0x0046bb8fu: goto L_0046bb8f;
        case 0x0046bb9bu: goto L_0046bb9b;
        case 0x0046bba1u: goto L_0046bba1;
        case 0x0046bbaeu: goto L_0046bbae;
        case 0x0046bbb9u: goto L_0046bbb9;
        case 0x0046bbc4u: goto L_0046bbc4;
        case 0x0046bbd3u: goto L_0046bbd3;
        case 0x0046bbddu: goto L_0046bbdd;
        case 0x0046bbe7u: goto L_0046bbe7;
        case 0x0046bbf5u: goto L_0046bbf5;
        case 0x0046bc03u: goto L_0046bc03;
        case 0x0046bc24u: goto L_0046bc24;
        case 0x0046bc2bu: goto L_0046bc2b;
        case 0x0046bc2fu: goto L_0046bc2f;
        case 0x0046bc31u: goto L_0046bc31;
        case 0x0046bc36u: goto L_0046bc36;
        case 0x0046bc38u: goto L_0046bc38;
        case 0x0046bc3bu: goto L_0046bc3b;
        case 0x0046bc3fu: goto L_0046bc3f;
        case 0x0046bc41u: goto L_0046bc41;
        case 0x0046bc48u: goto L_0046bc48;
        case 0x0046bc4au: goto L_0046bc4a;
        case 0x0046bc4fu: goto L_0046bc4f;
        case 0x0046bc53u: goto L_0046bc53;
        case 0x0046bc55u: goto L_0046bc55;
        case 0x0046bc5cu: goto L_0046bc5c;
        case 0x0046bc5eu: goto L_0046bc5e;
        case 0x0046bc63u: goto L_0046bc63;
        case 0x0046bc67u: goto L_0046bc67;
        case 0x0046bc69u: goto L_0046bc69;
        case 0x0046bc70u: goto L_0046bc70;
        case 0x0046bc72u: goto L_0046bc72;
        case 0x0046bc75u: goto L_0046bc75;
        case 0x0046bca0u: goto L_0046bca0;
        case 0x0046bcabu: goto L_0046bcab;
        case 0x0046bcb6u: goto L_0046bcb6;
        case 0x0046bcc1u: goto L_0046bcc1;
        case 0x0046bcd3u: goto L_0046bcd3;
        case 0x0046bcd5u: goto L_0046bcd5;
        case 0x0046bcd8u: goto L_0046bcd8;
        case 0x0046bcdcu: goto L_0046bcdc;
        case 0x0046bce9u: goto L_0046bce9;
        case 0x0046bcfcu: goto L_0046bcfc;
        case 0x0046bd08u: goto L_0046bd08;
        case 0x0046bd0du: goto L_0046bd0d;
        case 0x0046bd11u: goto L_0046bd11;
        case 0x0046bd19u: goto L_0046bd19;
        case 0x0046bd1du: goto L_0046bd1d;
        case 0x0046bd28u: goto L_0046bd28;
        case 0x0046bd35u: goto L_0046bd35;
        case 0x0046bd40u: goto L_0046bd40;
        case 0x0046bd45u: goto L_0046bd45;
        case 0x0046bd5eu: goto L_0046bd5e;
        case 0x0046bd77u: goto L_0046bd77;
        case 0x0046bd7au: goto L_0046bd7a;
        case 0x0046bd92u: goto L_0046bd92;
        case 0x0046bd9bu: goto L_0046bd9b;
        case 0x0046bdbcu: goto L_0046bdbc;
        default: cpu->eip = entry_eip; return;
    }
L_0046ba00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x550d2cu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x5u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_0046ba7a;
        }
L_0046ba70: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(0x2u);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
L_0046ba7a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffdu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0046ba8c;
        }
L_0046ba89: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
L_0046ba8c: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_0046ba96;
        }
L_0046ba91: ;
        cpu->esi = (uint32_t)(0x2u);
L_0046ba96: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0xfffffffdu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0046baa9;
        }
L_0046baa6: ;
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
L_0046baa9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046bae0;
        }
L_0046bab7: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046bae0;
        }
L_0046bac3: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebx + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_0046bae0;
        }
L_0046bac9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1d8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046bae0;
        }
L_0046bad3: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax + 0x2au)), (uint8_t)(0x23u));
        if (CC_NE(cpu)) {
            goto L_0046bae0;
        }
L_0046bad9: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0x1u);
L_0046bae0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046baee;
        }
L_0046bae7: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046bae9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046baeeu;
        fn_0046bde0(cpu, 0x0046bde0u);
        if (__builtin_expect(cpu->eip != 0x0046baeeu, 0)) cpu_run_trampoline(cpu, 0x0046baeeu);
L_0046baee: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046bdbc;
        }
L_0046bb19: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        if (CC_G(cpu)) {
            goto L_0046bd9b;
        }
L_0046bb29: ;
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->edi);
L_0046bb38: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2au))));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x1cu))));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046bb53;
        }
L_0046bb4a: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x23u));
        if (CC_E(cpu)) {
            goto L_0046bd7a;
        }
L_0046bb53: ;
        op_test8(cpu, BH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0046bb68;
        }
L_0046bb58: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x16u))));
        cpu->last_call_va = 0x0046bb63u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046bb68u;
        fn_0043b380(cpu, 0x0043b380u);
        if (__builtin_expect(cpu->eip != 0x0046bb68u, 0)) cpu_run_trampoline(cpu, 0x0046bb68u);
L_0046bb68: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0046bb85;
        }
L_0046bb6d: ;
        op_test8(cpu, BH(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0046bb85;
        }
L_0046bb72: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x16u))));
        cpu->last_call_va = 0x0046bb80u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046bb85u;
        fn_00419b50(cpu, 0x00419b50u);
        if (__builtin_expect(cpu->eip != 0x0046bb85u, 0)) cpu_run_trampoline(cpu, 0x0046bb85u);
L_0046bb85: ;
        op_test8(cpu, BH(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0046bbb9;
        }
L_0046bb8a: ;
        op_test8(cpu, BH(cpu), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0046bbb9;
        }
L_0046bb8f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4cu)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x34u)), (uint8_t)(0x20u));
        if (CC_NE(cpu)) {
            goto L_0046bbb9;
        }
L_0046bb9b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046bbae;
        }
L_0046bba1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xecu)), (uint16_t)(0x1cu));
        if (CC_E(cpu)) {
            goto L_0046bbb9;
        }
L_0046bbae: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->last_call_va = 0x0046bbb4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046bbb9u;
        fn_0041ebb0(cpu, 0x0041ebb0u);
        if (__builtin_expect(cpu->eip != 0x0046bbb9u, 0)) cpu_run_trampoline(cpu, 0x0046bbb9u);
L_0046bbb9: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x20u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0046bd7a;
        }
L_0046bbc4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4c90d8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046bd7a;
        }
L_0046bbd3: ;
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->edi);
L_0046bbdd: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0046bd5e;
        }
L_0046bbe7: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046bd5e;
        }
L_0046bbf5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046bd5e;
        }
L_0046bc03: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0046bc75;
        }
L_0046bc24: ;
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x46bdc4u))) {
            case 0x0046bc2bu: goto L_0046bc2b;
            case 0x0046bc3bu: goto L_0046bc3b;
            case 0x0046bc4fu: goto L_0046bc4f;
            case 0x0046bc63u: goto L_0046bc63;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x46bdc4u))); return;
        }
L_0046bc2b: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0046bc31;
        }
L_0046bc2f: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_0046bc31: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046bc38;
        }
L_0046bc36: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0046bc38: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        goto L_0046bc75;
L_0046bc3b: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0046bc41;
        }
L_0046bc3f: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_0046bc41: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046bc4a;
        }
L_0046bc48: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0046bc4a: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffff0u)));
        goto L_0046bc75;
L_0046bc4f: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0046bc55;
        }
L_0046bc53: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_0046bc55: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffffe0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046bc5e;
        }
L_0046bc5c: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0046bc5e: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffffe0u)));
        goto L_0046bc75;
L_0046bc63: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0046bc69;
        }
L_0046bc67: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_0046bc69: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffffd0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046bc72;
        }
L_0046bc70: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0046bc72: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffffd0u)));
L_0046bc75: ;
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046bd5e;
        }
L_0046bca0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046bd5e;
        }
L_0046bcab: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046bd5e;
        }
L_0046bcb6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0046bcd5;
        }
L_0046bcc1: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(MEM8(cpu, (cpu->ebx + 0xeu))));
        if (CC_E(cpu)) {
            goto L_0046bd5e;
        }
L_0046bcd3: ;
        goto L_0046bcd8;
L_0046bcd5: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0046bcd8: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0046bcfc;
        }
L_0046bcdc: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0xeu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046bcfc;
        }
L_0046bce9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x4cc9c8u))));
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x5cu)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046bd5e;
        }
L_0046bcfc: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x550d2cu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0046bd19;
        }
L_0046bd08: ;
        cpu->ecx = (uint32_t)(0x550e30u);
L_0046bd0d: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0046bd19;
        }
L_0046bd11: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0046bd0d;
        }
L_0046bd19: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0046bd5e;
        }
L_0046bd1d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x34u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0046bd35;
        }
L_0046bd28: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)(0x4bu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x74u)));
        goto L_0046bd40;
L_0046bd35: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)(0x6u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
L_0046bd40: ;
        cpu->last_call_va = 0x0046bd40u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046bd45u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0046bd45u, 0)) cpu_run_trampoline(cpu, 0x0046bd45u);
L_0046bd45: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x550d2cu)));
        MEM32(cpu, ((cpu->eax * 4u) + 0x550e30u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x190u));
        MEM32(cpu, (0x550d2cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0046bdbc;
        }
L_0046bd5e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_0046bbdd;
        }
L_0046bd77: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
L_0046bd7a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_0046bb38;
        }
L_0046bd92: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_0046bd9b: ;
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0046bb19;
        }
L_0046bdbc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046daa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046daa0u: goto L_0046daa0;
        case 0x0046dabdu: goto L_0046dabd;
        case 0x0046dac9u: goto L_0046dac9;
        case 0x0046dacbu: goto L_0046dacb;
        case 0x0046dad0u: goto L_0046dad0;
        case 0x0046dadau: goto L_0046dada;
        case 0x0046dadfu: goto L_0046dadf;
        case 0x0046daf7u: goto L_0046daf7;
        case 0x0046db05u: goto L_0046db05;
        case 0x0046db07u: goto L_0046db07;
        case 0x0046db0cu: goto L_0046db0c;
        case 0x0046db16u: goto L_0046db16;
        case 0x0046db1bu: goto L_0046db1b;
        case 0x0046db36u: goto L_0046db36;
        case 0x0046db47u: goto L_0046db47;
        case 0x0046db4cu: goto L_0046db4c;
        case 0x0046db53u: goto L_0046db53;
        case 0x0046db57u: goto L_0046db57;
        case 0x0046db63u: goto L_0046db63;
        default: cpu->eip = entry_eip; return;
    }
L_0046daa0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x14u))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x16u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046dacb;
        }
L_0046dabd: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->last_call_va = 0x0046dac4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046dac9u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0046dac9u, 0)) cpu_run_trampoline(cpu, 0x0046dac9u);
L_0046dac9: ;
        goto L_0046dadf;
L_0046dacb: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046dada;
        }
L_0046dad0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046dadf;
        }
L_0046dada: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046dadf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046db07;
        }
L_0046daf7: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046db00u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046db05u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0046db05u, 0)) cpu_run_trampoline(cpu, 0x0046db05u);
L_0046db05: ;
        goto L_0046db1b;
L_0046db07: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046db16;
        }
L_0046db0c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046db1b;
        }
L_0046db16: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046db1b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0046db57;
        }
L_0046db36: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u))));
        if (CC_NE(cpu)) {
            goto L_0046db57;
        }
L_0046db47: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu))));
        if (CC_NE(cpu)) {
            goto L_0046db57;
        }
L_0046db4c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046db4eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046db53u;
        fn_0046df90(cpu, 0x0046df90u);
        if (__builtin_expect(cpu->eip != 0x0046db53u, 0)) cpu_run_trampoline(cpu, 0x0046db53u);
L_0046db53: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046db57: ;
        cpu->edx = (uint32_t)(0x46db70u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046db5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046db63u;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x0046db63u, 0)) cpu_run_trampoline(cpu, 0x0046db63u);
L_0046db63: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046ec10(CPU* cpu, uint32_t entry_eip) {
L_0046ec10: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1a0u)));
        cpu->eax = (uint32_t)((uint32_t)(~(cpu->eax)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046fb30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046fb30u: goto L_0046fb30;
        case 0x0046fb7bu: goto L_0046fb7b;
        case 0x0046fbc9u: goto L_0046fbc9;
        case 0x0046fc0au: goto L_0046fc0a;
        case 0x0046fc2cu: goto L_0046fc2c;
        case 0x0046fc42u: goto L_0046fc42;
        case 0x0046fc54u: goto L_0046fc54;
        case 0x0046fc60u: goto L_0046fc60;
        default: cpu->eip = entry_eip; return;
    }
L_0046fb30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x418u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        op_div32(cpu, cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        op_div32(cpu, cpu->edi);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x3feu));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_AE(cpu)) {
            goto L_0046fc60;
        }
L_0046fb7b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(0x81818181u);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)((cpu->ebp + 0xfffffbe8u));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffbe8u));
        op_rep_stosb(cpu);
        cpu->eax = (uint32_t)((cpu->ebp + cpu->esi + 0xfffffbe8u));
        MEM8(cpu, (cpu->ebp + 0xfffffbe8u)) = (uint8_t)(0x80u);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x82u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM8(cpu, (cpu->ebp + cpu->esi + 0xfffffbe9u)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x0046fbc4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fbc9u;
        fn_0046f710(cpu, 0x0046f710u);
        if (__builtin_expect(cpu->eip != 0x0046fbc9u, 0)) cpu_run_trampoline(cpu, 0x0046fbc9u);
L_0046fbc9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(0x86868686u);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)((cpu->ebp + 0xfffffbe8u));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        op_rep_stosb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM8(cpu, (cpu->ebp + 0xfffffbe8u)) = (uint8_t)(0x85u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffbe8u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x87u);
        cpu->last_call_va = 0x0046fc05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fc0au;
        fn_0046f710(cpu, 0x0046f710u);
        if (__builtin_expect(cpu->eip != 0x0046fc0au, 0)) cpu_run_trampoline(cpu, 0x0046fc0au);
L_0046fc0a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->ebp + 0xfffffbe8u)) = (uint8_t)(0x83u);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM8(cpu, (cpu->ebp + 0xfffffbe9u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->ebp + 0xfffffffeu)) = (uint8_t)(0x84u);
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(0x0u);
        if (CC_AE(cpu)) {
            goto L_0046fc60;
        }
L_0046fc2c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffbe8u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046fc3du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fc42u;
        fn_0046f710(cpu, 0x0046f710u);
        if (__builtin_expect(cpu->eip != 0x0046fc42u, 0)) cpu_run_trampoline(cpu, 0x0046fc42u);
L_0046fc42: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffeu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046fc4fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fc54u;
        fn_0046f710(cpu, 0x0046f710u);
        if (__builtin_expect(cpu->eip != 0x0046fc54u, 0)) cpu_run_trampoline(cpu, 0x0046fc54u);
L_0046fc54: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_B(cpu)) {
            goto L_0046fc2c;
        }
L_0046fc60: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00470be0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00470be0u: goto L_00470be0;
        case 0x00470bfeu: goto L_00470bfe;
        case 0x00470c0fu: goto L_00470c0f;
        case 0x00470c33u: goto L_00470c33;
        case 0x00470c37u: goto L_00470c37;
        case 0x00470c41u: goto L_00470c41;
        case 0x00470c4du: goto L_00470c4d;
        case 0x00470c5cu: goto L_00470c5c;
        case 0x00470c61u: goto L_00470c61;
        case 0x00470c8eu: goto L_00470c8e;
        case 0x00470c9cu: goto L_00470c9c;
        case 0x00470ca0u: goto L_00470ca0;
        case 0x00470ca8u: goto L_00470ca8;
        case 0x00470cb8u: goto L_00470cb8;
        case 0x00470cc3u: goto L_00470cc3;
        case 0x00470cccu: goto L_00470ccc;
        case 0x00470cd0u: goto L_00470cd0;
        case 0x00470cd8u: goto L_00470cd8;
        case 0x00470ce8u: goto L_00470ce8;
        case 0x00470cf3u: goto L_00470cf3;
        case 0x00470cfcu: goto L_00470cfc;
        case 0x00470d10u: goto L_00470d10;
        case 0x00470d2du: goto L_00470d2d;
        case 0x00470d48u: goto L_00470d48;
        case 0x00470d50u: goto L_00470d50;
        case 0x00470d57u: goto L_00470d57;
        case 0x00470d5eu: goto L_00470d5e;
        case 0x00470d62u: goto L_00470d62;
        case 0x00470d6cu: goto L_00470d6c;
        default: cpu->eip = entry_eip; return;
    }
L_00470be0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x164u))));
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x470be0u);
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00470c9c;
        }
L_00470bfe: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00470c33;
        }
L_00470c0f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00470c9c;
        }
L_00470c33: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00470c5c;
        }
L_00470c37: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00470c5c;
        }
L_00470c41: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00470c5c;
        }
L_00470c4d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00470c9c;
        }
L_00470c5c: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00470c8e;
        }
L_00470c61: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00470c9c;
        }
L_00470c8e: ;
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x470d70u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00470c9c: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00470ca8;
        }
L_00470ca0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        goto L_00470ccc;
L_00470ca8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00470cc3;
        }
L_00470cb8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_00470ccc;
L_00470cc3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_00470ccc: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00470cd8;
        }
L_00470cd0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        goto L_00470cfc;
L_00470cd8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00470cf3;
        }
L_00470ce8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        goto L_00470cfc;
L_00470cf3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_00470cfc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x00470d0bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470d10u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00470d10u, 0)) cpu_run_trampoline(cpu, 0x00470d10u);
L_00470d10: ;
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x4u))));
        cpu->ecx = (uint32_t)((cpu->eax + 0x8u));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00470d28u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470d2du;
        fn_0047e1c0(cpu, 0x0047e1c0u);
        if (__builtin_expect(cpu->eip != 0x00470d2du, 0)) cpu_run_trampoline(cpu, 0x00470d2du);
L_00470d2d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x00470d43u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470d48u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x00470d48u, 0)) cpu_run_trampoline(cpu, 0x00470d48u);
L_00470d48: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x8u)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00470d6c;
        }
L_00470d50: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00470d62;
        }
L_00470d57: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00470d59u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470d5eu;
        fn_00470d80(cpu, 0x00470d80u);
        if (__builtin_expect(cpu->eip != 0x00470d5eu, 0)) cpu_run_trampoline(cpu, 0x00470d5eu);
L_00470d5e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00470d62: ;
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x471410u);
L_00470d6c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004721b0(CPU* cpu, uint32_t entry_eip) {
L_004721b0: ;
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
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x600u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472ea0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00472ea0u: goto L_00472ea0;
        case 0x00472ec1u: goto L_00472ec1;
        case 0x00472edcu: goto L_00472edc;
        case 0x00472eecu: goto L_00472eec;
        case 0x00472ef6u: goto L_00472ef6;
        default: cpu->eip = entry_eip; return;
    }
L_00472ea0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x4u))));
        cpu->ecx = (uint32_t)((cpu->eax + 0x8u));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->last_call_va = 0x00472ebcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00472ec1u;
        fn_0047e1c0(cpu, 0x0047e1c0u);
        if (__builtin_expect(cpu->eip != 0x00472ec1u, 0)) cpu_run_trampoline(cpu, 0x00472ec1u);
L_00472ec1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x00472ed7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00472edcu;
        fn_0043e610(cpu, 0x0043e610u);
        if (__builtin_expect(cpu->eip != 0x00472edcu, 0)) cpu_run_trampoline(cpu, 0x00472edcu);
L_00472edc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00472ef6;
        }
L_00472eec: ;
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x472a50u);
L_00472ef6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00474c60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00474c60u: goto L_00474c60;
        case 0x00474c8au: goto L_00474c8a;
        case 0x00474caau: goto L_00474caa;
        case 0x00474cb9u: goto L_00474cb9;
        case 0x00474cc3u: goto L_00474cc3;
        default: cpu->eip = entry_eip; return;
    }
L_00474c60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(0x7u);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00474caa;
        }
L_00474c8a: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ba0e0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x00474ca5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474caau;
        fn_0046c090(cpu, 0x0046c090u);
        if (__builtin_expect(cpu->eip != 0x00474caau, 0)) cpu_run_trampoline(cpu, 0x00474caau);
L_00474caa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x89u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00474cc3;
        }
L_00474cb9: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x474cd0u);
L_00474cc3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00477820(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00477820u: goto L_00477820;
        case 0x0047782cu: goto L_0047782c;
        case 0x0047784eu: goto L_0047784e;
        case 0x00477855u: goto L_00477855;
        case 0x0047785bu: goto L_0047785b;
        case 0x00477861u: goto L_00477861;
        case 0x00477868u: goto L_00477868;
        case 0x0047786eu: goto L_0047786e;
        case 0x00477875u: goto L_00477875;
        case 0x0047787bu: goto L_0047787b;
        case 0x00477883u: goto L_00477883;
        case 0x00477889u: goto L_00477889;
        case 0x0047788fu: goto L_0047788f;
        case 0x00477895u: goto L_00477895;
        case 0x00477897u: goto L_00477897;
        case 0x004778a1u: goto L_004778a1;
        case 0x004778a7u: goto L_004778a7;
        case 0x004778aeu: goto L_004778ae;
        case 0x004778b4u: goto L_004778b4;
        case 0x004778bau: goto L_004778ba;
        case 0x004778c8u: goto L_004778c8;
        case 0x004778d6u: goto L_004778d6;
        case 0x004778eeu: goto L_004778ee;
        case 0x004778fau: goto L_004778fa;
        case 0x00477901u: goto L_00477901;
        case 0x00477907u: goto L_00477907;
        case 0x0047790du: goto L_0047790d;
        case 0x00477914u: goto L_00477914;
        case 0x0047791au: goto L_0047791a;
        case 0x00477921u: goto L_00477921;
        case 0x00477927u: goto L_00477927;
        case 0x0047792fu: goto L_0047792f;
        case 0x00477935u: goto L_00477935;
        case 0x0047793bu: goto L_0047793b;
        case 0x00477941u: goto L_00477941;
        case 0x00477943u: goto L_00477943;
        case 0x0047794du: goto L_0047794d;
        case 0x00477953u: goto L_00477953;
        case 0x0047795au: goto L_0047795a;
        case 0x00477960u: goto L_00477960;
        case 0x00477966u: goto L_00477966;
        case 0x00477970u: goto L_00477970;
        case 0x00477976u: goto L_00477976;
        default: cpu->eip = entry_eip; return;
    }
L_00477820: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004778d6;
        }
L_0047782c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->esi = (uint32_t)(0xbfffffffu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x98u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00477897;
        }
L_0047784e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004778a7;
        }
L_00477855: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00477861;
        }
L_0047785b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        { uint32_t _a = (cpu->ecx + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_00477861: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047786e;
        }
L_00477868: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        { uint32_t _a = (cpu->ecx + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_0047786e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047787b;
        }
L_00477875: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        { uint32_t _a = (cpu->ecx + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_0047787b: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0xcu));
        cpu->edx = (uint32_t)(0x2u);
L_00477883: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047788f;
        }
L_00477889: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_0047788f: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00477883;
        }
L_00477895: ;
        goto L_004778a7;
L_00477897: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004778a7;
        }
L_004778a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_004778a7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004778ba;
        }
L_004778ae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004778ba;
        }
L_004778b4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_004778ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xccu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00477976;
        }
L_004778c8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004778d6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->esi = (uint32_t)(0x40000000u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
        cpu->last_call_va = 0x004778e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004778eeu;
        fn_0042dd40(cpu, 0x0042dd40u);
        if (__builtin_expect(cpu->eip != 0x004778eeu, 0)) cpu_run_trampoline(cpu, 0x004778eeu);
L_004778ee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x98u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00477943;
        }
L_004778fa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00477953;
        }
L_00477901: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047790d;
        }
L_00477907: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        { uint32_t _a = (cpu->ecx + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_0047790d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047791a;
        }
L_00477914: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        { uint32_t _a = (cpu->ecx + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_0047791a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00477927;
        }
L_00477921: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        { uint32_t _a = (cpu->ecx + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_00477927: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0xcu));
        cpu->edx = (uint32_t)(0x2u);
L_0047792f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047793b;
        }
L_00477935: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_0047793b: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0047792f;
        }
L_00477941: ;
        goto L_00477953;
L_00477943: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00477953;
        }
L_0047794d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_00477953: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00477966;
        }
L_0047795a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00477966;
        }
L_00477960: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_00477966: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xccu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00477976;
        }
L_00477970: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_00477976: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047d0b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047d0b0u: goto L_0047d0b0;
        case 0x0047d0ceu: goto L_0047d0ce;
        case 0x0047d0d7u: goto L_0047d0d7;
        case 0x0047d0d9u: goto L_0047d0d9;
        case 0x0047d0ddu: goto L_0047d0dd;
        case 0x0047d0e8u: goto L_0047d0e8;
        case 0x0047d138u: goto L_0047d138;
        case 0x0047d150u: goto L_0047d150;
        case 0x0047d15fu: goto L_0047d15f;
        case 0x0047d26au: goto L_0047d26a;
        case 0x0047d27au: goto L_0047d27a;
        case 0x0047d27cu: goto L_0047d27c;
        case 0x0047d28au: goto L_0047d28a;
        case 0x0047d294u: goto L_0047d294;
        case 0x0047d29eu: goto L_0047d29e;
        case 0x0047d2a7u: goto L_0047d2a7;
        case 0x0047d2afu: goto L_0047d2af;
        case 0x0047d2bdu: goto L_0047d2bd;
        case 0x0047d2bfu: goto L_0047d2bf;
        case 0x0047d2c7u: goto L_0047d2c7;
        case 0x0047d2d5u: goto L_0047d2d5;
        case 0x0047d2deu: goto L_0047d2de;
        case 0x0047d2e5u: goto L_0047d2e5;
        case 0x0047d2f4u: goto L_0047d2f4;
        case 0x0047d313u: goto L_0047d313;
        case 0x0047d324u: goto L_0047d324;
        case 0x0047d340u: goto L_0047d340;
        default: cpu->eip = entry_eip; return;
    }
L_0047d0b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x554700u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x38u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0047d0d7;
        }
L_0047d0ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (0x554700u)) = (uint32_t)(cpu->eax);
        goto L_0047d0d9;
L_0047d0d7: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0047d0d9: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0047d0e8;
        }
L_0047d0dd: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047d0e8: ;
        cpu->ecx = (uint32_t)(0xc5u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->esi);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x84u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1ffu)));
        MEM32(cpu, (cpu->esi + 0x5cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x84u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x9u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfu))));
        MEM32(cpu, (cpu->esi + 0x198u)) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->esi + 0x2fcu)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0x4cca20u));
        MEM32(cpu, (cpu->esi + 0x60u)) = (uint32_t)(cpu->eax);
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0047d150;
        }
L_0047d138: ;
        MEM8(cpu, (cpu->esi + 0x30bu)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x84u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0xf4u)) = (uint32_t)(cpu->eax);
        goto L_0047d15f;
L_0047d150: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x84u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        MEM8(cpu, (cpu->esi + 0x30bu)) = (uint8_t)(CL(cpu));
L_0047d15f: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u) + 0x551b38u));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b38u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->esi + 0x124u));
        MEM32(cpu, (cpu->esi + 0x128u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x134u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->esi + 0x20eu)) = (uint16_t)(DI(cpu));
        MEM8(cpu, (cpu->esi + 0x30cu)) = (uint8_t)(0x0u);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x5550a8u))));
        SET_AX(cpu, (uint16_t)(op_inc16(cpu, AX(cpu))));
        MEM16(cpu, (0x5550a8u)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (cpu->esi + 0x212u)) = (uint16_t)(AX(cpu));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0xbcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0xc4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edx + 0xcu)) = (uint32_t)(0xeaeau);
        MEM32(cpu, (cpu->edx + 0x3cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebx + 0x84u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x10u))));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(0x80u);
        MEM16(cpu, (cpu->esi + 0x20cu)) = (uint16_t)(DX(cpu));
        MEM16(cpu, (cpu->esi + 0x208u)) = (uint16_t)(DI(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->edx = (uint32_t)((cpu->esi + 0xa0u));
        MEM32(cpu, (cpu->esi + 0xecu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x5550b0u);
        MEM32(cpu, (cpu->esi + 0xd0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0xd4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0xd8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xa8u)));
        cpu->ecx = (uint32_t)(0x7u);
        MEM32(cpu, (cpu->esi + 0x200u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x204u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_rep_stosd(cpu);
        MEM8(cpu, (cpu->esi + 0x30eu)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->esi + 0xb8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        MEM16(cpu, (cpu->esi + 0x2d6u)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (cpu->esi + 0x2d8u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x9cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047d27c;
        }
L_0047d26a: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047d275u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d27au;
        fn_0045d390(cpu, 0x0045d390u);
        if (__builtin_expect(cpu->eip != 0x0047d27au, 0)) cpu_run_trampoline(cpu, 0x0047d27au);
L_0047d27a: ;
        goto L_0047d2d5;
L_0047d27c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0047d2c7;
        }
L_0047d28a: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0047d29e;
        }
L_0047d294: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeeu)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0047d2c7;
        }
L_0047d29e: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0047d2bf;
        }
L_0047d2a7: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x200000u));
        if (CC_NE(cpu)) {
            goto L_0047d2d5;
        }
L_0047d2af: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047d2b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d2bdu;
        fn_0045d3b0(cpu, 0x0045d3b0u);
        if (__builtin_expect(cpu->eip != 0x0047d2bdu, 0)) cpu_run_trampoline(cpu, 0x0047d2bdu);
L_0047d2bd: ;
        goto L_0047d2d5;
L_0047d2bf: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x200000u));
        if (CC_NE(cpu)) {
            goto L_0047d2d5;
        }
L_0047d2c7: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047d2d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d2d5u;
        fn_0045d3c0(cpu, 0x0045d3c0u);
        if (__builtin_expect(cpu->eip != 0x0047d2d5u, 0)) cpu_run_trampoline(cpu, 0x0047d2d5u);
L_0047d2d5: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x198u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0047d2e5;
        }
L_0047d2de: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047d2e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d2e5u;
        fn_0047d090(cpu, 0x0047d090u);
        if (__builtin_expect(cpu->eip != 0x0047d2e5u, 0)) cpu_run_trampoline(cpu, 0x0047d2e5u);
L_0047d2e5: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x70u)));
        { uint32_t _a = (cpu->ebx + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x10000000u)); MEM32(cpu, _a) = _v; }
        cpu->last_call_va = 0x0047d2efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d2f4u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0047d2f4u, 0)) cpu_run_trampoline(cpu, 0x0047d2f4u);
L_0047d2f4: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047d324;
        }
L_0047d313: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
L_0047d324: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9876u);
        MEM8(cpu, (cpu->esi + 0x30au)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x1bu);
        cpu->last_call_va = 0x0047d33bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d340u;
        fn_0043cd10(cpu, 0x0043cd10u);
        if (__builtin_expect(cpu->eip != 0x0047d340u, 0)) cpu_run_trampoline(cpu, 0x0047d340u);
L_0047d340: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x5543e8u);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x5543e8u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0047ee00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047ee00u: goto L_0047ee00;
        case 0x0047ee0bu: goto L_0047ee0b;
        case 0x0047ee29u: goto L_0047ee29;
        default: cpu->eip = entry_eip; return;
    }
L_0047ee00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047ee06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ee0bu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047ee0bu, 0)) cpu_run_trampoline(cpu, 0x0047ee0bu);
L_0047ee0b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->edx = (uint32_t)(0x83u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0047ee24u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ee29u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047ee29u, 0)) cpu_run_trampoline(cpu, 0x0047ee29u);
L_0047ee29: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047f650(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f650u: goto L_0047f650;
        case 0x0047f65eu: goto L_0047f65e;
        case 0x0047f668u: goto L_0047f668;
        case 0x0047f66cu: goto L_0047f66c;
        case 0x0047f673u: goto L_0047f673;
        case 0x0047f67du: goto L_0047f67d;
        case 0x0047f684u: goto L_0047f684;
        case 0x0047f68cu: goto L_0047f68c;
        case 0x0047f696u: goto L_0047f696;
        case 0x0047f69au: goto L_0047f69a;
        case 0x0047f69eu: goto L_0047f69e;
        case 0x0047f6a8u: goto L_0047f6a8;
        case 0x0047f6acu: goto L_0047f6ac;
        default: cpu->eip = entry_eip; return;
    }
L_0047f650: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047f659u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f65eu;
        fn_0047f6b0(cpu, 0x0047f6b0u);
        if (__builtin_expect(cpu->eip != 0x0047f65eu, 0)) cpu_run_trampoline(cpu, 0x0047f65eu);
L_0047f65e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x90u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047f66c;
        }
L_0047f668: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0047f66au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f66cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0047f66cu, 0)) cpu_run_trampoline(cpu, 0x0047f66cu); }
L_0047f66c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0047f6ac;
        }
L_0047f673: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047f69a;
        }
L_0047f67d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047f69a;
        }
L_0047f684: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x94u));
          cpu->last_call_va = 0x0047f686u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f68cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0047f68cu, 0)) cpu_run_trampoline(cpu, 0x0047f68cu); }
L_0047f68c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047f69a;
        }
L_0047f696: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
L_0047f69a: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0047f6ac;
        }
L_0047f69e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x98u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047f6ac;
        }
L_0047f6a8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0047f6aau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f6acu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0047f6acu, 0)) cpu_run_trampoline(cpu, 0x0047f6acu); }
L_0047f6ac: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00481b00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00481b00u: goto L_00481b00;
        case 0x00481b30u: goto L_00481b30;
        case 0x00481b9au: goto L_00481b9a;
        case 0x00481b9eu: goto L_00481b9e;
        case 0x00481bbbu: goto L_00481bbb;
        case 0x00481bc2u: goto L_00481bc2;
        case 0x00481bc9u: goto L_00481bc9;
        case 0x00481bd1u: goto L_00481bd1;
        case 0x00481be2u: goto L_00481be2;
        case 0x00481be6u: goto L_00481be6;
        case 0x00481be8u: goto L_00481be8;
        case 0x00481bf1u: goto L_00481bf1;
        case 0x00481bf3u: goto L_00481bf3;
        case 0x00481bf7u: goto L_00481bf7;
        case 0x00481c56u: goto L_00481c56;
        case 0x00481c6eu: goto L_00481c6e;
        case 0x00481c75u: goto L_00481c75;
        default: cpu->eip = entry_eip; return;
    }
L_00481b00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->last_call_va = 0x00481b2bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481b30u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00481b30u, 0)) cpu_run_trampoline(cpu, 0x00481b30u);
L_00481b30: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x552dc8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d73e8u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x6u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x552dc8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4d7408u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)))));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x6u)));
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00481b9e;
        }
L_00481b9a: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(cpu->ecx);
L_00481b9e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xau)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffff0000u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_00481bc2;
        }
L_00481bbb: ;
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->edi = (uint32_t)(cpu->edx);
        goto L_00481bc9;
L_00481bc2: ;
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_neg32(cpu, cpu->edi));
L_00481bc9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_G(cpu)) {
            goto L_00481c75;
        }
L_00481bd1: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00481be6;
        }
L_00481be2: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_00481be8;
L_00481be6: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
L_00481be8: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00481bf3;
        }
L_00481bf1: ;
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
L_00481bf3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_00481c75;
        }
L_00481bf7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x1u)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebx + 0x24u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xccu)));
        MEM32(cpu, (cpu->edx + 0x34u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a0u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x8u));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00481c6e;
        }
L_00481c56: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0xcu);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00481c6e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481c70u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481c75u;
        fn_00468c60(cpu, 0x00468c60u);
        if (__builtin_expect(cpu->eip != 0x00481c75u, 0)) cpu_run_trampoline(cpu, 0x00481c75u);
L_00481c75: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00484a20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00484a20u: goto L_00484a20;
        case 0x00484a2du: goto L_00484a2d;
        case 0x00484a34u: goto L_00484a34;
        default: cpu->eip = entry_eip; return;
    }
L_00484a20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x33u);
        cpu->last_call_va = 0x00484a28u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484a2du;
        fn_0046a980(cpu, 0x0046a980u);
        if (__builtin_expect(cpu->eip != 0x00484a2du, 0)) cpu_run_trampoline(cpu, 0x00484a2du);
L_00484a2d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484a2fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484a34u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00484a34u, 0)) cpu_run_trampoline(cpu, 0x00484a34u);
L_00484a34: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00486cc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00486cc0u: goto L_00486cc0;
        case 0x00486cd3u: goto L_00486cd3;
        case 0x00486cdau: goto L_00486cda;
        case 0x00486cf4u: goto L_00486cf4;
        case 0x00486d08u: goto L_00486d08;
        case 0x00486d14u: goto L_00486d14;
        case 0x00486d20u: goto L_00486d20;
        case 0x00486d41u: goto L_00486d41;
        case 0x00486d4au: goto L_00486d4a;
        case 0x00486d4cu: goto L_00486d4c;
        case 0x00486d53u: goto L_00486d53;
        case 0x00486d5eu: goto L_00486d5e;
        default: cpu->eip = entry_eip; return;
    }
L_00486cc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_00486d5e;
        }
L_00486cd3: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x486d60u))) {
            case 0x00486cdau: goto L_00486cda;
            case 0x00486d14u: goto L_00486d14;
            case 0x00486d20u: goto L_00486d20;
            case 0x00486d4cu: goto L_00486d4c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x486d60u))); return;
        }
L_00486cda: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00486d20;
        }
L_00486cf4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00486d20;
        }
L_00486d08: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x486b00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00486d14: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x486d80u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00486d20: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00486d5e;
        }
L_00486d41: ;
        cpu->edx = (uint32_t)(0x486b00u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00486d48u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486d4au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00486d4au, 0)) cpu_run_trampoline(cpu, 0x00486d4au); }
L_00486d4a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00486d4c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486d4eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486d53u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00486d53u, 0)) cpu_run_trampoline(cpu, 0x00486d53u);
L_00486d53: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xc8u));
          cpu->last_call_va = 0x00486d58u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486d5eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00486d5eu, 0)) cpu_run_trampoline(cpu, 0x00486d5eu); }
L_00486d5e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00488b00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00488b00u: goto L_00488b00;
        case 0x00488b13u: goto L_00488b13;
        case 0x00488b1bu: goto L_00488b1b;
        case 0x00488b1du: goto L_00488b1d;
        case 0x00488b3au: goto L_00488b3a;
        case 0x00488b48u: goto L_00488b48;
        case 0x00488b59u: goto L_00488b59;
        case 0x00488b77u: goto L_00488b77;
        case 0x00488b7fu: goto L_00488b7f;
        case 0x00488b81u: goto L_00488b81;
        case 0x00488b8eu: goto L_00488b8e;
        case 0x00488b96u: goto L_00488b96;
        case 0x00488b98u: goto L_00488b98;
        case 0x00488bc0u: goto L_00488bc0;
        case 0x00488c18u: goto L_00488c18;
        case 0x00488c1cu: goto L_00488c1c;
        case 0x00488c1eu: goto L_00488c1e;
        case 0x00488c3bu: goto L_00488c3b;
        case 0x00488c42u: goto L_00488c42;
        case 0x00488c49u: goto L_00488c49;
        case 0x00488c4du: goto L_00488c4d;
        case 0x00488c5eu: goto L_00488c5e;
        case 0x00488c62u: goto L_00488c62;
        case 0x00488c64u: goto L_00488c64;
        case 0x00488c6bu: goto L_00488c6b;
        case 0x00488c6du: goto L_00488c6d;
        case 0x00488c71u: goto L_00488c71;
        case 0x00488c9fu: goto L_00488c9f;
        default: cpu->eip = entry_eip; return;
    }
L_00488b00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00488b1b;
        }
L_00488b13: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00488b1d;
L_00488b1b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00488b1d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00488b48;
        }
L_00488b3a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->edx);
        goto L_00488b59;
L_00488b48: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488b54u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488b59u;
        fn_0047c6a0(cpu, 0x0047c6a0u);
        if (__builtin_expect(cpu->eip != 0x00488b59u, 0)) cpu_run_trampoline(cpu, 0x00488b59u);
L_00488b59: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1acu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x8u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x8u)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00488b7f;
        }
L_00488b77: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00488b81;
L_00488b7f: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_00488b81: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00488b96;
        }
L_00488b8e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00488b98;
L_00488b96: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00488b98: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->last_call_va = 0x00488bbbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488bc0u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00488bc0u, 0)) cpu_run_trampoline(cpu, 0x00488bc0u);
L_00488bc0: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x552dc8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4d73e8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x6u)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x552dc8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4d7408u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)))));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x6u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00488c1c;
        }
L_00488c18: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_00488c1e;
L_00488c1c: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
L_00488c1e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xau)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffff0000u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_00488c42;
        }
L_00488c3b: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(cpu->eax);
        goto L_00488c49;
L_00488c42: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
L_00488c49: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_00488c9f;
        }
L_00488c4d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00488c62;
        }
L_00488c5e: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        goto L_00488c64;
L_00488c62: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
L_00488c64: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_00488c6d;
        }
L_00488c6b: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00488c6d: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00488c9f;
        }
L_00488c71: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x488a20u);
L_00488c9f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048a880(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048a880u: goto L_0048a880;
        case 0x0048a896u: goto L_0048a896;
        case 0x0048a89du: goto L_0048a89d;
        case 0x0048a8a7u: goto L_0048a8a7;
        default: cpu->eip = entry_eip; return;
    }
L_0048a880: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0048a8a7;
        }
L_0048a896: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048a898u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a89du;
        fn_0048a8b0(cpu, 0x0048a8b0u);
        if (__builtin_expect(cpu->eip != 0x0048a89du, 0)) cpu_run_trampoline(cpu, 0x0048a89du);
L_0048a89d: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x48a8b0u);
L_0048a8a7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048cd80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048cd80u: goto L_0048cd80;
        case 0x0048cd88u: goto L_0048cd88;
        case 0x0048cda9u: goto L_0048cda9;
        case 0x0048cdadu: goto L_0048cdad;
        case 0x0048cdb5u: goto L_0048cdb5;
        case 0x0048cdd6u: goto L_0048cdd6;
        case 0x0048cddau: goto L_0048cdda;
        case 0x0048cde2u: goto L_0048cde2;
        case 0x0048cdfcu: goto L_0048cdfc;
        case 0x0048cdfeu: goto L_0048cdfe;
        case 0x0048ce19u: goto L_0048ce19;
        default: cpu->eip = entry_eip; return;
    }
L_0048cd80: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x1f4u)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0048cdad;
        }
L_0048cd88: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x194u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->ecx + 0x1f4u)) = (uint32_t)(cpu->edx);
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        MEM16(cpu, (cpu->ecx + 0x2eau)) = (uint16_t)(DX(cpu));
        MEM32(cpu, (cpu->ecx + 0x194u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0048ce19;
        }
L_0048cda9: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xefu))));
        goto L_0048cdfe;
L_0048cdad: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x1f8u)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0048cdda;
        }
L_0048cdb5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x194u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->ecx + 0x1f8u)) = (uint32_t)(cpu->edx);
        op_test8(cpu, AL(cpu), (uint8_t)(0x20u));
        MEM16(cpu, (cpu->ecx + 0x2ecu)) = (uint16_t)(DX(cpu));
        MEM32(cpu, (cpu->ecx + 0x194u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0048ce19;
        }
L_0048cdd6: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xdfu))));
        goto L_0048cdfe;
L_0048cdda: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x1f0u)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0048ce19;
        }
L_0048cde2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x194u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->ecx + 0x1f0u)) = (uint32_t)(cpu->edx);
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        MEM32(cpu, (cpu->ecx + 0x194u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0048ce19;
        }
L_0048cdfc: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xf7u))));
L_0048cdfe: ;
        MEM32(cpu, (cpu->ecx + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        MEM32(cpu, (cpu->ecx + 0x19cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x104u)));
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(cpu->edx);
L_0048ce19: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048e480(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048e480u: goto L_0048e480;
        case 0x0048e48au: goto L_0048e48a;
        case 0x0048e496u: goto L_0048e496;
        default: cpu->eip = entry_eip; return;
    }
L_0048e480: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x1au))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048e496;
        }
L_0048e48a: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->ecx + 0x3cu)) = (uint32_t)(0x48e4a0u);
        MEM8(cpu, (cpu->ecx + 0x1au)) = (uint8_t)(AL(cpu));
L_0048e496: ;
        cpu_jmp_indirect(cpu, MEM32(cpu, (cpu->ecx + 0x3cu))); return;
}

void fn_0048fb90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048fb90u: goto L_0048fb90;
        case 0x0048fb9au: goto L_0048fb9a;
        case 0x0048fba2u: goto L_0048fba2;
        case 0x0048fbb3u: goto L_0048fbb3;
        case 0x0048fbd1u: goto L_0048fbd1;
        case 0x0048fbd7u: goto L_0048fbd7;
        case 0x0048fbdeu: goto L_0048fbde;
        case 0x0048fbeau: goto L_0048fbea;
        case 0x0048fbf4u: goto L_0048fbf4;
        case 0x0048fbf9u: goto L_0048fbf9;
        case 0x0048fc20u: goto L_0048fc20;
        case 0x0048fc26u: goto L_0048fc26;
        case 0x0048fc2bu: goto L_0048fc2b;
        case 0x0048fc2du: goto L_0048fc2d;
        case 0x0048fc31u: goto L_0048fc31;
        case 0x0048fc57u: goto L_0048fc57;
        case 0x0048fc63u: goto L_0048fc63;
        case 0x0048fca4u: goto L_0048fca4;
        case 0x0048fcadu: goto L_0048fcad;
        case 0x0048fcb5u: goto L_0048fcb5;
        case 0x0048fcc4u: goto L_0048fcc4;
        case 0x0048fccbu: goto L_0048fccb;
        case 0x0048fce1u: goto L_0048fce1;
        default: cpu->eip = entry_eip; return;
    }
L_0048fb90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0048fb95u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fb9au;
        fn_0048de50(cpu, 0x0048de50u);
        if (__builtin_expect(cpu->eip != 0x0048fb9au, 0)) cpu_run_trampoline(cpu, 0x0048fb9au);
L_0048fb9a: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1cu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048fc20;
        }
L_0048fba2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048fbd1;
        }
L_0048fbb3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0048fc20;
        }
L_0048fbd1: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048fbf4;
        }
L_0048fbd7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048fbf4;
        }
L_0048fbde: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048fbf4;
        }
L_0048fbea: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u))));
        if (CC_E(cpu)) {
            goto L_0048fc20;
        }
L_0048fbf4: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048fc57;
        }
L_0048fbf9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048fc57;
        }
L_0048fc20: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048fc2b;
        }
L_0048fc26: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        goto L_0048fc2d;
L_0048fc2b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048fc2d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048fc57;
        }
L_0048fc31: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x3u)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x28u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x3u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(cpu->eax);
        goto L_0048fc63;
L_0048fc57: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->ebx);
L_0048fc63: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->ecx + 0x2cu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x200u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x80000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->last_call_va = 0x0048fc9fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fca4u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0048fca4u, 0)) cpu_run_trampoline(cpu, 0x0048fca4u);
L_0048fca4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x3cu)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048fcc4;
        }
L_0048fcad: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0048fcb0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fcb5u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0048fcb5u, 0)) cpu_run_trampoline(cpu, 0x0048fcb5u);
L_0048fcb5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x3cu)));
        cpu->last_call_va = 0x0048fcbfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fcc4u;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0048fcc4u, 0)) cpu_run_trampoline(cpu, 0x0048fcc4u);
L_0048fcc4: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048fcc6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fccbu;
        fn_0046ba00(cpu, 0x0046ba00u);
        if (__builtin_expect(cpu->eip != 0x0048fccbu, 0)) cpu_run_trampoline(cpu, 0x0048fccbu);
L_0048fccb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48fcf0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048fcdcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fce1u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0048fce1u, 0)) cpu_run_trampoline(cpu, 0x0048fce1u);
L_0048fce1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004906a0(CPU* cpu, uint32_t entry_eip) {
L_004906a0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x50u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu_jmp_indirect(cpu, MEM32(cpu, (cpu->ecx))); return;
}

void fn_00491540(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491540u: goto L_00491540;
        case 0x00491547u: goto L_00491547;
        default: cpu->eip = entry_eip; return;
    }
L_00491540: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xdu);
        cpu->last_call_va = 0x00491542u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491547u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x00491547u, 0)) cpu_run_trampoline(cpu, 0x00491547u);
L_00491547: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492510(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492510u: goto L_00492510;
        case 0x00492515u: goto L_00492515;
        case 0x0049251au: goto L_0049251a;
        case 0x00492520u: goto L_00492520;
        case 0x0049252bu: goto L_0049252b;
        default: cpu->eip = entry_eip; return;
    }
L_00492510: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x40u));
        if (CC_AE(cpu)) {
            goto L_0049252b;
        }
L_00492515: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x20u));
        if (CC_AE(cpu)) {
            goto L_00492520;
        }
L_0049251a: ;
        cpu->eax = (uint32_t)(op_shrd32(cpu, cpu->eax, cpu->edx, (uint8_t)(CL(cpu))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00492520: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1fu)));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x1fu))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049252b: ;
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1fu)));
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004930c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004930c0u: goto L_004930c0;
        case 0x004930cau: goto L_004930ca;
        default: cpu->eip = entry_eip; return;
    }
L_004930c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004930c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004930cau;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x004930cau, 0)) cpu_run_trampoline(cpu, 0x004930cau);
L_004930ca: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00494e90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00494e90u: goto L_00494e90;
        case 0x00494ea4u: goto L_00494ea4;
        default: cpu->eip = entry_eip; return;
    }
L_00494e90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d79b0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab110u));
          cpu->last_call_va = 0x00494e9eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494ea4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00494ea4u, 0)) cpu_run_trampoline(cpu, 0x00494ea4u); }
L_00494ea4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00496ef0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00496ef0u: goto L_00496ef0;
        case 0x00496ef6u: goto L_00496ef6;
        case 0x00496f03u: goto L_00496f03;
        case 0x00496f07u: goto L_00496f07;
        case 0x00496f12u: goto L_00496f12;
        case 0x00496f17u: goto L_00496f17;
        case 0x00496f1cu: goto L_00496f1c;
        case 0x00496f21u: goto L_00496f21;
        case 0x00496f29u: goto L_00496f29;
        case 0x00496f31u: goto L_00496f31;
        case 0x00496f39u: goto L_00496f39;
        case 0x00496f3eu: goto L_00496f3e;
        case 0x00496f46u: goto L_00496f46;
        case 0x00496f4bu: goto L_00496f4b;
        case 0x00496f53u: goto L_00496f53;
        case 0x00496f58u: goto L_00496f58;
        default: cpu->eip = entry_eip; return;
    }
L_00496ef0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00496ef1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496ef6u;
        fn_00496f80(cpu, 0x00496f80u);
        if (__builtin_expect(cpu->eip != 0x00496ef6u, 0)) cpu_run_trampoline(cpu, 0x00496ef6u);
L_00496ef6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x4d7ca0u);
L_00496f03: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax))));
        if (CC_E(cpu)) {
            goto L_00496f53;
        }
L_00496f07: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4d7e08u));
        if (CC_B(cpu)) {
            goto L_00496f03;
        }
L_00496f12: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x13u));
        if (CC_B(cpu)) {
            goto L_00496f29;
        }
L_00496f17: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x24u));
        if (CC_A(cpu)) {
            goto L_00496f29;
        }
L_00496f1c: ;
        cpu->last_call_va = 0x00496f1cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496f21u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x00496f21u, 0)) cpu_run_trampoline(cpu, 0x00496f21u);
L_00496f21: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0xdu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00496f29: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xbcu));
        if (CC_B(cpu)) {
            goto L_00496f46;
        }
L_00496f31: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xcau));
        if (CC_A(cpu)) {
            goto L_00496f46;
        }
L_00496f39: ;
        cpu->last_call_va = 0x00496f39u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496f3eu;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x00496f3eu, 0)) cpu_run_trampoline(cpu, 0x00496f3eu);
L_00496f3e: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x8u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00496f46: ;
        cpu->last_call_va = 0x00496f46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496f4bu;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x00496f4bu, 0)) cpu_run_trampoline(cpu, 0x00496f4bu);
L_00496f4b: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x16u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00496f53: ;
        cpu->last_call_va = 0x00496f53u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496f58u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x00496f58u, 0)) cpu_run_trampoline(cpu, 0x00496f58u);
L_00496f58: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->esi * 8u) + 0x4d7ca4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498370(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00498370u: goto L_00498370;
        case 0x0049837bu: goto L_0049837b;
        case 0x00498392u: goto L_00498392;
        case 0x00498399u: goto L_00498399;
        case 0x004983a9u: goto L_004983a9;
        case 0x004983b3u: goto L_004983b3;
        case 0x004983bau: goto L_004983ba;
        case 0x004983ccu: goto L_004983cc;
        default: cpu->eip = entry_eip; return;
    }
L_00498370: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x00498376u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049837bu;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x0049837bu, 0)) cpu_run_trampoline(cpu, 0x0049837bu);
L_0049837b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)((cpu->esp + 0x4u));
        cpu->ecx = (uint32_t)((cpu->esp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049838du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498392u;
        fn_00497c70(cpu, 0x00497c70u);
        if (__builtin_expect(cpu->eip != 0x00498392u, 0)) cpu_run_trampoline(cpu, 0x00498392u);
L_00498392: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004983b3;
        }
L_00498399: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->last_call_va = 0x004983a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004983a9u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x004983a9u, 0)) cpu_run_trampoline(cpu, 0x004983a9u);
L_004983a9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004983b3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x004983b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004983bau;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x004983bau, 0)) cpu_run_trampoline(cpu, 0x004983bau);
L_004983ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b64u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab13cu));
          cpu->last_call_va = 0x004983c6u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004983ccu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004983ccu, 0)) cpu_run_trampoline(cpu, 0x004983ccu); }
L_004983cc: ;
        cpu->esi = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00499030(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00499030u: goto L_00499030;
        case 0x0049903au: goto L_0049903a;
        case 0x0049904au: goto L_0049904a;
        case 0x00499057u: goto L_00499057;
        case 0x00499066u: goto L_00499066;
        case 0x0049906bu: goto L_0049906b;
        case 0x00499079u: goto L_00499079;
        case 0x0049907eu: goto L_0049907e;
        case 0x00499087u: goto L_00499087;
        case 0x004990a1u: goto L_004990a1;
        case 0x004990b3u: goto L_004990b3;
        case 0x004990b9u: goto L_004990b9;
        case 0x004990d6u: goto L_004990d6;
        case 0x004990dau: goto L_004990da;
        case 0x004990e6u: goto L_004990e6;
        case 0x004990f5u: goto L_004990f5;
        case 0x0049910bu: goto L_0049910b;
        case 0x00499112u: goto L_00499112;
        case 0x00499121u: goto L_00499121;
        case 0x00499137u: goto L_00499137;
        case 0x0049913eu: goto L_0049913e;
        case 0x0049914du: goto L_0049914d;
        case 0x00499163u: goto L_00499163;
        case 0x0049916au: goto L_0049916a;
        case 0x00499179u: goto L_00499179;
        case 0x0049918fu: goto L_0049918f;
        case 0x00499196u: goto L_00499196;
        case 0x004991a5u: goto L_004991a5;
        case 0x004991bbu: goto L_004991bb;
        case 0x004991c2u: goto L_004991c2;
        case 0x004991d1u: goto L_004991d1;
        case 0x004991e7u: goto L_004991e7;
        case 0x004991eeu: goto L_004991ee;
        case 0x004991f5u: goto L_004991f5;
        case 0x004991fdu: goto L_004991fd;
        case 0x00499213u: goto L_00499213;
        case 0x00499219u: goto L_00499219;
        case 0x0049922cu: goto L_0049922c;
        case 0x00499237u: goto L_00499237;
        default: cpu->eip = entry_eip; return;
    }
L_00499030: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00499035u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049903au;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x0049903au, 0)) cpu_run_trampoline(cpu, 0x0049903au);
L_0049903a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x50u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00499045u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049904au;
        fn_00499240(cpu, 0x00499240u);
        if (__builtin_expect(cpu->eip != 0x0049904au, 0)) cpu_run_trampoline(cpu, 0x0049904au);
L_0049904a: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0049922c;
        }
L_00499057: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0049922c;
        }
L_00499066: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x5u));
        if (CC_NE(cpu)) {
            goto L_00499079;
        }
L_0049906b: ;
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00499079: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00499087;
        }
L_0049907e: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00499087: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x54u)));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x54u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_00499213;
        }
L_004990a1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4da030u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4da034u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_004990da;
        }
L_004990b3: ;
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
L_004990b9: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x50u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebx + cpu->edx + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4da030u)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (0x4da034u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xcu)));
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebp));
        if (CC_L(cpu)) {
            goto L_004990b9;
        }
L_004990d6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
L_004990da: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xc000008eu));
        if (CC_NE(cpu)) {
            goto L_0049910b;
        }
L_004990e6: ;
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(0x83u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        { uint32_t _t = cpu->edx;
          cpu->last_call_va = 0x004990f3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004990f5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004990f5u, 0)) cpu_run_trampoline(cpu, 0x004990f5u); }
L_004990f5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x54u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049910b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xc0000090u));
        if (CC_NE(cpu)) {
            goto L_00499137;
        }
L_00499112: ;
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(0x81u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        { uint32_t _t = cpu->edx;
          cpu->last_call_va = 0x0049911fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499121u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499121u, 0)) cpu_run_trampoline(cpu, 0x00499121u); }
L_00499121: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x54u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00499137: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xc0000091u));
        if (CC_NE(cpu)) {
            goto L_00499163;
        }
L_0049913e: ;
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(0x84u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        { uint32_t _t = cpu->edx;
          cpu->last_call_va = 0x0049914bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049914du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049914du, 0)) cpu_run_trampoline(cpu, 0x0049914du); }
L_0049914d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x54u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00499163: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xc0000093u));
        if (CC_NE(cpu)) {
            goto L_0049918f;
        }
L_0049916a: ;
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(0x85u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        { uint32_t _t = cpu->edx;
          cpu->last_call_va = 0x00499177u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499179u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499179u, 0)) cpu_run_trampoline(cpu, 0x00499179u); }
L_00499179: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x54u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049918f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xc000008du));
        if (CC_NE(cpu)) {
            goto L_004991bb;
        }
L_00499196: ;
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(0x82u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        { uint32_t _t = cpu->edx;
          cpu->last_call_va = 0x004991a3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004991a5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004991a5u, 0)) cpu_run_trampoline(cpu, 0x004991a5u); }
L_004991a5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x54u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004991bb: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xc000008fu));
        if (CC_NE(cpu)) {
            goto L_004991e7;
        }
L_004991c2: ;
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(0x86u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        { uint32_t _t = cpu->edx;
          cpu->last_call_va = 0x004991cfu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004991d1u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004991d1u, 0)) cpu_run_trampoline(cpu, 0x004991d1u); }
L_004991d1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x54u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004991e7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xc0000092u));
        if (CC_NE(cpu)) {
            goto L_004991f5;
        }
L_004991ee: ;
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(0x8au);
L_004991f5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        { uint32_t _t = cpu->edx;
          cpu->last_call_va = 0x004991fbu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004991fdu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004991fdu, 0)) cpu_run_trampoline(cpu, 0x004991fdu); }
L_004991fd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x54u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00499213: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->edi);
        { uint32_t _t = cpu->edx;
          cpu->last_call_va = 0x00499217u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499219u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499219u, 0)) cpu_run_trampoline(cpu, 0x00499219u); }
L_00499219: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esi + 0x54u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049922c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab140u));
          cpu->last_call_va = 0x00499231u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499237u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499237u, 0)) cpu_run_trampoline(cpu, 0x00499237u); }
L_00499237: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049aad0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049aad0u: goto L_0049aad0;
        case 0x0049aae6u: goto L_0049aae6;
        case 0x0049aafau: goto L_0049aafa;
        case 0x0049ab02u: goto L_0049ab02;
        case 0x0049ab0cu: goto L_0049ab0c;
        case 0x0049ab11u: goto L_0049ab11;
        case 0x0049ab19u: goto L_0049ab19;
        case 0x0049ab1eu: goto L_0049ab1e;
        case 0x0049ab35u: goto L_0049ab35;
        case 0x0049ab3bu: goto L_0049ab3b;
        case 0x0049ab44u: goto L_0049ab44;
        case 0x0049ab50u: goto L_0049ab50;
        case 0x0049ab56u: goto L_0049ab56;
        case 0x0049ab76u: goto L_0049ab76;
        case 0x0049ab7cu: goto L_0049ab7c;
        case 0x0049ab84u: goto L_0049ab84;
        case 0x0049ab8du: goto L_0049ab8d;
        case 0x0049ab9eu: goto L_0049ab9e;
        case 0x0049aba2u: goto L_0049aba2;
        case 0x0049abb4u: goto L_0049abb4;
        case 0x0049abbcu: goto L_0049abbc;
        case 0x0049abc7u: goto L_0049abc7;
        case 0x0049abd1u: goto L_0049abd1;
        case 0x0049abd6u: goto L_0049abd6;
        case 0x0049abdcu: goto L_0049abdc;
        case 0x0049abedu: goto L_0049abed;
        case 0x0049abf1u: goto L_0049abf1;
        case 0x0049ac00u: goto L_0049ac00;
        default: cpu->eip = entry_eip; return;
    }
L_0049aad0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5558acu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab16cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0049ab0c;
        }
L_0049aae6: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x12u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab7b0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        { uint32_t _t = MEM32(cpu, (0x4ab170u));
          cpu->last_call_va = 0x0049aaf4u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049aafau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049aafau, 0)) cpu_run_trampoline(cpu, 0x0049aafau); }
L_0049aafa: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049abdc;
        }
L_0049ab02: ;
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (0x5558acu)) = (uint32_t)(cpu->eax);
L_0049ab0c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0049ab3b;
        }
L_0049ab11: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0049ab1e;
        }
L_0049ab19: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555548u)));
L_0049ab1e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0049ab33u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ab35u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049ab35u, 0)) cpu_run_trampoline(cpu, 0x0049ab35u); }
L_0049ab35: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049ab3b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0049abd6;
        }
L_0049ab44: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0049ab56;
        }
L_0049ab50: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x555558u)));
L_0049ab56: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (0x4ab0d4u));
          cpu->last_call_va = 0x0049ab70u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ab76u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049ab76u, 0)) cpu_run_trampoline(cpu, 0x0049ab76u); }
L_0049ab76: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049abc7;
        }
L_0049ab7c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->last_call_va = 0x0049ab7fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ab84u;
        fn_00498f80(cpu, 0x00498f80u);
        if (__builtin_expect(cpu->eip != 0x0049ab84u, 0)) cpu_run_trampoline(cpu, 0x0049ab84u);
L_0049ab84: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0049abc7;
        }
L_0049ab8d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (0x4ab0d4u));
          cpu->last_call_va = 0x0049ab98u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ab9eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049ab9eu, 0)) cpu_run_trampoline(cpu, 0x0049ab9eu); }
L_0049ab9e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049abc7;
        }
L_0049aba2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab170u));
          cpu->last_call_va = 0x0049abaeu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049abb4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049abb4u, 0)) cpu_run_trampoline(cpu, 0x0049abb4u); }
L_0049abb4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049abb7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049abbcu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049abbcu, 0)) cpu_run_trampoline(cpu, 0x0049abbcu);
L_0049abbc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049abc7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0049abccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049abd1u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049abd1u, 0)) cpu_run_trampoline(cpu, 0x0049abd1u);
L_0049abd1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->esi);
L_0049abd6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049abdc: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x12u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab7acu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0049abebu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049abedu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049abedu, 0)) cpu_run_trampoline(cpu, 0x0049abedu); }
L_0049abed: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049ac00;
        }
L_0049abf1: ;
        cpu->eax = (uint32_t)(0x2u);
        MEM32(cpu, (0x5558acu)) = (uint32_t)(cpu->eax);
        goto L_0049ab0c;
L_0049ac00: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049c450(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c450u: goto L_0049c450;
        case 0x0049c496u: goto L_0049c496;
        case 0x0049c4bfu: goto L_0049c4bf;
        case 0x0049c4d4u: goto L_0049c4d4;
        case 0x0049c4d8u: goto L_0049c4d8;
        case 0x0049c4e8u: goto L_0049c4e8;
        case 0x0049c4f3u: goto L_0049c4f3;
        case 0x0049c4f9u: goto L_0049c4f9;
        default: cpu->eip = entry_eip; return;
    }
L_0049c450: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->ebp = (uint32_t)(0x20u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(CL(cpu))));
        cpu->ebp = (uint32_t)(op_sub32(cpu, cpu->ebp, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((uint32_t)(~(cpu->edi)));
L_0049c496: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        MEM32(cpu, (cpu->esi + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0049c496;
        }
L_0049c4bf: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esi = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(0x8u);
        cpu->edi = (uint32_t)(((cpu->ebx * 4u)));
L_0049c4d4: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0049c4e8;
        }
L_0049c4d8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->eax)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        goto L_0049c4f3;
L_0049c4e8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(0x0u);
L_0049c4f3: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        if (CC_NS(cpu)) {
            goto L_0049c4d4;
        }
L_0049c4f9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049df00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049df00u: goto L_0049df00;
        case 0x0049df0bu: goto L_0049df0b;
        case 0x0049df16u: goto L_0049df16;
        case 0x0049df1au: goto L_0049df1a;
        case 0x0049df1eu: goto L_0049df1e;
        case 0x0049df25u: goto L_0049df25;
        case 0x0049df2bu: goto L_0049df2b;
        case 0x0049df2eu: goto L_0049df2e;
        case 0x0049df37u: goto L_0049df37;
        case 0x0049df3eu: goto L_0049df3e;
        case 0x0049df41u: goto L_0049df41;
        case 0x0049df47u: goto L_0049df47;
        case 0x0049df52u: goto L_0049df52;
        case 0x0049df5bu: goto L_0049df5b;
        case 0x0049df62u: goto L_0049df62;
        case 0x0049df7du: goto L_0049df7d;
        default: cpu->eip = entry_eip; return;
    }
L_0049df00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xffffffffu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0049df7d;
        }
L_0049df0b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0049df1e;
        }
L_0049df16: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0049df7d;
        }
L_0049df1a: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0049df7d;
        }
L_0049df1e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049df2e;
        }
L_0049df25: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049df26u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049df2bu;
        fn_0049a300(cpu, 0x0049a300u);
        if (__builtin_expect(cpu->eip != 0x0049df2bu, 0)) cpu_run_trampoline(cpu, 0x0049df2bu);
L_0049df2b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049df2e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0049df41;
        }
L_0049df37: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0049df7d;
        }
L_0049df3e: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
L_0049df41: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0xcu)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0049df5b;
        }
L_0049df47: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049df62;
        }
L_0049df52: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049df5b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->eax)) = (uint8_t)(BL(cpu));
L_0049df62: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xefu))));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049df7d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0400(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a0400u: goto L_004a0400;
        case 0x004a0413u: goto L_004a0413;
        case 0x004a0418u: goto L_004a0418;
        case 0x004a0427u: goto L_004a0427;
        case 0x004a0429u: goto L_004a0429;
        case 0x004a0431u: goto L_004a0431;
        case 0x004a0440u: goto L_004a0440;
        case 0x004a0445u: goto L_004a0445;
        case 0x004a044cu: goto L_004a044c;
        case 0x004a0455u: goto L_004a0455;
        case 0x004a0457u: goto L_004a0457;
        case 0x004a045bu: goto L_004a045b;
        case 0x004a046fu: goto L_004a046f;
        case 0x004a0481u: goto L_004a0481;
        case 0x004a0485u: goto L_004a0485;
        case 0x004a048fu: goto L_004a048f;
        case 0x004a0493u: goto L_004a0493;
        case 0x004a049cu: goto L_004a049c;
        case 0x004a04a3u: goto L_004a04a3;
        case 0x004a04a5u: goto L_004a04a5;
        case 0x004a04adu: goto L_004a04ad;
        case 0x004a04bdu: goto L_004a04bd;
        case 0x004a04cfu: goto L_004a04cf;
        case 0x004a04d7u: goto L_004a04d7;
        case 0x004a04dfu: goto L_004a04df;
        case 0x004a04e8u: goto L_004a04e8;
        case 0x004a04eeu: goto L_004a04ee;
        case 0x004a04f2u: goto L_004a04f2;
        case 0x004a04f9u: goto L_004a04f9;
        case 0x004a04feu: goto L_004a04fe;
        case 0x004a0504u: goto L_004a0504;
        case 0x004a050bu: goto L_004a050b;
        case 0x004a0515u: goto L_004a0515;
        case 0x004a0519u: goto L_004a0519;
        case 0x004a051fu: goto L_004a051f;
        case 0x004a0525u: goto L_004a0525;
        case 0x004a052au: goto L_004a052a;
        case 0x004a053au: goto L_004a053a;
        case 0x004a053fu: goto L_004a053f;
        case 0x004a055fu: goto L_004a055f;
        case 0x004a0566u: goto L_004a0566;
        case 0x004a056au: goto L_004a056a;
        case 0x004a056fu: goto L_004a056f;
        case 0x004a0576u: goto L_004a0576;
        case 0x004a057du: goto L_004a057d;
        case 0x004a0581u: goto L_004a0581;
        case 0x004a0585u: goto L_004a0585;
        case 0x004a0592u: goto L_004a0592;
        case 0x004a059bu: goto L_004a059b;
        case 0x004a059fu: goto L_004a059f;
        case 0x004a05a8u: goto L_004a05a8;
        case 0x004a05b1u: goto L_004a05b1;
        case 0x004a05b9u: goto L_004a05b9;
        case 0x004a05bdu: goto L_004a05bd;
        case 0x004a05c6u: goto L_004a05c6;
        case 0x004a05ceu: goto L_004a05ce;
        case 0x004a05d5u: goto L_004a05d5;
        case 0x004a05dau: goto L_004a05da;
        case 0x004a05fau: goto L_004a05fa;
        default: cpu->eip = entry_eip; return;
    }
L_004a0400: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ebp = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x8u)), (uint32_t)(cpu->esi));
        if (CC_AE(cpu)) {
            goto L_004a0418;
        }
L_004a0413: ;
        cpu->last_call_va = 0x004a0413u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0418u;
        fn_004a0cf0(cpu, 0x004a0cf0u);
        if (__builtin_expect(cpu->eip != 0x004a0418u, 0)) cpu_run_trampoline(cpu, 0x004a0418u);
L_004a0418: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_AE(cpu)) {
            goto L_004a0429;
        }
L_004a0427: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
L_004a0429: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004a04e8;
        }
L_004a0431: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ac368u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_AE(cpu)) {
            goto L_004a0445;
        }
L_004a0440: ;
        cpu->last_call_va = 0x004a0440u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0445u;
        fn_004a0cf0(cpu, 0x004a0cf0u);
        if (__builtin_expect(cpu->eip != 0x004a0445u, 0)) cpu_run_trampoline(cpu, 0x004a0445u);
L_004a0445: ;
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a0447u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a044cu;
        fn_004a0860(cpu, 0x004a0860u);
        if (__builtin_expect(cpu->eip != 0x004a044cu, 0)) cpu_run_trampoline(cpu, 0x004a044cu);
L_004a044c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_AE(cpu)) {
            goto L_004a0457;
        }
L_004a0455: ;
        cpu->edi = (uint32_t)(cpu->eax);
L_004a0457: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_BE(cpu)) {
            goto L_004a0493;
        }
L_004a045b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->edi + cpu->ebx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a046au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a046fu;
        fn_00492140(cpu, 0x00492140u);
        if (__builtin_expect(cpu->eip != 0x004a046fu, 0)) cpu_run_trampoline(cpu, 0x004a046fu);
L_004a046f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004a047cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0481u;
        fn_004a0740(cpu, 0x004a0740u);
        if (__builtin_expect(cpu->eip != 0x004a0481u, 0)) cpu_run_trampoline(cpu, 0x004a0481u);
L_004a0481: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a048f;
        }
L_004a0485: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + cpu->ecx)) = (uint8_t)(0x0u);
L_004a048f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
L_004a0493: ;
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004a0497u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a049cu;
        fn_004a0860(cpu, 0x004a0860u);
        if (__builtin_expect(cpu->eip != 0x004a049cu, 0)) cpu_run_trampoline(cpu, 0x004a049cu);
L_004a049c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_AE(cpu)) {
            goto L_004a04a5;
        }
L_004a04a3: ;
        cpu->edi = (uint32_t)(cpu->eax);
L_004a04a5: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_BE(cpu)) {
            goto L_004a05fa;
        }
L_004a04ad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->edi + cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a04b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a04bdu;
        fn_00492140(cpu, 0x00492140u);
        if (__builtin_expect(cpu->eip != 0x004a04bdu, 0)) cpu_run_trampoline(cpu, 0x004a04bdu);
L_004a04bd: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004a04cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a04cfu;
        fn_004a0740(cpu, 0x004a0740u);
        if (__builtin_expect(cpu->eip != 0x004a04cfu, 0)) cpu_run_trampoline(cpu, 0x004a04cfu);
L_004a04cf: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a05fa;
        }
L_004a04d7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a04dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a04dfu;
        fn_004a0720(cpu, 0x004a0720u);
        if (__builtin_expect(cpu->eip != 0x004a04dfu, 0)) cpu_run_trampoline(cpu, 0x004a04dfu);
L_004a04df: ;
        cpu->eax = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_004a04e8: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_BE(cpu)) {
            goto L_004a055f;
        }
L_004a04ee: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004a055f;
        }
L_004a04f2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004a04fe;
        }
L_004a04f9: ;
        cpu->eax = (uint32_t)(0x4ac37cu);
L_004a04fe: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax + 0xffffffffu)), (uint8_t)(0xfeu));
        if (CC_AE(cpu)) {
            goto L_004a055f;
        }
L_004a0504: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004a052a;
        }
L_004a050b: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a051f;
        }
L_004a0515: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_004a051f;
        }
L_004a0519: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(AL(cpu));
        goto L_004a052a;
L_004a051f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a0520u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0525u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a0525u, 0)) cpu_run_trampoline(cpu, 0x004a0525u);
L_004a0525: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_004a052a: ;
        MEM32(cpu, (cpu->ebp + 0x4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004a053f;
        }
L_004a053a: ;
        cpu->eax = (uint32_t)(0x4ac37cu);
L_004a053f: ;
        MEM32(cpu, (cpu->ebp + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        MEM8(cpu, (cpu->eax + 0xffffffffu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_004a055f: ;
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a0561u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0566u;
        fn_004a0610(cpu, 0x004a0610u);
        if (__builtin_expect(cpu->eip != 0x004a0566u, 0)) cpu_run_trampoline(cpu, 0x004a0566u);
L_004a0566: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_AE(cpu)) {
            goto L_004a056f;
        }
L_004a056a: ;
        cpu->last_call_va = 0x004a056au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a056fu;
        fn_004a0280(cpu, 0x004a0280u);
        if (__builtin_expect(cpu->eip != 0x004a056fu, 0)) cpu_run_trampoline(cpu, 0x004a056fu);
L_004a056f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004a059b;
        }
L_004a0576: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a059b;
        }
L_004a057d: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_004a059b;
        }
L_004a0581: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004a05c6;
        }
L_004a0585: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM8(cpu, (cpu->ecx + 0xffffffffu)) = (uint8_t)(AL(cpu));
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a058du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0592u;
        fn_004a0930(cpu, 0x004a0930u);
        if (__builtin_expect(cpu->eip != 0x004a0592u, 0)) cpu_run_trampoline(cpu, 0x004a0592u);
L_004a0592: ;
        cpu->eax = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_004a059b: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004a05b1;
        }
L_004a059f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a05a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a05a8u;
        fn_004a0930(cpu, 0x004a0930u);
        if (__builtin_expect(cpu->eip != 0x004a05a8u, 0)) cpu_run_trampoline(cpu, 0x004a05a8u);
L_004a05a8: ;
        cpu->eax = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_004a05b1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1fu));
        if (CC_A(cpu)) {
            goto L_004a05bd;
        }
L_004a05b9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_AE(cpu)) {
            goto L_004a05ce;
        }
L_004a05bd: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a05c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a05c6u;
        fn_004a0930(cpu, 0x004a0930u);
        if (__builtin_expect(cpu->eip != 0x004a05c6u, 0)) cpu_run_trampoline(cpu, 0x004a05c6u);
L_004a05c6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a05c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a05ceu;
        fn_004a0620(cpu, 0x004a0620u);
        if (__builtin_expect(cpu->eip != 0x004a05ceu, 0)) cpu_run_trampoline(cpu, 0x004a05ceu);
L_004a05ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004a05da;
        }
L_004a05d5: ;
        cpu->eax = (uint32_t)(0x4ac37cu);
L_004a05da: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x4u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(0x0u);
L_004a05fa: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_004a10de(CPU* cpu, uint32_t entry_eip) {
L_004a10de: ;
        cpu_jmp_indirect(cpu, MEM32(cpu, (0x4ab2a8u))); return;
}

void fn_004a1b09(CPU* cpu, uint32_t entry_eip) {
L_004a1b09: ;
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
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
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

void fn_004a2568(CPU* cpu, uint32_t entry_eip) {
L_004a2568: ;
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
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

void fn_004a2fd5(CPU* cpu, uint32_t entry_eip) {
L_004a2fd5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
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
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a3ab9(CPU* cpu, uint32_t entry_eip) {
L_004a3ab9: ;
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

void fn_004a4517(CPU* cpu, uint32_t entry_eip) {
L_004a4517: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a4ea1(CPU* cpu, uint32_t entry_eip) {
L_004a4ea1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x2u))));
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a5ea6(CPU* cpu, uint32_t entry_eip) {
L_004a5ea6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6666(CPU* cpu, uint32_t entry_eip) {
L_004a6666: ;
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
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6e19(CPU* cpu, uint32_t entry_eip) {
L_004a6e19: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a75ca(CPU* cpu, uint32_t entry_eip) {
L_004a75ca: ;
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
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a7d73(CPU* cpu, uint32_t entry_eip) {
L_004a7d73: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a83b1(CPU* cpu, uint32_t entry_eip) {
L_004a83b1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x1u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a8a70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a8a70u: goto L_004a8a70;
        case 0x004a8a77u: goto L_004a8a77;
        case 0x004a8a7cu: goto L_004a8a7c;
        default: cpu->eip = entry_eip; return;
    }
L_004a8a70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004a8a7c;
        }
L_004a8a77: ;
        cpu->eax = (uint32_t)(0x4ac4b4u);
L_004a8a7c: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9bf0(CPU* cpu, uint32_t entry_eip) {
L_004a9bf0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x0044fa00u; fn_0044fa00(cpu, 0x0044fa00u); return;
}

void fn_004a9dc8(CPU* cpu, uint32_t entry_eip) {
L_004a9dc8: ;
        cpu->eax = (uint32_t)(0x4aca88u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9f9b(CPU* cpu, uint32_t entry_eip) {
L_004a9f9b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x1d0u)));
        cpu->eip = 0x00449b20u; fn_00449b20(cpu, 0x00449b20u); return;
}

void fn_004aa140(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004aa140u: goto L_004aa140;
        case 0x004aa149u: goto L_004aa149;
        default: cpu->eip = entry_eip; return;
    }
L_004aa140: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004aa144u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004aa149u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004aa149u, 0)) cpu_run_trampoline(cpu, 0x004aa149u);
L_004aa149: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

