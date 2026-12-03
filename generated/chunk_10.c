#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_004015b0(CPU* cpu, uint32_t entry_eip) {
L_004015b0: ;
        SET_AX(cpu, (uint16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dbc28u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4dbc2cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4dbc30u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4dbc34u)) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (0x4dbc38u)) = (uint16_t)(CX(cpu));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004027b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004027b0u: goto L_004027b0;
        case 0x004027c0u: goto L_004027c0;
        case 0x004027c9u: goto L_004027c9;
        case 0x004027ccu: goto L_004027cc;
        case 0x004027d3u: goto L_004027d3;
        case 0x004027d5u: goto L_004027d5;
        case 0x004027fcu: goto L_004027fc;
        default: cpu->eip = entry_eip; return;
    }
L_004027b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004027bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004027c0u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x004027c0u, 0)) cpu_run_trampoline(cpu, 0x004027c0u);
L_004027c0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4dff54u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004027cc;
        }
L_004027c9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004027cc: ;
        cpu->edx = (uint32_t)((cpu->esi + 0xffffffffu));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_004027fc;
        }
L_004027d3: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_004027d5: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff54u)));
        cpu->esi = (uint32_t)((cpu->eax + cpu->ecx + 0x10u));
        MEM32(cpu, (cpu->eax + cpu->ecx + 0xcu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff54u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004027d5;
        }
L_004027fc: ;
        MEM32(cpu, (cpu->eax + cpu->edi + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff54u)));
        MEM32(cpu, (0x5514c8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        MEM32(cpu, (0x4dff50u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00403840(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00403840u: goto L_00403840;
        case 0x00403862u: goto L_00403862;
        case 0x00403869u: goto L_00403869;
        case 0x0040386du: goto L_0040386d;
        case 0x00403879u: goto L_00403879;
        case 0x00403886u: goto L_00403886;
        case 0x00403894u: goto L_00403894;
        case 0x0040389eu: goto L_0040389e;
        case 0x004038abu: goto L_004038ab;
        case 0x004038b9u: goto L_004038b9;
        case 0x004038beu: goto L_004038be;
        case 0x004038cau: goto L_004038ca;
        case 0x004038d2u: goto L_004038d2;
        case 0x004038e1u: goto L_004038e1;
        case 0x004038e6u: goto L_004038e6;
        case 0x004038f2u: goto L_004038f2;
        case 0x004038feu: goto L_004038fe;
        case 0x00403906u: goto L_00403906;
        case 0x0040390cu: goto L_0040390c;
        case 0x00403914u: goto L_00403914;
        case 0x00403923u: goto L_00403923;
        case 0x00403929u: goto L_00403929;
        case 0x00403935u: goto L_00403935;
        case 0x0040393cu: goto L_0040393c;
        case 0x00403945u: goto L_00403945;
        case 0x0040394cu: goto L_0040394c;
        default: cpu->eip = entry_eip; return;
    }
L_00403840: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040385du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403862u;
        fn_0042e1a0(cpu, 0x0042e1a0u);
        if (__builtin_expect(cpu->eip != 0x00403862u, 0)) cpu_run_trampoline(cpu, 0x00403862u);
L_00403862: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403864u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403869u;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x00403869u, 0)) cpu_run_trampoline(cpu, 0x00403869u);
L_00403869: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00403886;
        }
L_0040386d: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xabu));
        if (CC_GE(cpu)) {
            goto L_0040394c;
        }
L_00403879: ;
        MEM32(cpu, (cpu->edi + 0x38u)) = (uint32_t)(0x2u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00403886: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040394c;
        }
L_00403894: ;
        op_test8(cpu, MEM8(cpu, (cpu->edi + 0x50u)), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0040394c;
        }
L_0040389e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_004038b9;
        }
L_004038ab: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeeu)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0040394c;
        }
L_004038b9: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x55u));
        if (CC_GE(cpu)) {
            goto L_004038fe;
        }
L_004038be: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        cpu->ebx = (uint32_t)(0x2u);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0040393c;
        }
L_004038ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004038e1;
        }
L_004038d2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004038dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004038e1u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x004038e1u, 0)) cpu_run_trampoline(cpu, 0x004038e1u);
L_004038e1: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x38u)), (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_004038f2;
        }
L_004038e6: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004038edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004038f2u;
        fn_00404a00(cpu, 0x00404a00u);
        if (__builtin_expect(cpu->eip != 0x004038f2u, 0)) cpu_run_trampoline(cpu, 0x004038f2u);
L_004038f2: ;
        MEM32(cpu, (cpu->edi + 0x38u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004038fe: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xabu));
        if (CC_GE(cpu)) {
            goto L_00403945;
        }
L_00403906: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x38u)), (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0040393c;
        }
L_0040390c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00403923;
        }
L_00403914: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040391eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403923u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x00403923u, 0)) cpu_run_trampoline(cpu, 0x00403923u);
L_00403923: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x38u)), (uint32_t)(0x1u));
        if (CC_GE(cpu)) {
            goto L_00403935;
        }
L_00403929: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403930u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403935u;
        fn_00404a00(cpu, 0x00404a00u);
        if (__builtin_expect(cpu->eip != 0x00403935u, 0)) cpu_run_trampoline(cpu, 0x00403935u);
L_00403935: ;
        MEM32(cpu, (cpu->edi + 0x38u)) = (uint32_t)(0x1u);
L_0040393c: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00403945: ;
        MEM32(cpu, (cpu->edi + 0x38u)) = (uint32_t)(0x0u);
L_0040394c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004054b0(CPU* cpu, uint32_t entry_eip) {
L_004054b0: ;
        MEM16(cpu, (0x4af8e0u)) = (uint16_t)(CX(cpu));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405f60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405f60u: goto L_00405f60;
        case 0x00405f6au: goto L_00405f6a;
        case 0x00405f6fu: goto L_00405f6f;
        case 0x00405f84u: goto L_00405f84;
        case 0x00405f8eu: goto L_00405f8e;
        case 0x00405f97u: goto L_00405f97;
        case 0x00405fa1u: goto L_00405fa1;
        case 0x00405fa8u: goto L_00405fa8;
        default: cpu->eip = entry_eip; return;
    }
L_00405f60: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e40u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00405fa8;
        }
L_00405f6a: ;
        cpu->last_call_va = 0x00405f6au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405f6fu;
        fn_0046e850(cpu, 0x0046e850u);
        if (__builtin_expect(cpu->eip != 0x00405f6fu, 0)) cpu_run_trampoline(cpu, 0x00405f6fu);
L_00405f6f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e44u)));
        MEM32(cpu, (0x4e0e40u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00405f7fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405f84u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x00405f84u, 0)) cpu_run_trampoline(cpu, 0x00405f84u);
L_00405f84: ;
        cpu->ecx = (uint32_t)(0xbu);
        cpu->last_call_va = 0x00405f89u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405f8eu;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x00405f8eu, 0)) cpu_run_trampoline(cpu, 0x00405f8eu);
L_00405f8e: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x12u))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00405fa8;
        }
L_00405f97: ;
        cpu->ecx = (uint32_t)(0xbu);
        cpu->last_call_va = 0x00405f9cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405fa1u;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x00405fa1u, 0)) cpu_run_trampoline(cpu, 0x00405fa1u);
L_00405fa1: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00405fa3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405fa8u;
        fn_00406620(cpu, 0x00406620u);
        if (__builtin_expect(cpu->eip != 0x00405fa8u, 0)) cpu_run_trampoline(cpu, 0x00405fa8u);
L_00405fa8: ;
        cpu->eip = 0x00406b40u; fn_00406b40(cpu, 0x00406b40u); return;
}

void fn_00406c20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406c20u: goto L_00406c20;
        case 0x00406c29u: goto L_00406c29;
        case 0x00406c2eu: goto L_00406c2e;
        case 0x00406c30u: goto L_00406c30;
        case 0x00406c56u: goto L_00406c56;
        case 0x00406c96u: goto L_00406c96;
        case 0x00406cc0u: goto L_00406cc0;
        default: cpu->eip = entry_eip; return;
    }
L_00406c20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x12u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00406c30;
        }
L_00406c29: ;
        cpu->last_call_va = 0x00406c29u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406c2eu;
        fn_00406b80(cpu, 0x00406b80u);
        if (__builtin_expect(cpu->eip != 0x00406c2eu, 0)) cpu_run_trampoline(cpu, 0x00406c2eu);
L_00406c2e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00406c30: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (0x4e0e30u))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 4u) + 0x4af38cu))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        if (CC_S(cpu)) {
            goto L_00406cc0;
        }
L_00406c56: ;
        { uint32_t _a = (0x4e0e30u); uint16_t _v = op_sub16(cpu, MEM16(cpu, _a), (uint16_t)(AX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 4u) + 0x4af38eu))));
        { uint32_t _a = (0x4e0e34u); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(AX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 4u) + 0x4af390u))));
        { uint32_t _a = (0x4e0e38u); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->last_call_va = 0x00406c91u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406c96u;
        fn_004069f0(cpu, 0x004069f0u);
        if (__builtin_expect(cpu->eip != 0x00406c96u, 0)) cpu_run_trampoline(cpu, 0x00406c96u);
L_00406c96: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 4u) + 0x4af394u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _a = (0x4e0e3cu); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
        { uint32_t _a = (cpu->esi + 0x12u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x2u)); MEM8(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00406cbbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406cc0u;
        fn_00420780(cpu, 0x00420780u);
        if (__builtin_expect(cpu->eip != 0x00406cc0u, 0)) cpu_run_trampoline(cpu, 0x00406cc0u);
L_00406cc0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00407b80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00407b80u: goto L_00407b80;
        case 0x00407b8eu: goto L_00407b8e;
        case 0x00407b93u: goto L_00407b93;
        case 0x00407b9au: goto L_00407b9a;
        case 0x00407ba1u: goto L_00407ba1;
        case 0x00407ba6u: goto L_00407ba6;
        case 0x00407badu: goto L_00407bad;
        default: cpu->eip = entry_eip; return;
    }
L_00407b80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x84u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x44u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00407b9a;
        }
L_00407b8e: ;
        cpu->last_call_va = 0x00407b8eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407b93u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x00407b93u, 0)) cpu_run_trampoline(cpu, 0x00407b93u);
L_00407b93: ;
        MEM32(cpu, (cpu->esi + 0x44u)) = (uint32_t)(0x0u);
L_00407b9a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00407bad;
        }
L_00407ba1: ;
        cpu->last_call_va = 0x00407ba1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407ba6u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x00407ba6u, 0)) cpu_run_trampoline(cpu, 0x00407ba6u);
L_00407ba6: ;
        MEM32(cpu, (cpu->esi + 0x40u)) = (uint32_t)(0x0u);
L_00407bad: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004089f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004089f0u: goto L_004089f0;
        case 0x00408a0au: goto L_00408a0a;
        case 0x00408a14u: goto L_00408a14;
        case 0x00408a1du: goto L_00408a1d;
        case 0x00408a24u: goto L_00408a24;
        case 0x00408a29u: goto L_00408a29;
        case 0x00408a3fu: goto L_00408a3f;
        case 0x00408a48u: goto L_00408a48;
        case 0x00408a57u: goto L_00408a57;
        case 0x00408a60u: goto L_00408a60;
        case 0x00408a65u: goto L_00408a65;
        case 0x00408a69u: goto L_00408a69;
        default: cpu->eip = entry_eip; return;
    }
L_004089f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab168u));
          cpu->last_call_va = 0x00408a04u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408a0au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00408a0au, 0)) cpu_run_trampoline(cpu, 0x00408a0au); }
L_00408a0a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        MEM32(cpu, (0x4e1ee0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00408a60;
        }
L_00408a14: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1a4u));
          cpu->last_call_va = 0x00408a17u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408a1du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00408a1du, 0)) cpu_run_trampoline(cpu, 0x00408a1du); }
L_00408a1d: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00408a60;
        }
L_00408a24: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x14u));
        if (CC_B(cpu)) {
            goto L_00408a60;
        }
L_00408a29: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ee0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1a8u));
          cpu->last_call_va = 0x00408a39u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408a3fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00408a3fu, 0)) cpu_run_trampoline(cpu, 0x00408a3fu); }
L_00408a3f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4e1ee4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00408a60;
        }
L_00408a48: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1acu));
          cpu->last_call_va = 0x00408a51u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408a57u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00408a57u, 0)) cpu_run_trampoline(cpu, 0x00408a57u); }
L_00408a57: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4e1ee8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00408a69;
        }
L_00408a60: ;
        cpu->last_call_va = 0x00408a60u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408a65u;
        fn_004089d0(cpu, 0x004089d0u);
        if (__builtin_expect(cpu->eip != 0x00408a65u, 0)) cpu_run_trampoline(cpu, 0x00408a65u);
L_00408a65: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00408a69: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(0x1u));
        MEM32(cpu, (0x4e1eecu)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00409eb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00409eb0u: goto L_00409eb0;
        case 0x00409ebdu: goto L_00409ebd;
        case 0x00409eeau: goto L_00409eea;
        case 0x00409eedu: goto L_00409eed;
        case 0x00409effu: goto L_00409eff;
        case 0x00409f09u: goto L_00409f09;
        case 0x00409f17u: goto L_00409f17;
        case 0x00409f1fu: goto L_00409f1f;
        case 0x00409f24u: goto L_00409f24;
        case 0x00409f80u: goto L_00409f80;
        case 0x00409f89u: goto L_00409f89;
        case 0x00409f91u: goto L_00409f91;
        case 0x00409fa1u: goto L_00409fa1;
        case 0x00409fafu: goto L_00409faf;
        case 0x00409fbdu: goto L_00409fbd;
        case 0x00409fc7u: goto L_00409fc7;
        case 0x00409fd1u: goto L_00409fd1;
        case 0x00409fdbu: goto L_00409fdb;
        case 0x00409fe5u: goto L_00409fe5;
        case 0x00409fefu: goto L_00409fef;
        case 0x00409ff9u: goto L_00409ff9;
        case 0x0040a003u: goto L_0040a003;
        case 0x0040a00du: goto L_0040a00d;
        case 0x0040a017u: goto L_0040a017;
        case 0x0040a021u: goto L_0040a021;
        case 0x0040a02bu: goto L_0040a02b;
        case 0x0040a035u: goto L_0040a035;
        case 0x0040a03eu: goto L_0040a03e;
        case 0x0040a03fu: goto L_0040a03f;
        case 0x0040a067u: goto L_0040a067;
        case 0x0040a06du: goto L_0040a06d;
        case 0x0040a076u: goto L_0040a076;
        case 0x0040a08fu: goto L_0040a08f;
        case 0x0040a099u: goto L_0040a099;
        case 0x0040a0bau: goto L_0040a0ba;
        case 0x0040a0e1u: goto L_0040a0e1;
        case 0x0040a0feu: goto L_0040a0fe;
        case 0x0040a101u: goto L_0040a101;
        default: cpu->eip = entry_eip; return;
    }
L_00409eb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(0x4024u);
        cpu->last_call_va = 0x00409eb8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00409ebdu;
        fn_00491330(cpu, 0x00491330u);
        if (__builtin_expect(cpu->eip != 0x00409ebdu, 0)) cpu_run_trampoline(cpu, 0x00409ebdu);
L_00409ebd: ;
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        goto L_00409eed;
L_00409eea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
L_00409eed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x10u);
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_A(cpu)) {
            goto L_0040a0ba;
        }
L_00409eff: ;
        cpu->eax = (uint32_t)((cpu->ecx + 0xffffff00u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_00409f24;
        }
L_00409f09: ;
        cpu->eax = (uint32_t)((cpu->ecx + 0xfffffff0u));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_00409f24;
        }
L_00409f17: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040a0e1;
        }
L_00409f1f: ;
        goto L_0040a06d;
L_00409f24: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x1u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfffu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + (cpu->eax * 4u) + 0xffffbfdcu)));
        cpu->eax = (uint32_t)((cpu->ebp + (cpu->eax * 4u) + 0xffffbfdcu));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xfffu));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
        if (CC_A(cpu)) {
            goto L_0040a06d;
        }
L_00409f80: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u))));
        if (CC_B(cpu)) {
            goto L_0040a06d;
        }
L_00409f89: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040a06d;
        }
L_00409f91: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        cpu->eax = (uint32_t)((cpu->edi + 0x1u));
        if (CC_NE(cpu)) {
            goto L_0040a067;
        }
L_00409fa1: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040a067;
        }
L_00409faf: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040a067;
        }
L_00409fbd: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040a03f;
        }
L_00409fc7: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040a03f;
        }
L_00409fd1: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040a03f;
        }
L_00409fdb: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040a03f;
        }
L_00409fe5: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040a03f;
        }
L_00409fef: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040a03f;
        }
L_00409ff9: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040a03f;
        }
L_0040a003: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040a03f;
        }
L_0040a00d: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040a03f;
        }
L_0040a017: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040a03f;
        }
L_0040a021: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040a03f;
        }
L_0040a02b: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040a03f;
        }
L_0040a035: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp8(cpu, BL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040a03f;
        }
L_0040a03e: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_0040a03f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xf0u))));
        SET_BL(cpu, (uint8_t)(op_add8(cpu, BL(cpu), (uint8_t)(AL(cpu)))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        SET_BL(cpu, (uint8_t)(op_dec8(cpu, BL(cpu))));
        MEM8(cpu, (cpu->edx)) = (uint8_t)(BL(cpu));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM8(cpu, (cpu->edx)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(0x10000u)));
        goto L_0040a076;
L_0040a067: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_0040a06d: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        MEM8(cpu, (cpu->edx)) = (uint8_t)(AL(cpu));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
L_0040a076: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00409f24;
        }
L_0040a08f: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_00409eea;
        }
L_0040a099: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x8u)));
        MEM8(cpu, (cpu->eax + 0x1u)) = (uint8_t)(BL(cpu));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        goto L_00409eea;
L_0040a0ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0040a0e1: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(0x10u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM8(cpu, (cpu->eax + 0xffffffffu)) = (uint8_t)(BL(cpu));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x8u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(BL(cpu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0040a101;
        }
L_0040a0fe: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x2u)));
L_0040a101: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0040d860(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040d860u: goto L_0040d860;
        case 0x0040db69u: goto L_0040db69;
        case 0x0040dbc8u: goto L_0040dbc8;
        case 0x0040dd0cu: goto L_0040dd0c;
        case 0x0040dd24u: goto L_0040dd24;
        case 0x0040dd27u: goto L_0040dd27;
        case 0x0040dd38u: goto L_0040dd38;
        case 0x0040dd50u: goto L_0040dd50;
        case 0x0040dd53u: goto L_0040dd53;
        case 0x0040dd64u: goto L_0040dd64;
        case 0x0040dd7cu: goto L_0040dd7c;
        case 0x0040dd7fu: goto L_0040dd7f;
        case 0x0040dd90u: goto L_0040dd90;
        case 0x0040dda8u: goto L_0040dda8;
        case 0x0040ddabu: goto L_0040ddab;
        case 0x0040ddbcu: goto L_0040ddbc;
        case 0x0040ddd4u: goto L_0040ddd4;
        case 0x0040ddd7u: goto L_0040ddd7;
        case 0x0040dde8u: goto L_0040dde8;
        case 0x0040de00u: goto L_0040de00;
        case 0x0040de03u: goto L_0040de03;
        case 0x0040de14u: goto L_0040de14;
        case 0x0040de2cu: goto L_0040de2c;
        case 0x0040de2fu: goto L_0040de2f;
        case 0x0040de40u: goto L_0040de40;
        case 0x0040de58u: goto L_0040de58;
        case 0x0040de5bu: goto L_0040de5b;
        case 0x0040de6cu: goto L_0040de6c;
        case 0x0040de84u: goto L_0040de84;
        case 0x0040de87u: goto L_0040de87;
        case 0x0040de98u: goto L_0040de98;
        case 0x0040deb0u: goto L_0040deb0;
        case 0x0040deb3u: goto L_0040deb3;
        case 0x0040dec4u: goto L_0040dec4;
        case 0x0040decbu: goto L_0040decb;
        case 0x0040dee2u: goto L_0040dee2;
        case 0x0040dee5u: goto L_0040dee5;
        case 0x0040def5u: goto L_0040def5;
        case 0x0040defcu: goto L_0040defc;
        case 0x0040df0au: goto L_0040df0a;
        case 0x0040df0du: goto L_0040df0d;
        case 0x0040df67u: goto L_0040df67;
        case 0x0040df77u: goto L_0040df77;
        case 0x0040df84u: goto L_0040df84;
        case 0x0040df91u: goto L_0040df91;
        case 0x0040df9eu: goto L_0040df9e;
        case 0x0040dfb2u: goto L_0040dfb2;
        case 0x0040dfc6u: goto L_0040dfc6;
        case 0x0040dfd4u: goto L_0040dfd4;
        case 0x0040dfd7u: goto L_0040dfd7;
        case 0x0040dfe7u: goto L_0040dfe7;
        case 0x0040dffbu: goto L_0040dffb;
        case 0x0040e009u: goto L_0040e009;
        case 0x0040e00cu: goto L_0040e00c;
        case 0x0040e01cu: goto L_0040e01c;
        case 0x0040e030u: goto L_0040e030;
        case 0x0040e03eu: goto L_0040e03e;
        case 0x0040e041u: goto L_0040e041;
        case 0x0040e060u: goto L_0040e060;
        case 0x0040e099u: goto L_0040e099;
        case 0x0040e112u: goto L_0040e112;
        case 0x0040e11eu: goto L_0040e11e;
        case 0x0040e126u: goto L_0040e126;
        case 0x0040e130u: goto L_0040e130;
        case 0x0040e13au: goto L_0040e13a;
        case 0x0040e146u: goto L_0040e146;
        case 0x0040e14eu: goto L_0040e14e;
        case 0x0040e158u: goto L_0040e158;
        case 0x0040e1f3u: goto L_0040e1f3;
        case 0x0040e1fdu: goto L_0040e1fd;
        case 0x0040e20bu: goto L_0040e20b;
        case 0x0040e212u: goto L_0040e212;
        case 0x0040e215u: goto L_0040e215;
        case 0x0040e21fu: goto L_0040e21f;
        case 0x0040e22bu: goto L_0040e22b;
        case 0x0040e230u: goto L_0040e230;
        case 0x0040e233u: goto L_0040e233;
        case 0x0040e296u: goto L_0040e296;
        case 0x0040e29fu: goto L_0040e29f;
        case 0x0040e2a6u: goto L_0040e2a6;
        case 0x0040e2b4u: goto L_0040e2b4;
        case 0x0040e2c3u: goto L_0040e2c3;
        case 0x0040e2cbu: goto L_0040e2cb;
        case 0x0040e350u: goto L_0040e350;
        case 0x0040e35bu: goto L_0040e35b;
        case 0x0040e3a0u: goto L_0040e3a0;
        case 0x0040e3a6u: goto L_0040e3a6;
        case 0x0040e490u: goto L_0040e490;
        case 0x0040e4abu: goto L_0040e4ab;
        case 0x0040e4c2u: goto L_0040e4c2;
        case 0x0040e4d9u: goto L_0040e4d9;
        case 0x0040e4f0u: goto L_0040e4f0;
        case 0x0040e507u: goto L_0040e507;
        case 0x0040e519u: goto L_0040e519;
        case 0x0040e52au: goto L_0040e52a;
        case 0x0040e53du: goto L_0040e53d;
        case 0x0040e54du: goto L_0040e54d;
        case 0x0040e55eu: goto L_0040e55e;
        case 0x0040e571u: goto L_0040e571;
        case 0x0040e581u: goto L_0040e581;
        case 0x0040e592u: goto L_0040e592;
        case 0x0040e5a5u: goto L_0040e5a5;
        case 0x0040e5b5u: goto L_0040e5b5;
        case 0x0040e5bfu: goto L_0040e5bf;
        case 0x0040e5cdu: goto L_0040e5cd;
        case 0x0040e5e0u: goto L_0040e5e0;
        case 0x0040e5e4u: goto L_0040e5e4;
        case 0x0040e5f2u: goto L_0040e5f2;
        case 0x0040e5f4u: goto L_0040e5f4;
        case 0x0040e5f6u: goto L_0040e5f6;
        case 0x0040e60bu: goto L_0040e60b;
        case 0x0040e61eu: goto L_0040e61e;
        case 0x0040e622u: goto L_0040e622;
        case 0x0040e630u: goto L_0040e630;
        case 0x0040e632u: goto L_0040e632;
        case 0x0040e634u: goto L_0040e634;
        case 0x0040e649u: goto L_0040e649;
        case 0x0040e65cu: goto L_0040e65c;
        case 0x0040e660u: goto L_0040e660;
        case 0x0040e66eu: goto L_0040e66e;
        case 0x0040e670u: goto L_0040e670;
        case 0x0040e672u: goto L_0040e672;
        case 0x0040e681u: goto L_0040e681;
        case 0x0040e69eu: goto L_0040e69e;
        case 0x0040e6a1u: goto L_0040e6a1;
        case 0x0040e6b6u: goto L_0040e6b6;
        case 0x0040e6c9u: goto L_0040e6c9;
        case 0x0040e6cdu: goto L_0040e6cd;
        case 0x0040e6dbu: goto L_0040e6db;
        case 0x0040e6ddu: goto L_0040e6dd;
        case 0x0040e6dfu: goto L_0040e6df;
        case 0x0040e6f4u: goto L_0040e6f4;
        case 0x0040e707u: goto L_0040e707;
        case 0x0040e70bu: goto L_0040e70b;
        case 0x0040e719u: goto L_0040e719;
        case 0x0040e71bu: goto L_0040e71b;
        case 0x0040e71du: goto L_0040e71d;
        case 0x0040e732u: goto L_0040e732;
        case 0x0040e745u: goto L_0040e745;
        case 0x0040e749u: goto L_0040e749;
        case 0x0040e757u: goto L_0040e757;
        case 0x0040e759u: goto L_0040e759;
        case 0x0040e75bu: goto L_0040e75b;
        case 0x0040e76au: goto L_0040e76a;
        case 0x0040e776u: goto L_0040e776;
        case 0x0040e778u: goto L_0040e778;
        case 0x0040e77au: goto L_0040e77a;
        case 0x0040e78fu: goto L_0040e78f;
        case 0x0040e7a2u: goto L_0040e7a2;
        case 0x0040e7a6u: goto L_0040e7a6;
        case 0x0040e7b4u: goto L_0040e7b4;
        case 0x0040e7b6u: goto L_0040e7b6;
        case 0x0040e7b8u: goto L_0040e7b8;
        case 0x0040e7c7u: goto L_0040e7c7;
        case 0x0040e7cfu: goto L_0040e7cf;
        case 0x0040e7d5u: goto L_0040e7d5;
        case 0x0040e7e8u: goto L_0040e7e8;
        case 0x0040e7fbu: goto L_0040e7fb;
        case 0x0040e7ffu: goto L_0040e7ff;
        case 0x0040e80du: goto L_0040e80d;
        case 0x0040e80fu: goto L_0040e80f;
        case 0x0040e811u: goto L_0040e811;
        case 0x0040e821u: goto L_0040e821;
        case 0x0040e836u: goto L_0040e836;
        case 0x0040e849u: goto L_0040e849;
        case 0x0040e84du: goto L_0040e84d;
        case 0x0040e85bu: goto L_0040e85b;
        case 0x0040e85du: goto L_0040e85d;
        case 0x0040e85fu: goto L_0040e85f;
        case 0x0040e874u: goto L_0040e874;
        case 0x0040e887u: goto L_0040e887;
        case 0x0040e88bu: goto L_0040e88b;
        case 0x0040e899u: goto L_0040e899;
        case 0x0040e89bu: goto L_0040e89b;
        case 0x0040e89du: goto L_0040e89d;
        case 0x0040e8b2u: goto L_0040e8b2;
        case 0x0040e8c5u: goto L_0040e8c5;
        case 0x0040e8c9u: goto L_0040e8c9;
        case 0x0040e8d7u: goto L_0040e8d7;
        case 0x0040e8d9u: goto L_0040e8d9;
        case 0x0040e8dbu: goto L_0040e8db;
        case 0x0040e8f0u: goto L_0040e8f0;
        case 0x0040e903u: goto L_0040e903;
        case 0x0040e907u: goto L_0040e907;
        case 0x0040e915u: goto L_0040e915;
        case 0x0040e917u: goto L_0040e917;
        case 0x0040e919u: goto L_0040e919;
        case 0x0040e92eu: goto L_0040e92e;
        case 0x0040e941u: goto L_0040e941;
        case 0x0040e945u: goto L_0040e945;
        case 0x0040e953u: goto L_0040e953;
        case 0x0040e955u: goto L_0040e955;
        case 0x0040e957u: goto L_0040e957;
        case 0x0040e96cu: goto L_0040e96c;
        case 0x0040e97fu: goto L_0040e97f;
        case 0x0040e983u: goto L_0040e983;
        case 0x0040e991u: goto L_0040e991;
        case 0x0040e993u: goto L_0040e993;
        case 0x0040e995u: goto L_0040e995;
        case 0x0040e9aau: goto L_0040e9aa;
        case 0x0040e9bdu: goto L_0040e9bd;
        case 0x0040e9c1u: goto L_0040e9c1;
        case 0x0040e9cfu: goto L_0040e9cf;
        case 0x0040e9d1u: goto L_0040e9d1;
        case 0x0040e9d3u: goto L_0040e9d3;
        case 0x0040e9e8u: goto L_0040e9e8;
        case 0x0040e9fbu: goto L_0040e9fb;
        case 0x0040e9ffu: goto L_0040e9ff;
        case 0x0040ea0du: goto L_0040ea0d;
        case 0x0040ea0fu: goto L_0040ea0f;
        case 0x0040ea11u: goto L_0040ea11;
        case 0x0040ea26u: goto L_0040ea26;
        case 0x0040ea38u: goto L_0040ea38;
        default: cpu->eip = entry_eip; return;
    }
L_0040d860: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x7d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->ebx = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffff984u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffff988u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffff96cu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(((cpu->eax * 4u) + 0x7c8u));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffff98cu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffff99cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffff990u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffff9a0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffff994u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffff9a4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffff9b4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffff9a8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffff9b8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffff9acu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffff9bcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffa20u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffff9c0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffa24u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffff9c4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffa28u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffa38u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffa2cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffa3cu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffa30u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffa40u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffa50u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffa44u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffa54u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffa48u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffa58u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffa68u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffa5cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffa6cu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffa60u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffa70u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffad4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffa74u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffad8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffa78u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffadcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffaecu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffae0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffaf0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffae4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffaf4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffb04u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffaf8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffff970u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffb08u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffafcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffff974u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffb0cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffb1cu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffff978u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffb10u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffb20u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffff97cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffff980u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffff998u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffff9b0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffff9c8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffa34u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffa4cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffa64u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffa7cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffae8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffb00u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffb14u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffb24u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffb28u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffb88u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffb2cu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffba0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffb8cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffba4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffb90u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffba8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffb94u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffbacu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffb98u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffbb0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffbb8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffbd0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffbbcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffbd4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffbc0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffbd8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffbc4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffbdcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffbc8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffbe0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffc3cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffc54u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffc40u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffc58u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffc44u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffc5cu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffc48u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffc60u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffc4cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffc64u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffc6cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffc84u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffc70u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffc88u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffc74u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffc8cu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffc78u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffc90u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffc7cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffb18u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffb30u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffb9cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffbb4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffbccu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffbe4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffc50u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffc68u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffc94u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffc80u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffc98u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffd28u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x4u);
L_0040db69: ;
        cpu->edi = (uint32_t)((cpu->eax + 0xffffffbcu));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)((cpu->eax + 0xffffffd4u));
        MEM32(cpu, (cpu->eax + 0xffffffd4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)((cpu->eax + 0xffffffecu));
        MEM32(cpu, (cpu->eax + 0xffffffd0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)((cpu->eax + 0x4u));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x6cu)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->eax + 0xffffff94u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0xffffffacu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0040db69;
        }
L_0040dbc8: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffeacu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffe94u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffeb0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffe98u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffeb4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffe9cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffeb8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffea0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffebcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffea4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffedcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffec4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffee0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffec8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffee4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffeccu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffee8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffed0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffeecu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffed4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffff28u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffff10u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffff2cu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffff14u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffff30u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffff18u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffff34u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffff1cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffff38u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffff20u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffff58u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffff40u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffff5cu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffff44u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffff60u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffff48u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffff64u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffea8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffec0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffed8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffef0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffff24u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffff3cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffff4cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffff54u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffff6cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffff68u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(0x1f1u);
        cpu->edi = (uint32_t)((cpu->ebp + 0xfffff828u));
        MEM32(cpu, (cpu->ebp + 0xffffff50u)) = (uint32_t)(cpu->eax);
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0x134u)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x108u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040dd27;
        }
L_0040dd0c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff924u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffff924u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040dd0c;
        }
L_0040dd24: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0040dd27: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0x450u)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x424u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040dd53;
        }
L_0040dd38: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff928u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffff928u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040dd38;
        }
L_0040dd50: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0040dd53: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0xda4u)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0xd78u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040dd7f;
        }
L_0040dd64: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff92cu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffff92cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040dd64;
        }
L_0040dd7c: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0040dd7f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0xa88u)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0xa5cu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040ddab;
        }
L_0040dd90: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff930u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffff930u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040dd90;
        }
L_0040dda8: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0040ddab: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0x13dcu)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x13b0u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040ddd7;
        }
L_0040ddbc: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff934u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffff934u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040ddbc;
        }
L_0040ddd4: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0040ddd7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0x16f8u)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x16ccu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040de03;
        }
L_0040dde8: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff938u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffff938u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040dde8;
        }
L_0040de00: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0040de03: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0x2368u)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x233cu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040de2f;
        }
L_0040de14: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff93cu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffff93cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040de14;
        }
L_0040de2c: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0040de2f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0x2684u)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x2658u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040de5b;
        }
L_0040de40: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff940u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffff940u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040de40;
        }
L_0040de58: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0040de5b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0x29a0u)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x2974u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040de87;
        }
L_0040de6c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff944u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffff944u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040de6c;
        }
L_0040de84: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0040de87: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0x2cbcu)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x2c90u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040deb3;
        }
L_0040de98: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff948u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffff948u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040de98;
        }
L_0040deb0: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0040deb3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0x2fd8u)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x2facu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040dee5;
        }
L_0040dec4: ;
        cpu->edx = (uint32_t)(((cpu->edx * 4u) + 0x2cu));
L_0040decb: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff94cu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffff94cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040decb;
        }
L_0040dee2: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0040dee5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x32ecu)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x32ecu));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040df0d;
        }
L_0040def5: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040def7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040defcu;
        fn_0040ea50(cpu, 0x0040ea50u);
        if (__builtin_expect(cpu->eip != 0x0040defcu, 0)) cpu_run_trampoline(cpu, 0x0040defcu);
L_0040defc: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x32ecu));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040def5;
        }
L_0040df0a: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0040df0d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)((cpu->ebx + 0xcu));
        cpu->ecx = (uint32_t)(0x1du);
        cpu->edi = (uint32_t)((cpu->ebp + 0xfffff82cu));
        MEM32(cpu, (cpu->ebp + 0xfffff828u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xf8u)));
        op_rep_movsd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xfcu)));
        cpu->esi = (uint32_t)((cpu->ebx + 0x80u));
        cpu->ecx = (uint32_t)(0x1du);
        cpu->edi = (uint32_t)((cpu->ebp + 0xfffff8a0u));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xf4u)));
        MEM32(cpu, (cpu->ebp + 0xfffff918u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffff914u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4618u)));
        MEM32(cpu, (cpu->ebp + 0xfffff91cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040df62u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040df67u;
        fn_0040eb40(cpu, 0x0040eb40u);
        if (__builtin_expect(cpu->eip != 0x0040df67u, 0)) cpu_run_trampoline(cpu, 0x0040df67u);
L_0040df67: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x461cu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0040df72u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040df77u;
        fn_0040eb40(cpu, 0x0040eb40u);
        if (__builtin_expect(cpu->eip != 0x0040df77u, 0)) cpu_run_trampoline(cpu, 0x0040df77u);
L_0040df77: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4620u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0040df7fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040df84u;
        fn_0040eb40(cpu, 0x0040eb40u);
        if (__builtin_expect(cpu->eip != 0x0040df84u, 0)) cpu_run_trampoline(cpu, 0x0040df84u);
L_0040df84: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4624u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0040df8cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040df91u;
        fn_0040eb40(cpu, 0x0040eb40u);
        if (__builtin_expect(cpu->eip != 0x0040df91u, 0)) cpu_run_trampoline(cpu, 0x0040df91u);
L_0040df91: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4628u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0040df99u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040df9eu;
        fn_0040eb40(cpu, 0x0040eb40u);
        if (__builtin_expect(cpu->eip != 0x0040df9eu, 0)) cpu_run_trampoline(cpu, 0x0040df9eu);
L_0040df9e: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x3a50u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040dfd7;
        }
L_0040dfb2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff950u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffff950u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040dfc1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040dfc6u;
        fn_0040eb40(cpu, 0x0040eb40u);
        if (__builtin_expect(cpu->eip != 0x0040dfc6u, 0)) cpu_run_trampoline(cpu, 0x0040dfc6u);
L_0040dfc6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x3a50u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040dfb2;
        }
L_0040dfd4: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_0040dfd7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3e3cu)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x3e3cu));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e00c;
        }
L_0040dfe7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff954u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffff954u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040dff6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040dffbu;
        fn_0040eb40(cpu, 0x0040eb40u);
        if (__builtin_expect(cpu->eip != 0x0040dffbu, 0)) cpu_run_trampoline(cpu, 0x0040dffbu);
L_0040dffb: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x3e3cu));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040dfe7;
        }
L_0040e009: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_0040e00c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4228u)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x4228u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e041;
        }
L_0040e01c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff958u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffff958u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040e02bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e030u;
        fn_0040eb40(cpu, 0x0040eb40u);
        if (__builtin_expect(cpu->eip != 0x0040e030u, 0)) cpu_run_trampoline(cpu, 0x0040e030u);
L_0040e030: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x4228u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e01c;
        }
L_0040e03e: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_0040e041: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x462cu)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffd14u));
        MEM32(cpu, (cpu->ebp + 0xfffffce0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebx + 0x4660u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x4u);
L_0040e060: ;
        cpu->esi = (uint32_t)((cpu->edx + 0xffffffd0u));
        cpu->edi = (uint32_t)((cpu->eax + 0xffffffd0u));
        cpu->ecx = (uint32_t)(0xcu);
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(0xcu);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x6cu)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x30u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x6cu)));
        MEM32(cpu, (cpu->eax + 0xffffffc4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xffffffc8u)));
        MEM32(cpu, (cpu->eax + 0xffffffc8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xffffffccu)));
        MEM32(cpu, (cpu->eax + 0xffffffccu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0040e060;
        }
L_0040e099: ;
        cpu->esi = (uint32_t)((cpu->ebx + 0x47e0u));
        cpu->ecx = (uint32_t)(0xcu);
        cpu->edi = (uint32_t)((cpu->ebp + 0xfffffe94u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4844u)));
        op_rep_movsd(cpu);
        cpu->esi = (uint32_t)((cpu->ebx + 0x4810u));
        cpu->ecx = (uint32_t)(0xcu);
        cpu->edi = (uint32_t)((cpu->ebp + 0xfffffec4u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4840u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4848u)));
        MEM32(cpu, (cpu->ebp + 0xfffffef8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffefcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x484cu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(0x4bda12f7u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x4630u)));
        MEM32(cpu, (cpu->ebp + 0xfffffef4u)) = (uint32_t)(cpu->edx);
        op_imul32_1(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4850u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffff00u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0040e126;
        }
L_0040e112: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        cpu->last_call_va = 0x0040e119u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e11eu;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e11eu, 0)) cpu_run_trampoline(cpu, 0x0040e11eu);
L_0040e11e: ;
        MEM32(cpu, (cpu->ebp + 0xffffff04u)) = (uint32_t)(cpu->eax);
        goto L_0040e130;
L_0040e126: ;
        MEM32(cpu, (cpu->ebp + 0xffffff04u)) = (uint32_t)(0x0u);
L_0040e130: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4854u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040e14e;
        }
L_0040e13a: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        cpu->last_call_va = 0x0040e141u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e146u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e146u, 0)) cpu_run_trampoline(cpu, 0x0040e146u);
L_0040e146: ;
        MEM32(cpu, (cpu->ebp + 0xffffff08u)) = (uint32_t)(cpu->eax);
        goto L_0040e158;
L_0040e14e: ;
        MEM32(cpu, (cpu->ebp + 0xffffff08u)) = (uint32_t)(0x0u);
L_0040e158: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x485cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48c8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48ccu)));
        MEM32(cpu, (cpu->ebp + 0xffffff0cu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)((cpu->ebx + 0x4868u));
        cpu->ecx = (uint32_t)(0xcu);
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffff10u));
        op_rep_movsd(cpu);
        cpu->esi = (uint32_t)((cpu->ebx + 0x4898u));
        cpu->ecx = (uint32_t)(0xcu);
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffff40u));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48d0u)));
        MEM32(cpu, (cpu->ebp + 0xffffff70u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48d4u)));
        MEM32(cpu, (cpu->ebp + 0xffffff74u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48d8u)));
        MEM32(cpu, (cpu->ebp + 0xffffff7cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48e0u)));
        MEM32(cpu, (cpu->ebp + 0xffffff80u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48e4u)));
        MEM32(cpu, (cpu->ebp + 0xffffff78u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48dcu)));
        MEM32(cpu, (cpu->ebp + 0xffffff88u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffff8cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48ecu)));
        MEM32(cpu, (cpu->ebp + 0xffffff84u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48e8u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffff90u)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0040e212;
        }
L_0040e1f3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x358u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0040e212;
        }
L_0040e1fd: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040e206u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e20bu;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e20bu, 0)) cpu_run_trampoline(cpu, 0x0040e20bu);
L_0040e20b: ;
        MEM32(cpu, (cpu->ebp + 0xffffff94u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_0040e215;
L_0040e212: ;
        MEM32(cpu, (cpu->ebp + 0xffffff94u)) = (uint32_t)(cpu->edx);
L_0040e215: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48f0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0040e230;
        }
L_0040e21f: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        cpu->last_call_va = 0x0040e226u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e22bu;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e22bu, 0)) cpu_run_trampoline(cpu, 0x0040e22bu);
L_0040e22b: ;
        MEM32(cpu, (cpu->ebp + 0xffffff98u)) = (uint32_t)(cpu->eax);
        goto L_0040e233;
L_0040e230: ;
        MEM32(cpu, (cpu->ebp + 0xffffff98u)) = (uint32_t)(cpu->edx);
L_0040e233: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4900u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48f8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48fcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffacu)) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x490cu))));
        MEM32(cpu, (cpu->ebp + 0xffffffa2u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4904u)));
        MEM16(cpu, (cpu->ebp + 0xffffffb8u)) = (uint16_t)(CX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x4912u))));
        MEM32(cpu, (cpu->ebp + 0xffffffa8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4908u)));
        MEM16(cpu, (cpu->ebp + 0xffffffbeu)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4914u)));
        MEM32(cpu, (cpu->ebp + 0xffffffb0u)) = (uint32_t)(cpu->edx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x490eu))));
        MEM32(cpu, (cpu->ebp + 0xffffffb4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x4910u))));
        MEM16(cpu, (cpu->ebp + 0xffffffbau)) = (uint16_t)(DX(cpu));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM16(cpu, (cpu->ebp + 0xffffffbcu)) = (uint16_t)(AX(cpu));
        if (CC_NE(cpu)) {
            goto L_0040e29f;
        }
L_0040e296: ;
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(0xffffffffu);
        goto L_0040e2cb;
L_0040e29f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e2b4;
        }
L_0040e2a6: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->edx);
        goto L_0040e2cb;
L_0040e2b4: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffc4u));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0040e2beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e2c3u;
        fn_00436ef0(cpu, 0x00436ef0u);
        if (__builtin_expect(cpu->eip != 0x0040e2c3u, 0)) cpu_run_trampoline(cpu, 0x0040e2c3u);
L_0040e2c3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040ea38;
        }
L_0040e2cb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff8e8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff8ecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff8acu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff8a4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff8e4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff8b0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff8b8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff8b4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff8c0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff8c4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff8c8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff8ccu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff8d0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff8d8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffff8d4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0040e34bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e350u;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x0040e350u, 0)) cpu_run_trampoline(cpu, 0x0040e350u);
L_0040e350: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040ea38;
        }
L_0040e35b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)((cpu->ebp + 0xfffff828u));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 4u) + 0x7c8u));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x1f1u);
        op_rep_movsd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        MEM32(cpu, (cpu->edx + 0x7c4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0040e490;
        }
L_0040e3a0: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x828u)));
L_0040e3a6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->edi = (uint32_t)((cpu->edx + 0xffffffa0u));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->ecx * 8u)));
        cpu->esi = (uint32_t)((cpu->ecx + cpu->eax + 0x360u));
        cpu->ecx = (uint32_t)(0xcu);
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->edi = (uint32_t)((cpu->edx + 0xffffffd0u));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x6cu)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->ecx * 8u)));
        cpu->esi = (uint32_t)((cpu->ecx + cpu->eax + 0x330u));
        cpu->ecx = (uint32_t)(0xcu);
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x7c8u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->ecx * 8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->eax + 0xfffffbc8u)));
        MEM32(cpu, (cpu->edx + 0xffffff94u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->ecx * 8u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->eax + 0xfffffbd4u))));
        MEM16(cpu, (cpu->edx + 0xffffff98u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->ecx * 8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->eax + 0xfffffbd8u))));
        MEM8(cpu, (cpu->edx + 0xffffff9au)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->ecx * 8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->eax + 0xfffffbd9u))));
        MEM8(cpu, (cpu->edx + 0xffffff9bu)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->ecx * 8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->eax + 0xfffffbdau))));
        MEM8(cpu, (cpu->edx + 0xffffff9cu)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0040e3a6;
        }
L_0040e490: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)((cpu->edi + 0x134u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4618u)));
        cpu->last_call_va = 0x0040e4a6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e4abu;
        fn_0040eb50(cpu, 0x0040eb50u);
        if (__builtin_expect(cpu->eip != 0x0040e4abu, 0)) cpu_run_trampoline(cpu, 0x0040e4abu);
L_0040e4ab: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x461cu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edi + 0x1e8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040e4bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e4c2u;
        fn_0040eb50(cpu, 0x0040eb50u);
        if (__builtin_expect(cpu->eip != 0x0040e4c2u, 0)) cpu_run_trampoline(cpu, 0x0040e4c2u);
L_0040e4c2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4620u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->edi + 0x29cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040e4d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e4d9u;
        fn_0040eb50(cpu, 0x0040eb50u);
        if (__builtin_expect(cpu->eip != 0x0040e4d9u, 0)) cpu_run_trampoline(cpu, 0x0040e4d9u);
L_0040e4d9: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->edi + 0x350u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4624u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040e4ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e4f0u;
        fn_0040eb50(cpu, 0x0040eb50u);
        if (__builtin_expect(cpu->eip != 0x0040e4f0u, 0)) cpu_run_trampoline(cpu, 0x0040e4f0u);
L_0040e4f0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4628u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x404u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040e502u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e507u;
        fn_0040eb50(cpu, 0x0040eb50u);
        if (__builtin_expect(cpu->eip != 0x0040e507u, 0)) cpu_run_trampoline(cpu, 0x0040e507u);
L_0040e507: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3a50u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x3a50u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e53d;
        }
L_0040e519: ;
        cpu->eax = (uint32_t)((cpu->esi + 0xb4u));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040e525u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e52au;
        fn_0040eb50(cpu, 0x0040eb50u);
        if (__builtin_expect(cpu->eip != 0x0040e52au, 0)) cpu_run_trampoline(cpu, 0x0040e52au);
L_0040e52a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)((cpu->esi + cpu->eax + 0xb4u));
        cpu->eax = (uint32_t)((cpu->ebx + 0x3a50u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e519;
        }
L_0040e53d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3e3cu)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x3e3cu));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e571;
        }
L_0040e54d: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xb4u));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040e559u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e55eu;
        fn_0040eb50(cpu, 0x0040eb50u);
        if (__builtin_expect(cpu->eip != 0x0040e55eu, 0)) cpu_run_trampoline(cpu, 0x0040e55eu);
L_0040e55e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)((cpu->esi + cpu->eax + 0xb4u));
        cpu->eax = (uint32_t)((cpu->ebx + 0x3e3cu));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e54d;
        }
L_0040e571: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4228u)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x4228u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e5a5;
        }
L_0040e581: ;
        cpu->edx = (uint32_t)((cpu->esi + 0xb4u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040e58du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e592u;
        fn_0040eb50(cpu, 0x0040eb50u);
        if (__builtin_expect(cpu->eip != 0x0040e592u, 0)) cpu_run_trampoline(cpu, 0x0040e592u);
L_0040e592: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)((cpu->esi + cpu->eax + 0xb4u));
        cpu->eax = (uint32_t)((cpu->ebx + 0x4228u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e581;
        }
L_0040e5a5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x32ecu)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x32ecu));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e5cd;
        }
L_0040e5b5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040e5bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e5bfu;
        fn_0040ea60(cpu, 0x0040ea60u);
        if (__builtin_expect(cpu->eip != 0x0040e5bfu, 0)) cpu_run_trampoline(cpu, 0x0040e5bfu);
L_0040e5bf: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x32ecu));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e5b5;
        }
L_0040e5cd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x134u)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x108u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e60b;
        }
L_0040e5e0: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040e5f4;
        }
L_0040e5e4: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040e5edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e5f2u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e5f2u, 0)) cpu_run_trampoline(cpu, 0x0040e5f2u);
L_0040e5f2: ;
        goto L_0040e5f6;
L_0040e5f4: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040e5f6: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x108u));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e5e0;
        }
L_0040e60b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x424u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0x450u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e649;
        }
L_0040e61e: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040e632;
        }
L_0040e622: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040e62bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e630u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e630u, 0)) cpu_run_trampoline(cpu, 0x0040e630u);
L_0040e630: ;
        goto L_0040e634;
L_0040e632: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040e634: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x424u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e61e;
        }
L_0040e649: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x740u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x76cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e6b6;
        }
L_0040e65c: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040e670;
        }
L_0040e660: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040e669u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e66eu;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e66eu, 0)) cpu_run_trampoline(cpu, 0x0040e66eu);
L_0040e66e: ;
        goto L_0040e672;
L_0040e670: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040e672: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x6cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e69e;
        }
L_0040e681: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x555100u)))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x83993053u);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xau)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        goto L_0040e6a1;
L_0040e69e: ;
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
L_0040e6a1: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x740u));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e65c;
        }
L_0040e6b6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0xa5cu));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0xa88u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e6f4;
        }
L_0040e6c9: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040e6dd;
        }
L_0040e6cd: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040e6d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e6dbu;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e6dbu, 0)) cpu_run_trampoline(cpu, 0x0040e6dbu);
L_0040e6db: ;
        goto L_0040e6df;
L_0040e6dd: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040e6df: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->eax = (uint32_t)((cpu->ebx + 0xa5cu));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e6c9;
        }
L_0040e6f4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0xd78u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0xda4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e732;
        }
L_0040e707: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040e71b;
        }
L_0040e70b: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040e714u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e719u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e719u, 0)) cpu_run_trampoline(cpu, 0x0040e719u);
L_0040e719: ;
        goto L_0040e71d;
L_0040e71b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040e71d: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0xd78u));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e707;
        }
L_0040e732: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x10c0u)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x1094u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e78f;
        }
L_0040e745: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040e759;
        }
L_0040e749: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040e752u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e757u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e757u, 0)) cpu_run_trampoline(cpu, 0x0040e757u);
L_0040e757: ;
        goto L_0040e75b;
L_0040e759: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040e75b: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x6cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040e778;
        }
L_0040e76a: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        cpu->last_call_va = 0x0040e771u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e776u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e776u, 0)) cpu_run_trampoline(cpu, 0x0040e776u);
L_0040e776: ;
        goto L_0040e77a;
L_0040e778: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040e77a: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x1094u));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e745;
        }
L_0040e78f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x13dcu)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x13b0u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e7e8;
        }
L_0040e7a2: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040e7b6;
        }
L_0040e7a6: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040e7afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e7b4u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e7b4u, 0)) cpu_run_trampoline(cpu, 0x0040e7b4u);
L_0040e7b4: ;
        goto L_0040e7b8;
L_0040e7b6: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040e7b8: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x6cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e7cf;
        }
L_0040e7c7: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        goto L_0040e7d5;
L_0040e7cf: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
L_0040e7d5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x13b0u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e7a2;
        }
L_0040e7e8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x16ccu));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x16f8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e836;
        }
L_0040e7fb: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040e80f;
        }
L_0040e7ff: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040e808u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e80du;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e80du, 0)) cpu_run_trampoline(cpu, 0x0040e80du);
L_0040e80d: ;
        goto L_0040e811;
L_0040e80f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040e811: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x6cu)));
        cpu->last_call_va = 0x0040e81cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e821u;
        fn_0040d7e0(cpu, 0x0040d7e0u);
        if (__builtin_expect(cpu->eip != 0x0040e821u, 0)) cpu_run_trampoline(cpu, 0x0040e821u);
L_0040e821: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x16ccu));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e7fb;
        }
L_0040e836: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x19e8u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x1a14u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e874;
        }
L_0040e849: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040e85d;
        }
L_0040e84d: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040e856u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e85bu;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e85bu, 0)) cpu_run_trampoline(cpu, 0x0040e85bu);
L_0040e85b: ;
        goto L_0040e85f;
L_0040e85d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040e85f: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x19e8u));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e849;
        }
L_0040e874: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x1d30u)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x1d04u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e8b2;
        }
L_0040e887: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040e89b;
        }
L_0040e88b: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040e894u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e899u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e899u, 0)) cpu_run_trampoline(cpu, 0x0040e899u);
L_0040e899: ;
        goto L_0040e89d;
L_0040e89b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040e89d: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x1d04u));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e887;
        }
L_0040e8b2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x2020u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0x204cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e8f0;
        }
L_0040e8c5: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040e8d9;
        }
L_0040e8c9: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040e8d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e8d7u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e8d7u, 0)) cpu_run_trampoline(cpu, 0x0040e8d7u);
L_0040e8d7: ;
        goto L_0040e8db;
L_0040e8d9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040e8db: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x2020u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e8c5;
        }
L_0040e8f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x233cu));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x2368u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e92e;
        }
L_0040e903: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040e917;
        }
L_0040e907: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040e910u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e915u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e915u, 0)) cpu_run_trampoline(cpu, 0x0040e915u);
L_0040e915: ;
        goto L_0040e919;
L_0040e917: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040e919: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x233cu));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e903;
        }
L_0040e92e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x2684u)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x2658u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e96c;
        }
L_0040e941: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040e955;
        }
L_0040e945: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040e94eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e953u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e953u, 0)) cpu_run_trampoline(cpu, 0x0040e953u);
L_0040e953: ;
        goto L_0040e957;
L_0040e955: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040e957: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x2658u));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e941;
        }
L_0040e96c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x2974u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0x29a0u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e9aa;
        }
L_0040e97f: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040e993;
        }
L_0040e983: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040e98cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e991u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e991u, 0)) cpu_run_trampoline(cpu, 0x0040e991u);
L_0040e991: ;
        goto L_0040e995;
L_0040e993: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040e995: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x2974u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e97f;
        }
L_0040e9aa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x2c90u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x2cbcu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040e9e8;
        }
L_0040e9bd: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040e9d1;
        }
L_0040e9c1: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040e9cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040e9cfu;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040e9cfu, 0)) cpu_run_trampoline(cpu, 0x0040e9cfu);
L_0040e9cf: ;
        goto L_0040e9d3;
L_0040e9d1: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040e9d3: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x2c90u));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e9bd;
        }
L_0040e9e8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x2fd8u)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x2facu));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040ea26;
        }
L_0040e9fb: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040ea0f;
        }
L_0040e9ff: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040ea08u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040ea0du;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040ea0du, 0)) cpu_run_trampoline(cpu, 0x0040ea0du);
L_0040ea0d: ;
        goto L_0040ea11;
L_0040ea0f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040ea11: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x2facu));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040e9fb;
        }
L_0040ea26: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040ea38: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00410f60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00410f60u: goto L_00410f60;
        case 0x00410f89u: goto L_00410f89;
        case 0x00410f96u: goto L_00410f96;
        case 0x00410f9eu: goto L_00410f9e;
        case 0x00410fbcu: goto L_00410fbc;
        case 0x00410fc4u: goto L_00410fc4;
        case 0x00411009u: goto L_00411009;
        case 0x00411016u: goto L_00411016;
        case 0x00411037u: goto L_00411037;
        case 0x00411085u: goto L_00411085;
        case 0x0041108cu: goto L_0041108c;
        case 0x004110adu: goto L_004110ad;
        case 0x004110b9u: goto L_004110b9;
        default: cpu->eip = entry_eip; return;
    }
L_00410f60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e8u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x100u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x4cc9b0u))));
        if (CC_NE(cpu)) {
            goto L_00410f9e;
        }
L_00410f89: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00410f91u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410f96u;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x00410f96u, 0)) cpu_run_trampoline(cpu, 0x00410f96u);
L_00410f96: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041108c;
        }
L_00410f9e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        { uint32_t _a = (cpu->esi + 0x2e9u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x1u)); MEM8(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00410fb7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410fbcu;
        fn_0042c000(cpu, 0x0042c000u);
        if (__builtin_expect(cpu->eip != 0x00410fbcu, 0)) cpu_run_trampoline(cpu, 0x00410fbcu);
L_00410fbc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041108c;
        }
L_00410fc4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x1000u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x1000u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x00411004u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411009u;
        fn_00402da0(cpu, 0x00402da0u);
        if (__builtin_expect(cpu->eip != 0x00411009u, 0)) cpu_run_trampoline(cpu, 0x00411009u);
L_00411009: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00411011u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411016u;
        fn_0042acc0(cpu, 0x0042acc0u);
        if (__builtin_expect(cpu->eip != 0x00411016u, 0)) cpu_run_trampoline(cpu, 0x00411016u);
L_00411016: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->esi + 0x1d8u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00411032u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411037u;
        fn_0042bc40(cpu, 0x0042bc40u);
        if (__builtin_expect(cpu->eip != 0x00411037u, 0)) cpu_run_trampoline(cpu, 0x00411037u);
L_00411037: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x6cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4afc00u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4afc10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(0x4110c0u);
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00411080u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411085u;
        fn_00481c80(cpu, 0x00481c80u);
        if (__builtin_expect(cpu->eip != 0x00411085u, 0)) cpu_run_trampoline(cpu, 0x00411085u);
L_00411085: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041108c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(0x78u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004110a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004110adu;
        fn_0042c3f0(cpu, 0x0042c3f0u);
        if (__builtin_expect(cpu->eip != 0x004110adu, 0)) cpu_run_trampoline(cpu, 0x004110adu);
L_004110ad: ;
        cpu->edx = (uint32_t)(0x410f60u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004110b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004110b9u;
        fn_004817b0(cpu, 0x004817b0u);
        if (__builtin_expect(cpu->eip != 0x004110b9u, 0)) cpu_run_trampoline(cpu, 0x004110b9u);
L_004110b9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00412fd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00412fd0u: goto L_00412fd0;
        case 0x00412fedu: goto L_00412fed;
        default: cpu->eip = entry_eip; return;
    }
L_00412fd0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        MEM32(cpu, (cpu->ecx + 0x40u)) = (uint32_t)(0x414ff0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00412fe8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412fedu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00412fedu, 0)) cpu_run_trampoline(cpu, 0x00412fedu);
L_00412fed: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00419770(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00419770u: goto L_00419770;
        case 0x00419779u: goto L_00419779;
        case 0x00419783u: goto L_00419783;
        case 0x00419789u: goto L_00419789;
        case 0x0041978eu: goto L_0041978e;
        case 0x004197a1u: goto L_004197a1;
        case 0x004197bcu: goto L_004197bc;
        case 0x004197c4u: goto L_004197c4;
        default: cpu->eip = entry_eip; return;
    }
L_00419770: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(0x4e37d8u);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00419779: ;
        cpu->ecx = (uint32_t)(0x640u);
        cpu->last_call_va = 0x0041977eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419783u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00419783u, 0)) cpu_run_trampoline(cpu, 0x00419783u);
L_00419783: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004197c4;
        }
L_00419789: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0041978e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)((cpu->ecx + cpu->eax + 0x10u));
        MEM32(cpu, (cpu->ecx + cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x630u));
        if (CC_L(cpu)) {
            goto L_0041978e;
        }
L_004197a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->eax + 0x630u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((cpu->esi + 0xfffffff0u));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x18u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4e3898u));
        if (CC_L(cpu)) {
            goto L_00419779;
        }
L_004197bc: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004197c4: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041af00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041af00u: goto L_0041af00;
        case 0x0041af32u: goto L_0041af32;
        case 0x0041af47u: goto L_0041af47;
        case 0x0041af5au: goto L_0041af5a;
        case 0x0041af65u: goto L_0041af65;
        case 0x0041af6fu: goto L_0041af6f;
        case 0x0041af74u: goto L_0041af74;
        case 0x0041af86u: goto L_0041af86;
        case 0x0041af9fu: goto L_0041af9f;
        case 0x0041afa2u: goto L_0041afa2;
        default: cpu->eip = entry_eip; return;
    }
L_0041af00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1f0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x28u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x30u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1f4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0041af47;
        }
L_0041af32: ;
        cpu->edx = (uint32_t)((cpu->ecx + 0x68u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->esi = (uint32_t)((cpu->ecx + (cpu->edx * 4u) + 0x68u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        goto L_0041af5a;
L_0041af47: ;
        cpu->edx = (uint32_t)((cpu->ecx + 0x6cu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->esi = (uint32_t)((cpu->ecx + (cpu->edx * 4u) + 0x6cu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffecu));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe8u));
L_0041af5a: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0041afa2;
        }
L_0041af65: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_0041af6f: ;
        cpu->last_call_va = 0x0041af6fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041af74u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0041af74u, 0)) cpu_run_trampoline(cpu, 0x0041af74u);
L_0041af74: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x8000u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041af81u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041af86u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0041af86u, 0)) cpu_run_trampoline(cpu, 0x0041af86u);
L_0041af86: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x8000u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0041af6f;
        }
L_0041af9f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
L_0041afa2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u))) = (uint32_t)(cpu->edx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041cde0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041cde0u: goto L_0041cde0;
        case 0x0041cdf5u: goto L_0041cdf5;
        case 0x0041ce04u: goto L_0041ce04;
        case 0x0041ce0fu: goto L_0041ce0f;
        case 0x0041ce1du: goto L_0041ce1d;
        case 0x0041ce31u: goto L_0041ce31;
        case 0x0041ce39u: goto L_0041ce39;
        case 0x0041ce3fu: goto L_0041ce3f;
        default: cpu->eip = entry_eip; return;
    }
L_0041cde0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0041ce0f;
        }
L_0041cdf5: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041ce0f;
        }
L_0041ce04: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_0041ce0f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041ce18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ce1du;
        fn_0041ce50(cpu, 0x0041ce50u);
        if (__builtin_expect(cpu->eip != 0x0041ce1du, 0)) cpu_run_trampoline(cpu, 0x0041ce1du);
L_0041ce1d: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0041ce3f;
        }
L_0041ce31: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_0041ce3f;
        }
L_0041ce39: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_0041ce3f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0041eb20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041eb20u: goto L_0041eb20;
        case 0x0041eb36u: goto L_0041eb36;
        case 0x0041eb3bu: goto L_0041eb3b;
        case 0x0041eb42u: goto L_0041eb42;
        default: cpu->eip = entry_eip; return;
    }
L_0041eb20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x54u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x89u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0041eb42;
        }
L_0041eb36: ;
        cpu->last_call_va = 0x0041eb36u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041eb3bu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0041eb3bu, 0)) cpu_run_trampoline(cpu, 0x0041eb3bu);
L_0041eb3b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041eb3du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041eb42u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0041eb42u, 0)) cpu_run_trampoline(cpu, 0x0041eb42u);
L_0041eb42: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420260(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420260u: goto L_00420260;
        case 0x00420278u: goto L_00420278;
        case 0x00420287u: goto L_00420287;
        case 0x0042028eu: goto L_0042028e;
        case 0x00420296u: goto L_00420296;
        case 0x004202b9u: goto L_004202b9;
        case 0x004202cdu: goto L_004202cd;
        case 0x004202d1u: goto L_004202d1;
        case 0x004202d3u: goto L_004202d3;
        case 0x00420318u: goto L_00420318;
        default: cpu->eip = entry_eip; return;
    }
L_00420260: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2ccu)), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00420296;
        }
L_00420278: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2ceu)), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00420296;
        }
L_00420287: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00420289u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042028eu;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x0042028eu, 0)) cpu_run_trampoline(cpu, 0x0042028eu);
L_0042028e: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00420296: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e2u))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e0u))));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x004202b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004202b9u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x004202b9u, 0)) cpu_run_trampoline(cpu, 0x004202b9u);
L_004202b9: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x308u))));
        SET_AL(cpu, (uint8_t)(op_add8(cpu, AL(cpu), (uint8_t)(0x10u))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xe0u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        MEM8(cpu, (cpu->esi + 0x309u)) = (uint8_t)(AL(cpu));
        if (CC_NE(cpu)) {
            goto L_004202d1;
        }
L_004202cd: ;
        SET_AL(cpu, (uint8_t)(op_sub8(cpu, AL(cpu), (uint8_t)(0x40u))));
        goto L_004202d3;
L_004202d1: ;
        SET_AL(cpu, (uint8_t)(op_add8(cpu, AL(cpu), (uint8_t)(0x40u))));
L_004202d3: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2ccu))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2ceu))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xe0u))));
        MEM16(cpu, (cpu->esi + 0x2e0u)) = (uint16_t)(CX(cpu));
        MEM8(cpu, (cpu->esi + 0x309u)) = (uint8_t)(AL(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2c8u))));
        SET_AX(cpu, (uint16_t)(op_inc16(cpu, AX(cpu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e2u)) = (uint16_t)(DX(cpu));
        MEM16(cpu, (cpu->esi + 0x2dau)) = (uint16_t)(AX(cpu));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00420313u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420318u;
        fn_00420320(cpu, 0x00420320u);
        if (__builtin_expect(cpu->eip != 0x00420318u, 0)) cpu_run_trampoline(cpu, 0x00420318u);
L_00420318: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420b40(CPU* cpu, uint32_t entry_eip) {
L_00420b40: ;
        { uint32_t _a = (0x4e4c28u); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ecx)); MEM32(cpu, _a) = _v; }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421a90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421a90u: goto L_00421a90;
        case 0x00421aa3u: goto L_00421aa3;
        case 0x00421aacu: goto L_00421aac;
        case 0x00421ab3u: goto L_00421ab3;
        case 0x00421abfu: goto L_00421abf;
        case 0x00421ac4u: goto L_00421ac4;
        case 0x00421ac6u: goto L_00421ac6;
        case 0x00421ad3u: goto L_00421ad3;
        default: cpu->eip = entry_eip; return;
    }
L_00421a90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(0x4c8a88u);
L_00421aa3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00421aa7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421aacu;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x00421aacu, 0)) cpu_run_trampoline(cpu, 0x00421aacu);
L_00421aac: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00421abf;
        }
L_00421ab3: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4c8a98u));
        if (CC_L(cpu)) {
            goto L_00421aa3;
        }
L_00421abf: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4u));
        if (CC_L(cpu)) {
            goto L_00421ac6;
        }
L_00421ac4: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00421ac6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(0x19u));
        cpu->last_call_va = 0x00421aceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421ad3u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00421ad3u, 0)) cpu_run_trampoline(cpu, 0x00421ad3u);
L_00421ad3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004233f0(CPU* cpu, uint32_t entry_eip) {
L_004233f0: ;
        cpu->eax = (uint32_t)(0x422ac0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00424ef0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00424ef0u: goto L_00424ef0;
        case 0x00424effu: goto L_00424eff;
        case 0x00424f09u: goto L_00424f09;
        case 0x00424f0eu: goto L_00424f0e;
        case 0x00424f15u: goto L_00424f15;
        case 0x00424f1du: goto L_00424f1d;
        case 0x00424f27u: goto L_00424f27;
        case 0x00424f31u: goto L_00424f31;
        case 0x00424f36u: goto L_00424f36;
        case 0x00424f3au: goto L_00424f3a;
        case 0x00424f46u: goto L_00424f46;
        case 0x00424f48u: goto L_00424f48;
        case 0x00424f50u: goto L_00424f50;
        case 0x00424f58u: goto L_00424f58;
        case 0x00424f5fu: goto L_00424f5f;
        case 0x00424f66u: goto L_00424f66;
        case 0x00424f6bu: goto L_00424f6b;
        default: cpu->eip = entry_eip; return;
    }
L_00424ef0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x4b5310u);
        cpu->last_call_va = 0x00424efau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424effu;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x00424effu, 0)) cpu_run_trampoline(cpu, 0x00424effu);
L_00424eff: ;
        cpu->ecx = (uint32_t)(0x4b5380u);
        cpu->last_call_va = 0x00424f04u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424f09u;
        fn_00407e80(cpu, 0x00407e80u);
        if (__builtin_expect(cpu->eip != 0x00424f09u, 0)) cpu_run_trampoline(cpu, 0x00424f09u);
L_00424f09: ;
        cpu->last_call_va = 0x00424f09u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424f0eu;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00424f0eu, 0)) cpu_run_trampoline(cpu, 0x00424f0eu);
L_00424f0e: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00424f10u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424f15u;
        fn_004498b0(cpu, 0x004498b0u);
        if (__builtin_expect(cpu->eip != 0x00424f15u, 0)) cpu_run_trampoline(cpu, 0x00424f15u);
L_00424f15: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->last_call_va = 0x00424f18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424f1du;
        fn_00408470(cpu, 0x00408470u);
        if (__builtin_expect(cpu->eip != 0x00424f1du, 0)) cpu_run_trampoline(cpu, 0x00424f1du);
L_00424f1d: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x424c40u));
        if (CC_NE(cpu)) {
            goto L_00424f48;
        }
L_00424f27: ;
        cpu->ecx = (uint32_t)(0x4e4ab0u);
        cpu->last_call_va = 0x00424f2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424f31u;
        fn_00449630(cpu, 0x00449630u);
        if (__builtin_expect(cpu->eip != 0x00424f31u, 0)) cpu_run_trampoline(cpu, 0x00424f31u);
L_00424f31: ;
        cpu->last_call_va = 0x00424f31u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424f36u;
        fn_00449360(cpu, 0x00449360u);
        if (__builtin_expect(cpu->eip != 0x00424f36u, 0)) cpu_run_trampoline(cpu, 0x00424f36u);
L_00424f36: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00424f48;
        }
L_00424f3a: ;
        cpu->edx = (uint32_t)(0x4c7d18u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00424f41u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424f46u;
        fn_00423ba0(cpu, 0x00423ba0u);
        if (__builtin_expect(cpu->eip != 0x00424f46u, 0)) cpu_run_trampoline(cpu, 0x00424f46u);
L_00424f46: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00424f48: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x423750u));
        if (CC_E(cpu)) {
            goto L_00424f58;
        }
L_00424f50: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x424c40u));
        if (CC_NE(cpu)) {
            goto L_00424f15;
        }
L_00424f58: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00424f5au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424f5fu;
        fn_00420ad0(cpu, 0x00420ad0u);
        if (__builtin_expect(cpu->eip != 0x00424f5fu, 0)) cpu_run_trampoline(cpu, 0x00424f5fu);
L_00424f5f: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00424f61u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424f66u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00424f66u, 0)) cpu_run_trampoline(cpu, 0x00424f66u);
L_00424f66: ;
        cpu->last_call_va = 0x00424f66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424f6bu;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00424f6bu, 0)) cpu_run_trampoline(cpu, 0x00424f6bu);
L_00424f6b: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004265c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004265c0u: goto L_004265c0;
        case 0x004265d9u: goto L_004265d9;
        case 0x004265dfu: goto L_004265df;
        case 0x004265e8u: goto L_004265e8;
        case 0x004265f7u: goto L_004265f7;
        case 0x004265fcu: goto L_004265fc;
        case 0x00426601u: goto L_00426601;
        case 0x00426606u: goto L_00426606;
        case 0x0042660bu: goto L_0042660b;
        case 0x0042661au: goto L_0042661a;
        default: cpu->eip = entry_eip; return;
    }
L_004265c0: ;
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
            goto L_0042660b;
        }
L_004265d9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004265dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004265dfu;
        fn_00425b50(cpu, 0x00425b50u);
        if (__builtin_expect(cpu->eip != 0x004265dfu, 0)) cpu_run_trampoline(cpu, 0x004265dfu);
L_004265df: ;
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        cpu->last_call_va = 0x004265e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004265e8u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004265e8u, 0)) cpu_run_trampoline(cpu, 0x004265e8u);
L_004265e8: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x004265f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004265f7u;
        fn_004220c0(cpu, 0x004220c0u);
        if (__builtin_expect(cpu->eip != 0x004265f7u, 0)) cpu_run_trampoline(cpu, 0x004265f7u);
L_004265f7: ;
        cpu->last_call_va = 0x004265f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004265fcu;
        fn_004258f0(cpu, 0x004258f0u);
        if (__builtin_expect(cpu->eip != 0x004265fcu, 0)) cpu_run_trampoline(cpu, 0x004265fcu);
L_004265fc: ;
        cpu->last_call_va = 0x004265fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426601u;
        fn_00425c90(cpu, 0x00425c90u);
        if (__builtin_expect(cpu->eip != 0x00426601u, 0)) cpu_run_trampoline(cpu, 0x00426601u);
L_00426601: ;
        cpu->last_call_va = 0x00426601u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426606u;
        fn_00425060(cpu, 0x00425060u);
        if (__builtin_expect(cpu->eip != 0x00426606u, 0)) cpu_run_trampoline(cpu, 0x00426606u);
L_00426606: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042660b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffffu));
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00426615u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042661au;
        fn_004250a0(cpu, 0x004250a0u);
        if (__builtin_expect(cpu->eip != 0x0042661au, 0)) cpu_run_trampoline(cpu, 0x0042661au);
L_0042661a: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00428770(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00428770u: goto L_00428770;
        case 0x00428794u: goto L_00428794;
        case 0x004287b3u: goto L_004287b3;
        case 0x004287bcu: goto L_004287bc;
        case 0x004287c3u: goto L_004287c3;
        case 0x00428805u: goto L_00428805;
        case 0x0042880fu: goto L_0042880f;
        case 0x00428814u: goto L_00428814;
        case 0x0042881eu: goto L_0042881e;
        case 0x00428823u: goto L_00428823;
        case 0x0042882du: goto L_0042882d;
        case 0x00428877u: goto L_00428877;
        case 0x00428879u: goto L_00428879;
        case 0x00428883u: goto L_00428883;
        case 0x0042888du: goto L_0042888d;
        case 0x00428894u: goto L_00428894;
        case 0x0042889bu: goto L_0042889b;
        case 0x004288a7u: goto L_004288a7;
        case 0x004288b1u: goto L_004288b1;
        case 0x004288b5u: goto L_004288b5;
        case 0x004288b9u: goto L_004288b9;
        case 0x004288cdu: goto L_004288cd;
        case 0x004288d9u: goto L_004288d9;
        case 0x004288e5u: goto L_004288e5;
        case 0x004288ebu: goto L_004288eb;
        case 0x004288fbu: goto L_004288fb;
        case 0x00428909u: goto L_00428909;
        case 0x0042890du: goto L_0042890d;
        case 0x00428914u: goto L_00428914;
        case 0x00428918u: goto L_00428918;
        case 0x0042891fu: goto L_0042891f;
        case 0x00428924u: goto L_00428924;
        case 0x0042892cu: goto L_0042892c;
        case 0x00428931u: goto L_00428931;
        default: cpu->eip = entry_eip; return;
    }
L_00428770: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x4bu);
        cpu->ecx = (uint32_t)(0x6u);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0042878fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428794u;
        fn_00424b10(cpu, 0x00424b10u);
        if (__builtin_expect(cpu->eip != 0x00428794u, 0)) cpu_run_trampoline(cpu, 0x00428794u);
L_00428794: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0xbu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x428270u);
        cpu->last_call_va = 0x004287aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004287b3u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x004287b3u, 0)) cpu_run_trampoline(cpu, 0x004287b3u);
L_004287b3: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00428805;
        }
L_004287bc: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004287beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004287c3u;
        fn_00423390(cpu, 0x00423390u);
        if (__builtin_expect(cpu->eip != 0x004287c3u, 0)) cpu_run_trampoline(cpu, 0x004287c3u);
L_004287c3: ;
        MEM32(cpu, (cpu->edi + 0x84u)) = (uint32_t)(0x6u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b35dcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffd80u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x8u));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b35e0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffe20u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x8u));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edi + 0x1cu)) = (uint32_t)(cpu->edx);
L_00428805: ;
        cpu->ecx = (uint32_t)(0x4b5f20u);
        cpu->last_call_va = 0x0042880au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042880fu;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x0042880fu, 0)) cpu_run_trampoline(cpu, 0x0042880fu);
L_0042880f: ;
        cpu->last_call_va = 0x0042880fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428814u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00428814u, 0)) cpu_run_trampoline(cpu, 0x00428814u);
L_00428814: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00428819u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042881eu;
        fn_004233b0(cpu, 0x004233b0u);
        if (__builtin_expect(cpu->eip != 0x0042881eu, 0)) cpu_run_trampoline(cpu, 0x0042881eu);
L_0042881e: ;
        cpu->last_call_va = 0x0042881eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428823u;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x00428823u, 0)) cpu_run_trampoline(cpu, 0x00428823u);
L_00428823: ;
        cpu->ecx = (uint32_t)(0x4b3880u);
        cpu->last_call_va = 0x00428828u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042882du;
        fn_00422770(cpu, 0x00422770u);
        if (__builtin_expect(cpu->eip != 0x0042882du, 0)) cpu_run_trampoline(cpu, 0x0042882du);
L_0042882d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b35e0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)((cpu->eax + 0xfffffe20u));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b35dcu)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffd80u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2000000bu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xc0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x280u);
        cpu->ecx = (uint32_t)((cpu->ecx + cpu->eax + 0x14u));
        cpu->last_call_va = 0x00428872u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428877u;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x00428877u, 0)) cpu_run_trampoline(cpu, 0x00428877u);
L_00428877: ;
        cpu->ebx = (uint32_t)(cpu->eax);
L_00428879: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042887eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428883u;
        fn_004084c0(cpu, 0x004084c0u);
        if (__builtin_expect(cpu->eip != 0x00428883u, 0)) cpu_run_trampoline(cpu, 0x00428883u);
L_00428883: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x423d90u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0042889b;
        }
L_0042888d: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042888fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428894u;
        fn_00428940(cpu, 0x00428940u);
        if (__builtin_expect(cpu->eip != 0x00428894u, 0)) cpu_run_trampoline(cpu, 0x00428894u);
L_00428894: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
L_0042889b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004288eb;
        }
L_004288a7: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004288acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004288b1u;
        fn_0046fb00(cpu, 0x0046fb00u);
        if (__builtin_expect(cpu->eip != 0x004288b1u, 0)) cpu_run_trampoline(cpu, 0x004288b1u);
L_004288b1: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_004288b5: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004288d9;
        }
L_004288b9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->edx = (uint32_t)((cpu->edi + cpu->ecx));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4c8d00u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004288d9;
        }
L_004288cd: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1cu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004288d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004288d9u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x004288d9u, 0)) cpu_run_trampoline(cpu, 0x004288d9u);
L_004288d9: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x18u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x90u));
        if (CC_L(cpu)) {
            goto L_004288b5;
        }
L_004288e5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_004288eb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004288f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004288fbu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x004288fbu, 0)) cpu_run_trampoline(cpu, 0x004288fbu);
L_004288fb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00428879;
        }
L_00428909: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00428914;
        }
L_0042890d: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042890fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428914u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x00428914u, 0)) cpu_run_trampoline(cpu, 0x00428914u);
L_00428914: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042891f;
        }
L_00428918: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042891au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042891fu;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x0042891fu, 0)) cpu_run_trampoline(cpu, 0x0042891fu);
L_0042891f: ;
        cpu->last_call_va = 0x0042891fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428924u;
        fn_00422850(cpu, 0x00422850u);
        if (__builtin_expect(cpu->eip != 0x00428924u, 0)) cpu_run_trampoline(cpu, 0x00428924u);
L_00428924: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->last_call_va = 0x00428927u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042892cu;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x0042892cu, 0)) cpu_run_trampoline(cpu, 0x0042892cu);
L_0042892c: ;
        cpu->last_call_va = 0x0042892cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428931u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00428931u, 0)) cpu_run_trampoline(cpu, 0x00428931u);
L_00428931: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042aa80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042aa80u: goto L_0042aa80;
        case 0x0042aa8bu: goto L_0042aa8b;
        case 0x0042aa90u: goto L_0042aa90;
        case 0x0042aa92u: goto L_0042aa92;
        case 0x0042aa97u: goto L_0042aa97;
        default: cpu->eip = entry_eip; return;
    }
L_0042aa80: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0042aa92;
        }
L_0042aa8b: ;
        cpu->last_call_va = 0x0042aa8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042aa90u;
        fn_0042aaa0(cpu, 0x0042aaa0u);
        if (__builtin_expect(cpu->eip != 0x0042aa90u, 0)) cpu_run_trampoline(cpu, 0x0042aa90u);
L_0042aa90: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042aa92: ;
        cpu->last_call_va = 0x0042aa92u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042aa97u;
        fn_0042ab20(cpu, 0x0042ab20u);
        if (__builtin_expect(cpu->eip != 0x0042aa97u, 0)) cpu_run_trampoline(cpu, 0x0042aa97u);
L_0042aa97: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042c890(CPU* cpu, uint32_t entry_eip) {
L_0042c890: ;
        { uint32_t _a = (cpu->ecx + 0x1du); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xfeu)); MEM8(cpu, _a) = _v; }
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042db40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042db40u: goto L_0042db40;
        case 0x0042db51u: goto L_0042db51;
        case 0x0042db5cu: goto L_0042db5c;
        case 0x0042db66u: goto L_0042db66;
        case 0x0042db77u: goto L_0042db77;
        case 0x0042db81u: goto L_0042db81;
        case 0x0042dba1u: goto L_0042dba1;
        case 0x0042dbaeu: goto L_0042dbae;
        default: cpu->eip = entry_eip; return;
    }
L_0042db40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_DI(cpu, (uint16_t)(DX(cpu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        op_cmp16(cpu, DI(cpu), (uint16_t)(0xau));
        if (CC_L(cpu)) {
            goto L_0042db5c;
        }
L_0042db51: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
L_0042db5c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1ccu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042dba1;
        }
L_0042db66: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0bf8u);
        cpu->edx = (uint32_t)(0x472480u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042db72u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042db77u;
        fn_00465630(cpu, 0x00465630u);
        if (__builtin_expect(cpu->eip != 0x0042db77u, 0)) cpu_run_trampoline(cpu, 0x0042db77u);
L_0042db77: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x1ccu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0042dbae;
        }
L_0042db81: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f0b40u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1ccu)));
        { uint32_t _a = (cpu->esi + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x20000u)); MEM32(cpu, _a) = _v; }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042dba1: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f0b40u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
L_0042dbae: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042eab0(CPU* cpu, uint32_t entry_eip) {
L_0042eab0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x5au);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004302c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004302c0u: goto L_004302c0;
        case 0x004302d2u: goto L_004302d2;
        case 0x004302e1u: goto L_004302e1;
        case 0x004302ecu: goto L_004302ec;
        case 0x004302f6u: goto L_004302f6;
        case 0x004302fbu: goto L_004302fb;
        case 0x00430300u: goto L_00430300;
        case 0x00430312u: goto L_00430312;
        case 0x0043031au: goto L_0043031a;
        case 0x00430320u: goto L_00430320;
        default: cpu->eip = entry_eip; return;
    }
L_004302c0: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_004302ec;
        }
L_004302d2: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004302ec;
        }
L_004302e1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_004302ec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->last_call_va = 0x004302f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004302f6u;
        fn_0042f590(cpu, 0x0042f590u);
        if (__builtin_expect(cpu->eip != 0x004302f6u, 0)) cpu_run_trampoline(cpu, 0x004302f6u);
L_004302f6: ;
        cpu->last_call_va = 0x004302f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004302fbu;
        fn_004656b0(cpu, 0x004656b0u);
        if (__builtin_expect(cpu->eip != 0x004302fbu, 0)) cpu_run_trampoline(cpu, 0x004302fbu);
L_004302fb: ;
        cpu->last_call_va = 0x004302fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430300u;
        fn_004203e0(cpu, 0x004203e0u);
        if (__builtin_expect(cpu->eip != 0x00430300u, 0)) cpu_run_trampoline(cpu, 0x00430300u);
L_00430300: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00430320;
        }
L_00430312: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00430320;
        }
L_0043031a: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00430320: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00432190(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004319a0u: goto L_004319a0;
        case 0x004319aau: goto L_004319aa;
        case 0x004319afu: goto L_004319af;
        case 0x004319b9u: goto L_004319b9;
        case 0x004319c3u: goto L_004319c3;
        case 0x004319c8u: goto L_004319c8;
        case 0x004319d2u: goto L_004319d2;
        case 0x00432190u: goto L_00432190;
        case 0x00432194u: goto L_00432194;
        case 0x00432199u: goto L_00432199;
        case 0x004321a2u: goto L_004321a2;
        case 0x004321b1u: goto L_004321b1;
        default: cpu->eip = entry_eip; return;
    }
L_004319a0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f10bcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004319b9;
        }
L_004319aa: ;
        cpu->last_call_va = 0x004319aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004319afu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x004319afu, 0)) cpu_run_trampoline(cpu, 0x004319afu);
L_004319af: ;
        MEM32(cpu, (0x4f10bcu)) = (uint32_t)(0x0u);
L_004319b9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f10b8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004319d2;
        }
L_004319c3: ;
        cpu->last_call_va = 0x004319c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004319c8u;
        fn_0046e850(cpu, 0x0046e850u);
        if (__builtin_expect(cpu->eip != 0x004319c8u, 0)) cpu_run_trampoline(cpu, 0x004319c8u);
L_004319c8: ;
        MEM32(cpu, (0x4f10b8u)) = (uint32_t)(0x0u);
L_004319d2: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00432190: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00432199;
        }
L_00432194: ;
        goto L_004319a0;
L_00432199: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f10b8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004321b1;
        }
L_004321a2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004321acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004321b1u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x004321b1u, 0)) cpu_run_trampoline(cpu, 0x004321b1u);
L_004321b1: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00433ad0(CPU* cpu, uint32_t entry_eip) {
L_00433ad0: ;
        MEM8(cpu, (0x4b6d60u)) = (uint8_t)(CL(cpu));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004344e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004344e0u: goto L_004344e0;
        case 0x004344e9u: goto L_004344e9;
        case 0x004344efu: goto L_004344ef;
        case 0x004344fcu: goto L_004344fc;
        case 0x004344feu: goto L_004344fe;
        case 0x00434509u: goto L_00434509;
        case 0x00434513u: goto L_00434513;
        case 0x00434518u: goto L_00434518;
        case 0x0043451eu: goto L_0043451e;
        case 0x00434528u: goto L_00434528;
        case 0x0043452du: goto L_0043452d;
        case 0x00434533u: goto L_00434533;
        case 0x0043453du: goto L_0043453d;
        case 0x00434542u: goto L_00434542;
        case 0x00434548u: goto L_00434548;
        default: cpu->eip = entry_eip; return;
    }
L_004344e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(0x4f5e88u);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_004344e9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004344fe;
        }
L_004344ef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x004344f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004344fcu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004344fcu, 0)) cpu_run_trampoline(cpu, 0x004344fcu);
L_004344fc: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edi);
L_004344fe: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f5ed0u));
        if (CC_L(cpu)) {
            goto L_004344e9;
        }
L_00434509: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f5e80u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043451e;
        }
L_00434513: ;
        cpu->last_call_va = 0x00434513u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434518u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00434518u, 0)) cpu_run_trampoline(cpu, 0x00434518u);
L_00434518: ;
        MEM32(cpu, (0x4f5e80u)) = (uint32_t)(cpu->edi);
L_0043451e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f5ed0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00434533;
        }
L_00434528: ;
        cpu->last_call_va = 0x00434528u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043452du;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x0043452du, 0)) cpu_run_trampoline(cpu, 0x0043452du);
L_0043452d: ;
        MEM32(cpu, (0x4f5ed0u)) = (uint32_t)(cpu->edi);
L_00434533: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f5ed4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00434548;
        }
L_0043453d: ;
        cpu->last_call_va = 0x0043453du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434542u;
        fn_00402490(cpu, 0x00402490u);
        if (__builtin_expect(cpu->eip != 0x00434542u, 0)) cpu_run_trampoline(cpu, 0x00434542u);
L_00434542: ;
        MEM32(cpu, (0x4f5ed4u)) = (uint32_t)(cpu->edi);
L_00434548: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00436c00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00436c00u: goto L_00436c00;
        case 0x00436c11u: goto L_00436c11;
        case 0x00436c1cu: goto L_00436c1c;
        case 0x00436c2bu: goto L_00436c2b;
        case 0x00436c33u: goto L_00436c33;
        case 0x00436c40u: goto L_00436c40;
        case 0x00436c45u: goto L_00436c45;
        case 0x00436c55u: goto L_00436c55;
        default: cpu->eip = entry_eip; return;
    }
L_00436c00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xc8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x64u));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_B(cpu)) {
            goto L_00436c2b;
        }
L_00436c11: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xffffff9cu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00436c17u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436c1cu;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x00436c1cu, 0)) cpu_run_trampoline(cpu, 0x00436c1cu);
L_00436c1c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff38u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7440u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        goto L_00436c40;
L_00436c2b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00436c2eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436c33u;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x00436c33u, 0)) cpu_run_trampoline(cpu, 0x00436c33u);
L_00436c33: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff38u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7408u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
L_00436c40: ;
        cpu->last_call_va = 0x00436c40u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436c45u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00436c45u, 0)) cpu_run_trampoline(cpu, 0x00436c45u);
L_00436c45: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff38u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00436c50u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436c55u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x00436c55u, 0)) cpu_run_trampoline(cpu, 0x00436c55u);
L_00436c55: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00438e20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00438e20u: goto L_00438e20;
        case 0x00438e35u: goto L_00438e35;
        case 0x00438e3au: goto L_00438e3a;
        case 0x00438e4eu: goto L_00438e4e;
        case 0x00438e53u: goto L_00438e53;
        case 0x00438e58u: goto L_00438e58;
        case 0x00438e5fu: goto L_00438e5f;
        case 0x00438e6du: goto L_00438e6d;
        case 0x00438e7bu: goto L_00438e7b;
        case 0x00438e7fu: goto L_00438e7f;
        case 0x00438e8eu: goto L_00438e8e;
        case 0x00438e93u: goto L_00438e93;
        case 0x00438e9cu: goto L_00438e9c;
        case 0x00438ea3u: goto L_00438ea3;
        case 0x00438eb5u: goto L_00438eb5;
        case 0x00438ec3u: goto L_00438ec3;
        case 0x00438ec8u: goto L_00438ec8;
        case 0x00438ecdu: goto L_00438ecd;
        case 0x00438ed2u: goto L_00438ed2;
        case 0x00438ed7u: goto L_00438ed7;
        case 0x00438edcu: goto L_00438edc;
        default: cpu->eip = entry_eip; return;
    }
L_00438e20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xf0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00438e30u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438e35u;
        fn_004910d0(cpu, 0x004910d0u);
        if (__builtin_expect(cpu->eip != 0x00438e35u, 0)) cpu_run_trampoline(cpu, 0x00438e35u);
L_00438e35: ;
        cpu->last_call_va = 0x00438e35u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438e3au;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x00438e3au, 0)) cpu_run_trampoline(cpu, 0x00438e3au);
L_00438e3a: ;
        MEM32(cpu, (0x54ebfcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b7b50u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00438e49u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438e4eu;
        fn_0041cc60(cpu, 0x0041cc60u);
        if (__builtin_expect(cpu->eip != 0x00438e4eu, 0)) cpu_run_trampoline(cpu, 0x00438e4eu);
L_00438e4e: ;
        cpu->last_call_va = 0x00438e4eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438e53u;
        fn_00433a10(cpu, 0x00433a10u);
        if (__builtin_expect(cpu->eip != 0x00438e53u, 0)) cpu_run_trampoline(cpu, 0x00438e53u);
L_00438e53: ;
        cpu->last_call_va = 0x00438e53u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438e58u;
        fn_00421fb0(cpu, 0x00421fb0u);
        if (__builtin_expect(cpu->eip != 0x00438e58u, 0)) cpu_run_trampoline(cpu, 0x00438e58u);
L_00438e58: ;
        SET_CL(cpu, (uint8_t)(0x1eu));
        cpu->last_call_va = 0x00438e5au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438e5fu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00438e5fu, 0)) cpu_run_trampoline(cpu, 0x00438e5fu);
L_00438e5f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 8u) + 0x4b2420u)));
        SET_CL(cpu, (uint8_t)(0x1eu));
        cpu->last_call_va = 0x00438e68u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438e6du;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00438e6du, 0)) cpu_run_trampoline(cpu, 0x00438e6du);
L_00438e6d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 8u) + 0x4b2424u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00438e76u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438e7bu;
        fn_004322c0(cpu, 0x004322c0u);
        if (__builtin_expect(cpu->eip != 0x00438e7bu, 0)) cpu_run_trampoline(cpu, 0x00438e7bu);
L_00438e7b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00438e8e;
        }
L_00438e7f: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(0x4b7f7cu);
        cpu->last_call_va = 0x00438e89u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438e8eu;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x00438e8eu, 0)) cpu_run_trampoline(cpu, 0x00438e8eu);
L_00438e8e: ;
        cpu->last_call_va = 0x00438e8eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438e93u;
        fn_00421ea0(cpu, 0x00421ea0u);
        if (__builtin_expect(cpu->eip != 0x00438e93u, 0)) cpu_run_trampoline(cpu, 0x00438e93u);
L_00438e93: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00438e97u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438e9cu;
        fn_0041bf70(cpu, 0x0041bf70u);
        if (__builtin_expect(cpu->eip != 0x00438e9cu, 0)) cpu_run_trampoline(cpu, 0x00438e9cu);
L_00438e9c: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00438e9eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438ea3u;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x00438ea3u, 0)) cpu_run_trampoline(cpu, 0x00438ea3u);
L_00438ea3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7f5cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00438eb0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438eb5u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00438eb5u, 0)) cpu_run_trampoline(cpu, 0x00438eb5u);
L_00438eb5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->last_call_va = 0x00438ebeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438ec3u;
        fn_0041d010(cpu, 0x0041d010u);
        if (__builtin_expect(cpu->eip != 0x00438ec3u, 0)) cpu_run_trampoline(cpu, 0x00438ec3u);
L_00438ec3: ;
        cpu->last_call_va = 0x00438ec3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438ec8u;
        fn_00438f00(cpu, 0x00438f00u);
        if (__builtin_expect(cpu->eip != 0x00438ec8u, 0)) cpu_run_trampoline(cpu, 0x00438ec8u);
L_00438ec8: ;
        cpu->last_call_va = 0x00438ec8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438ecdu;
        fn_00490f40(cpu, 0x00490f40u);
        if (__builtin_expect(cpu->eip != 0x00438ecdu, 0)) cpu_run_trampoline(cpu, 0x00438ecdu);
L_00438ecd: ;
        cpu->last_call_va = 0x00438ecdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438ed2u;
        fn_004468b0(cpu, 0x004468b0u);
        if (__builtin_expect(cpu->eip != 0x00438ed2u, 0)) cpu_run_trampoline(cpu, 0x00438ed2u);
L_00438ed2: ;
        cpu->last_call_va = 0x00438ed2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438ed7u;
        fn_0045d460(cpu, 0x0045d460u);
        if (__builtin_expect(cpu->eip != 0x00438ed7u, 0)) cpu_run_trampoline(cpu, 0x00438ed7u);
L_00438ed7: ;
        cpu->last_call_va = 0x00438ed7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438edcu;
        fn_00490f40(cpu, 0x00490f40u);
        if (__builtin_expect(cpu->eip != 0x00438edcu, 0)) cpu_run_trampoline(cpu, 0x00438edcu);
L_00438edc: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043b350(CPU* cpu, uint32_t entry_eip) {
L_0043b350: ;
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x18u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfffu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043c0d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c0d0u: goto L_0043c0d0;
        case 0x0043c0e6u: goto L_0043c0e6;
        case 0x0043c0e9u: goto L_0043c0e9;
        default: cpu->eip = entry_eip; return;
    }
L_0043c0d0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x12u))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x6u));
        SET_DL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->esi = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043c0e9;
        }
L_0043c0e6: ;
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x20u));
          cpu->last_call_va = 0x0043c0e6u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c0e9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043c0e9u, 0)) cpu_run_trampoline(cpu, 0x0043c0e9u); }
L_0043c0e9: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043d320(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043d320u: goto L_0043d320;
        case 0x0043d32du: goto L_0043d32d;
        case 0x0043d334u: goto L_0043d334;
        case 0x0043d339u: goto L_0043d339;
        case 0x0043d33du: goto L_0043d33d;
        case 0x0043d342u: goto L_0043d342;
        case 0x0043d34fu: goto L_0043d34f;
        case 0x0043d351u: goto L_0043d351;
        case 0x0043d35du: goto L_0043d35d;
        case 0x0043d367u: goto L_0043d367;
        case 0x0043d36cu: goto L_0043d36c;
        case 0x0043d370u: goto L_0043d370;
        case 0x0043d376u: goto L_0043d376;
        case 0x0043d37bu: goto L_0043d37b;
        case 0x0043d388u: goto L_0043d388;
        case 0x0043d38au: goto L_0043d38a;
        case 0x0043d38eu: goto L_0043d38e;
        case 0x0043d397u: goto L_0043d397;
        case 0x0043d3a6u: goto L_0043d3a6;
        case 0x0043d3a9u: goto L_0043d3a9;
        case 0x0043d3afu: goto L_0043d3af;
        case 0x0043d3bfu: goto L_0043d3bf;
        default: cpu->eip = entry_eip; return;
    }
L_0043d320: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp16(cpu, MEM16(cpu, (0x4b8e40u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0043d334;
        }
L_0043d32d: ;
        cpu->esi = (uint32_t)(0x1u);
        goto L_0043d38a;
L_0043d334: ;
        cpu->last_call_va = 0x0043d334u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d339u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0043d339u, 0)) cpu_run_trampoline(cpu, 0x0043d339u);
L_0043d339: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043d351;
        }
L_0043d33d: ;
        cpu->last_call_va = 0x0043d33du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d342u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0043d342u, 0)) cpu_run_trampoline(cpu, 0x0043d342u);
L_0043d342: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x0043d34au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d34fu;
        fn_0043d430(cpu, 0x0043d430u);
        if (__builtin_expect(cpu->eip != 0x0043d34fu, 0)) cpu_run_trampoline(cpu, 0x0043d34fu);
L_0043d34f: ;
        goto L_0043d388;
L_0043d351: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4f69a4u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0043d36c;
        }
L_0043d35d: ;
        op_cmp16(cpu, MEM16(cpu, (0x4f69b0u)), (uint16_t)(0x0u));
        if (CC_A(cpu)) {
            goto L_0043d36c;
        }
L_0043d367: ;
        cpu->esi = (uint32_t)(0x1u);
L_0043d36c: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043d397;
        }
L_0043d370: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x6u));
        if (CC_E(cpu)) {
            goto L_0043d38a;
        }
L_0043d376: ;
        cpu->last_call_va = 0x0043d376u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d37bu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0043d37bu, 0)) cpu_run_trampoline(cpu, 0x0043d37bu);
L_0043d37b: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x0043d383u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d388u;
        fn_0043d3d0(cpu, 0x0043d3d0u);
        if (__builtin_expect(cpu->eip != 0x0043d388u, 0)) cpu_run_trampoline(cpu, 0x0043d388u);
L_0043d388: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_0043d38a: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043d397;
        }
L_0043d38e: ;
        op_cmp16(cpu, MEM16(cpu, (0x4f69a0u)), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0043d3bf;
        }
L_0043d397: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f69a0u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_0043d3af;
        }
L_0043d3a6: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043d3bf;
        }
L_0043d3a9: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043d3af: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM16(cpu, (0x4f69a0u)) = (uint16_t)(0x1u);
        cpu->last_call_va = 0x0043d3bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d3bfu;
        fn_0043d210(cpu, 0x0043d210u);
        if (__builtin_expect(cpu->eip != 0x0043d3bfu, 0)) cpu_run_trampoline(cpu, 0x0043d3bfu);
L_0043d3bf: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043e6f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043e6f0u: goto L_0043e6f0;
        case 0x0043e70eu: goto L_0043e70e;
        case 0x0043e719u: goto L_0043e719;
        case 0x0043e72cu: goto L_0043e72c;
        case 0x0043e747u: goto L_0043e747;
        case 0x0043e755u: goto L_0043e755;
        case 0x0043e75au: goto L_0043e75a;
        case 0x0043e77fu: goto L_0043e77f;
        case 0x0043e79bu: goto L_0043e79b;
        case 0x0043e7a9u: goto L_0043e7a9;
        case 0x0043e7c1u: goto L_0043e7c1;
        case 0x0043e7cbu: goto L_0043e7cb;
        case 0x0043e7d5u: goto L_0043e7d5;
        case 0x0043e7dcu: goto L_0043e7dc;
        case 0x0043e7e5u: goto L_0043e7e5;
        case 0x0043e7f1u: goto L_0043e7f1;
        case 0x0043e7fdu: goto L_0043e7fd;
        case 0x0043e80eu: goto L_0043e80e;
        case 0x0043e819u: goto L_0043e819;
        default: cpu->eip = entry_eip; return;
    }
L_0043e6f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        { uint32_t _a = (cpu->esi + 0x88u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0x97ffu)); MEM16(cpu, _a) = _v; }
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x88u))));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0043e819;
        }
L_0043e70e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0043e80e;
        }
L_0043e719: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7fffffffu)));
        MEM32(cpu, (cpu->esi + 0x6cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->edx + 0x4u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0043e755;
        }
L_0043e72c: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x20u))));
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(cpu->edx);
        MEM16(cpu, (cpu->esi + 0x88u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x54u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0043e80e;
        }
L_0043e747: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x10000000u)));
        goto L_0043e7fd;
L_0043e755: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0043e79b;
        }
L_0043e75a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x54u)));
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x20u))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x5cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        MEM16(cpu, (cpu->esi + 0x88u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        MEM32(cpu, (cpu->esi + 0x60u)) = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043e7a9;
        }
L_0043e77f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x10000000u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->edx);
        goto L_0043e7a9;
L_0043e79b: ;
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x5cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        MEM32(cpu, (cpu->esi + 0x60u)) = (uint32_t)(cpu->edx);
L_0043e7a9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        { uint32_t _a = (cpu->esi + 0x89u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x88u)); MEM8(cpu, _a) = _v; }
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x88u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0043e7cb;
        }
L_0043e7c1: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x40u))));
        MEM16(cpu, (cpu->esi + 0x88u)) = (uint16_t)(AX(cpu));
L_0043e7cb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043e80e;
        }
L_0043e7d5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043e80e;
        }
L_0043e7dc: ;
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x28u)), (uint32_t)(0x40000u));
        if (CC_E(cpu)) {
            goto L_0043e80e;
        }
L_0043e7e5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043e7ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e7f1u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0043e7f1u, 0)) cpu_run_trampoline(cpu, 0x0043e7f1u);
L_0043e7f1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x40000u)));
L_0043e7fd: ;
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->edx);
L_0043e80e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x6cu)) = (uint32_t)(cpu->eax);
L_0043e819: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043fbb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043fbb0u: goto L_0043fbb0;
        case 0x0043fbd0u: goto L_0043fbd0;
        case 0x0043fbd9u: goto L_0043fbd9;
        case 0x0043fbe3u: goto L_0043fbe3;
        case 0x0043fbe5u: goto L_0043fbe5;
        case 0x0043fbedu: goto L_0043fbed;
        case 0x0043fc57u: goto L_0043fc57;
        case 0x0043fc6fu: goto L_0043fc6f;
        case 0x0043fc74u: goto L_0043fc74;
        case 0x0043fc79u: goto L_0043fc79;
        case 0x0043fc88u: goto L_0043fc88;
        case 0x0043fca2u: goto L_0043fca2;
        case 0x0043fcb1u: goto L_0043fcb1;
        case 0x0043fcbdu: goto L_0043fcbd;
        case 0x0043fcc6u: goto L_0043fcc6;
        default: cpu->eip = entry_eip; return;
    }
L_0043fbb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)((cpu->ecx + 0x4u));
        MEM8(cpu, (0x4f70c8u)) = (uint8_t)(0x0u);
        if (CC_LE(cpu)) {
            goto L_0043fcc6;
        }
L_0043fbd0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6fb8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043fbe3;
        }
L_0043fbd9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (0x4f6fb8u)) = (uint32_t)(cpu->ecx);
        goto L_0043fbe5;
L_0043fbe3: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0043fbe5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043fcbd;
        }
L_0043fbed: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6fa0u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(0x4f6fa0u);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6fa0u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x4f70c8u))));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        MEM32(cpu, (0x4f6fa0u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (0x4f70c8u)) = (uint8_t)(CL(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        MEM16(cpu, (cpu->eax + 0x8u)) = (uint16_t)(DX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2u))));
        MEM16(cpu, (cpu->eax + 0xau)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x4u))));
        MEM16(cpu, (cpu->eax + 0xcu)) = (uint16_t)(DX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x6u))));
        MEM16(cpu, (cpu->eax + 0xeu)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xau))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        MEM16(cpu, (cpu->eax + 0x12u)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx + 0x4ccb04u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0043fc74;
        }
L_0043fc57: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx + 0x4ccb0eu)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0043fc74;
        }
L_0043fc6f: ;
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0xffffffffu)));
        goto L_0043fc79;
L_0043fc74: ;
        cpu->edi = (uint32_t)(0x7fffu);
L_0043fc79: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x8u))));
        cpu->edx = (uint32_t)((cpu->eax + 0x10u));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(CX(cpu));
        if (CC_E(cpu)) {
            goto L_0043fca2;
        }
L_0043fc88: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x12u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xeu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xau))));
        cpu->last_call_va = 0x0043fc9du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043fca2u;
        fn_0043e9e0(cpu, 0x0043e9e0u);
        if (__builtin_expect(cpu->eip != 0x0043fca2u, 0)) cpu_run_trampoline(cpu, 0x0043fca2u);
L_0043fca2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xcu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0043fbd0;
        }
L_0043fcb1: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043fcbd: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043fcc6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00442960(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00442960u: goto L_00442960;
        case 0x00442998u: goto L_00442998;
        case 0x0044299eu: goto L_0044299e;
        case 0x004429a7u: goto L_004429a7;
        case 0x004429b1u: goto L_004429b1;
        case 0x004429c0u: goto L_004429c0;
        case 0x004429c7u: goto L_004429c7;
        case 0x004429d0u: goto L_004429d0;
        case 0x004429d9u: goto L_004429d9;
        case 0x004429e7u: goto L_004429e7;
        case 0x004429e9u: goto L_004429e9;
        case 0x004429f2u: goto L_004429f2;
        case 0x00442a12u: goto L_00442a12;
        case 0x00442a16u: goto L_00442a16;
        case 0x00442a24u: goto L_00442a24;
        case 0x00442a2du: goto L_00442a2d;
        case 0x00442a3bu: goto L_00442a3b;
        case 0x00442a45u: goto L_00442a45;
        default: cpu->eip = entry_eip; return;
    }
L_00442960: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x8u);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM16(cpu, (0x4f7045u)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp16(cpu, DX(cpu), (uint16_t)(0x2u));
        MEM16(cpu, (0x4f7047u)) = (uint16_t)(CX(cpu));
        if (CC_E(cpu)) {
            goto L_0044299e;
        }
L_00442998: ;
        op_cmp16(cpu, DX(cpu), (uint16_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004429c0;
        }
L_0044299e: ;
        op_test8(cpu, MEM8(cpu, (0x4f6ff8u)), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_004429c0;
        }
L_004429a7: ;
        cpu->ecx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x004429acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004429b1u;
        fn_004209d0(cpu, 0x004209d0u);
        if (__builtin_expect(cpu->eip != 0x004429b1u, 0)) cpu_run_trampoline(cpu, 0x004429b1u);
L_004429b1: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5u)));
        MEM16(cpu, (0x4f7043u)) = (uint16_t)(AX(cpu));
        goto L_004429c7;
L_004429c0: ;
        MEM16(cpu, (0x4f7043u)) = (uint16_t)(DX(cpu));
L_004429c7: ;
        op_test8(cpu, MEM8(cpu, (0x4f6ff8u)), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_00442a2d;
        }
L_004429d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ef8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004429e9;
        }
L_004429d9: ;
        MEM16(cpu, (0x4f7041u)) = (uint16_t)(0x1u);
        cpu->last_call_va = 0x004429e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004429e7u;
        fn_00440d00(cpu, 0x00440d00u);
        if (__builtin_expect(cpu->eip != 0x004429e7u, 0)) cpu_run_trampoline(cpu, 0x004429e7u);
L_004429e7: ;
        goto L_004429f2;
L_004429e9: ;
        MEM16(cpu, (0x4f7041u)) = (uint16_t)(0x0u);
L_004429f2: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x90u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x100u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x00442a0du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442a12u;
        fn_00440f10(cpu, 0x00440f10u);
        if (__builtin_expect(cpu->eip != 0x00442a12u, 0)) cpu_run_trampoline(cpu, 0x00442a12u);
L_00442a12: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00442a3b;
        }
L_00442a16: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(0x4bbf88u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00442a1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442a24u;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x00442a24u, 0)) cpu_run_trampoline(cpu, 0x00442a24u);
L_00442a24: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00442a2d: ;
        MEM16(cpu, (0x4f7041u)) = (uint16_t)(0x1u);
        cpu->last_call_va = 0x00442a36u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442a3bu;
        fn_00440d00(cpu, 0x00440d00u);
        if (__builtin_expect(cpu->eip != 0x00442a3bu, 0)) cpu_run_trampoline(cpu, 0x00442a3bu);
L_00442a3b: ;
        cpu->ecx = (uint32_t)(0x4f7040u);
        cpu->last_call_va = 0x00442a40u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442a45u;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x00442a45u, 0)) cpu_run_trampoline(cpu, 0x00442a45u);
L_00442a45: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00445780(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445780u: goto L_00445780;
        case 0x00445788u: goto L_00445788;
        case 0x0044578cu: goto L_0044578c;
        case 0x0044579eu: goto L_0044579e;
        case 0x004457adu: goto L_004457ad;
        case 0x004457b8u: goto L_004457b8;
        case 0x004457c2u: goto L_004457c2;
        case 0x004457ceu: goto L_004457ce;
        case 0x004457e0u: goto L_004457e0;
        case 0x004457e8u: goto L_004457e8;
        case 0x004457eeu: goto L_004457ee;
        case 0x004457f3u: goto L_004457f3;
        case 0x004457fbu: goto L_004457fb;
        case 0x00445802u: goto L_00445802;
        default: cpu->eip = entry_eip; return;
    }
L_00445780: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00445783u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445788u;
        fn_00445760(cpu, 0x00445760u);
        if (__builtin_expect(cpu->eip != 0x00445788u, 0)) cpu_run_trampoline(cpu, 0x00445788u);
L_00445788: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004457f3;
        }
L_0044578c: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_004457b8;
        }
L_0044579e: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004457b8;
        }
L_004457ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_004457b8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->last_call_va = 0x004457bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004457c2u;
        fn_004454b0(cpu, 0x004454b0u);
        if (__builtin_expect(cpu->eip != 0x004457c2u, 0)) cpu_run_trampoline(cpu, 0x004457c2u);
L_004457c2: ;
        MEM8(cpu, (0x4f710cu)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x004457c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004457ceu;
        fn_0042f5b0(cpu, 0x0042f5b0u);
        if (__builtin_expect(cpu->eip != 0x004457ceu, 0)) cpu_run_trampoline(cpu, 0x004457ceu);
L_004457ce: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_004457ee;
        }
L_004457e0: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_004457ee;
        }
L_004457e8: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_004457ee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
L_004457f3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->last_call_va = 0x004457f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004457fbu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004457fbu, 0)) cpu_run_trampoline(cpu, 0x004457fbu);
L_004457fb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004457fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445802u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x00445802u, 0)) cpu_run_trampoline(cpu, 0x00445802u);
L_00445802: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00446890(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00446890u: goto L_00446890;
        case 0x004468a5u: goto L_004468a5;
        default: cpu->eip = entry_eip; return;
    }
L_00446890: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54105cu)));
        MEM32(cpu, (0x541058u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004468a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004468a5u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x004468a5u, 0)) cpu_run_trampoline(cpu, 0x004468a5u);
L_004468a5: ;
        MEM32(cpu, (0x54105cu)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00448c40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00448c40u: goto L_00448c40;
        case 0x00448c51u: goto L_00448c51;
        case 0x00448c84u: goto L_00448c84;
        case 0x00448c8du: goto L_00448c8d;
        case 0x00448c93u: goto L_00448c93;
        default: cpu->eip = entry_eip; return;
    }
L_00448c40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f791cu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp8(cpu, MEM8(cpu, (cpu->eax + 0x4f74f8u)), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_00448c8d;
        }
L_00448c51: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(0x551a70u);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x6u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->ecx * 2u) + 0x4f7500u));
        cpu->ecx = (uint32_t)(0x20u);
        op_rep_movsd(cpu);
        op_movsw(cpu);
        op_movsb(cpu);
        MEM8(cpu, (cpu->eax + 0x4f74f8u)) = (uint8_t)(DL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f791cu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        MEM32(cpu, (0x4f791cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00448c93;
        }
L_00448c84: ;
        MEM32(cpu, (0x4f791cu)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00448c8d: ;
        MEM8(cpu, (0x551a70u)) = (uint8_t)(DL(cpu));
L_00448c93: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044a690(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044a690u: goto L_0044a690;
        case 0x0044a6a1u: goto L_0044a6a1;
        case 0x0044a6a4u: goto L_0044a6a4;
        case 0x0044a6aeu: goto L_0044a6ae;
        case 0x0044a6b7u: goto L_0044a6b7;
        case 0x0044a6bcu: goto L_0044a6bc;
        case 0x0044a6c3u: goto L_0044a6c3;
        case 0x0044a6f1u: goto L_0044a6f1;
        case 0x0044a6f9u: goto L_0044a6f9;
        case 0x0044a6feu: goto L_0044a6fe;
        case 0x0044a704u: goto L_0044a704;
        case 0x0044a724u: goto L_0044a724;
        case 0x0044a72cu: goto L_0044a72c;
        case 0x0044a738u: goto L_0044a738;
        case 0x0044a73du: goto L_0044a73d;
        case 0x0044a744u: goto L_0044a744;
        default: cpu->eip = entry_eip; return;
    }
L_0044a690: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x7du);
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x8u)), (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0044a6a4;
        }
L_0044a6a1: ;
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
L_0044a6a4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xbb8u));
        if (CC_LE(cpu)) {
            goto L_0044a6b7;
        }
L_0044a6ae: ;
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0xbb8u);
        goto L_0044a6c3;
L_0044a6b7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1eu));
        if (CC_GE(cpu)) {
            goto L_0044a6c3;
        }
L_0044a6bc: ;
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0x1eu);
L_0044a6c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x38e38e39u);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x14u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->eax = (uint32_t)((cpu->edx + cpu->eax + 0x3u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0044a6f9;
        }
L_0044a6f1: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x8u);
        goto L_0044a704;
L_0044a6f9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_GE(cpu)) {
            goto L_0044a704;
        }
L_0044a6fe: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x1u);
L_0044a704: ;
        fpu_push(cpu, (double)(int32_t)MEM32(cpu, (cpu->esi)));
        fpu_push(cpu, (double)(int32_t)MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * (MEMF64(cpu, (0x4ab328u)));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * (MEMF64(cpu, (0x4ab330u)));
        { double _ft = FPU_ST(cpu, 0); FPU_ST(cpu, 0) = FPU_ST(cpu, 0); FPU_ST(cpu, 0) = _ft; }
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) / (FPU_ST(cpu, 1));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) - (MEMF64(cpu, (0x4ab338u)));
        cpu->last_call_va = 0x0044a71fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a724u;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x0044a724u, 0)) cpu_run_trampoline(cpu, 0x0044a724u);
L_0044a724: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0044a738;
        }
L_0044a72c: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x8u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044a738: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_GE(cpu)) {
            goto L_0044a744;
        }
L_0044a73d: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x1u);
L_0044a744: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b620(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b620u: goto L_0044b620;
        case 0x0044b64bu: goto L_0044b64b;
        case 0x0044b659u: goto L_0044b659;
        default: cpu->eip = entry_eip; return;
    }
L_0044b620: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9cc8u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044b646u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b64bu;
        fn_0044b670(cpu, 0x0044b670u);
        if (__builtin_expect(cpu->eip != 0x0044b64bu, 0)) cpu_run_trampoline(cpu, 0x0044b64bu);
L_0044b64b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0044b654u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b659u;
        fn_0044fa00(cpu, 0x0044fa00u);
        if (__builtin_expect(cpu->eip != 0x0044b659u, 0)) cpu_run_trampoline(cpu, 0x0044b659u);
L_0044b659: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044bfa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044bfa0u: goto L_0044bfa0;
        case 0x0044bfadu: goto L_0044bfad;
        case 0x0044bfb6u: goto L_0044bfb6;
        case 0x0044bfb7u: goto L_0044bfb7;
        case 0x0044bfbfu: goto L_0044bfbf;
        case 0x0044bfc5u: goto L_0044bfc5;
        case 0x0044bfccu: goto L_0044bfcc;
        case 0x0044bfd2u: goto L_0044bfd2;
        case 0x0044bfd5u: goto L_0044bfd5;
        case 0x0044bfddu: goto L_0044bfdd;
        case 0x0044bfdeu: goto L_0044bfde;
        case 0x0044bfe5u: goto L_0044bfe5;
        case 0x0044bfecu: goto L_0044bfec;
        default: cpu->eip = entry_eip; return;
    }
L_0044bfa0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044bfa8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bfadu;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044bfadu, 0)) cpu_run_trampoline(cpu, 0x0044bfadu);
L_0044bfad: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044bfde;
        }
L_0044bfb6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
L_0044bfb7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044bfbau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bfbfu;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044bfbfu, 0)) cpu_run_trampoline(cpu, 0x0044bfbfu);
L_0044bfbf: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044bfd5;
        }
L_0044bfc5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044bfc7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bfccu;
        fn_0044c000(cpu, 0x0044c000u);
        if (__builtin_expect(cpu->eip != 0x0044bfccu, 0)) cpu_run_trampoline(cpu, 0x0044bfccu);
L_0044bfcc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044bfcdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bfd2u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044bfd2u, 0)) cpu_run_trampoline(cpu, 0x0044bfd2u);
L_0044bfd2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0044bfd5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044bfb7;
        }
L_0044bfdd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0044bfde: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044bfe0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bfe5u;
        fn_0044fb50(cpu, 0x0044fb50u);
        if (__builtin_expect(cpu->eip != 0x0044bfe5u, 0)) cpu_run_trampoline(cpu, 0x0044bfe5u);
L_0044bfe5: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044bfe7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bfecu;
        fn_0044bf90(cpu, 0x0044bf90u);
        if (__builtin_expect(cpu->eip != 0x0044bfecu, 0)) cpu_run_trampoline(cpu, 0x0044bfecu);
L_0044bfec: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044cdd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044cdd0u: goto L_0044cdd0;
        case 0x0044ce0bu: goto L_0044ce0b;
        case 0x0044ce11u: goto L_0044ce11;
        case 0x0044ce18u: goto L_0044ce18;
        case 0x0044ce1eu: goto L_0044ce1e;
        case 0x0044ce30u: goto L_0044ce30;
        case 0x0044ce36u: goto L_0044ce36;
        case 0x0044ce3fu: goto L_0044ce3f;
        case 0x0044ce4au: goto L_0044ce4a;
        case 0x0044ce54u: goto L_0044ce54;
        case 0x0044ce5du: goto L_0044ce5d;
        case 0x0044ce67u: goto L_0044ce67;
        default: cpu->eip = entry_eip; return;
    }
L_0044cdd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044ce06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ce0bu;
        fn_0044a9d0(cpu, 0x0044a9d0u);
        if (__builtin_expect(cpu->eip != 0x0044ce0bu, 0)) cpu_run_trampoline(cpu, 0x0044ce0bu);
L_0044ce0b: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0044ce36;
        }
L_0044ce11: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044ce13u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ce18u;
        fn_0044a800(cpu, 0x0044a800u);
        if (__builtin_expect(cpu->eip != 0x0044ce18u, 0)) cpu_run_trampoline(cpu, 0x0044ce18u);
L_0044ce18: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0044ce36;
        }
L_0044ce1e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x98u));
          cpu->last_call_va = 0x0044ce2au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ce30u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044ce30u, 0)) cpu_run_trampoline(cpu, 0x0044ce30u); }
L_0044ce30: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0044ce54;
        }
L_0044ce36: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044ce3au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ce3fu;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044ce3fu, 0)) cpu_run_trampoline(cpu, 0x0044ce3fu);
L_0044ce3f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044ce45u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ce4au;
        fn_0044ef50(cpu, 0x0044ef50u);
        if (__builtin_expect(cpu->eip != 0x0044ce4au, 0)) cpu_run_trampoline(cpu, 0x0044ce4au);
L_0044ce4a: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_0044ce54: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044ce58u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ce5du;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044ce5du, 0)) cpu_run_trampoline(cpu, 0x0044ce5du);
L_0044ce5d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044ce62u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ce67u;
        fn_0044d040(cpu, 0x0044d040u);
        if (__builtin_expect(cpu->eip != 0x0044ce67u, 0)) cpu_run_trampoline(cpu, 0x0044ce67u);
L_0044ce67: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_0044dc40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044dc40u: goto L_0044dc40;
        case 0x0044dc51u: goto L_0044dc51;
        case 0x0044dc55u: goto L_0044dc55;
        case 0x0044dc5du: goto L_0044dc5d;
        case 0x0044dc61u: goto L_0044dc61;
        case 0x0044dc68u: goto L_0044dc68;
        case 0x0044dc70u: goto L_0044dc70;
        case 0x0044dc74u: goto L_0044dc74;
        default: cpu->eip = entry_eip; return;
    }
L_0044dc40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->ecx + 0xd8u));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044dc4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dc51u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044dc51u, 0)) cpu_run_trampoline(cpu, 0x0044dc51u);
L_0044dc51: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044dc74;
        }
L_0044dc55: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044dc58u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dc5du;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044dc5du, 0)) cpu_run_trampoline(cpu, 0x0044dc5du);
L_0044dc5d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044dc68;
        }
L_0044dc61: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044dc63u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dc68u;
        fn_0044b590(cpu, 0x0044b590u);
        if (__builtin_expect(cpu->eip != 0x0044dc68u, 0)) cpu_run_trampoline(cpu, 0x0044dc68u);
L_0044dc68: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->last_call_va = 0x0044dc6bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dc70u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044dc70u, 0)) cpu_run_trampoline(cpu, 0x0044dc70u);
L_0044dc70: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044dc55;
        }
L_0044dc74: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044e990(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e990u: goto L_0044e990;
        case 0x0044e9a4u: goto L_0044e9a4;
        case 0x0044e9aau: goto L_0044e9aa;
        case 0x0044e9b3u: goto L_0044e9b3;
        case 0x0044e9bbu: goto L_0044e9bb;
        case 0x0044e9bfu: goto L_0044e9bf;
        case 0x0044e9c8u: goto L_0044e9c8;
        case 0x0044e9d1u: goto L_0044e9d1;
        default: cpu->eip = entry_eip; return;
    }
L_0044e990: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x20u));
          cpu->last_call_va = 0x0044e9a1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e9a4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e9a4u, 0)) cpu_run_trampoline(cpu, 0x0044e9a4u); }
L_0044e9a4: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0044e9b3;
        }
L_0044e9aa: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e9b3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->last_call_va = 0x0044e9b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e9bbu;
        fn_0044f400(cpu, 0x0044f400u);
        if (__builtin_expect(cpu->eip != 0x0044e9bbu, 0)) cpu_run_trampoline(cpu, 0x0044e9bbu);
L_0044e9bb: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0044e9c8;
        }
L_0044e9bf: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044e9c8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x24u));
          cpu->last_call_va = 0x0044e9ceu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e9d1u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e9d1u, 0)) cpu_run_trampoline(cpu, 0x0044e9d1u); }
L_0044e9d1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044f6c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f6c0u: goto L_0044f6c0;
        case 0x0044f6d1u: goto L_0044f6d1;
        case 0x0044f6d8u: goto L_0044f6d8;
        case 0x0044f6e1u: goto L_0044f6e1;
        case 0x0044f6f1u: goto L_0044f6f1;
        case 0x0044f6f8u: goto L_0044f6f8;
        case 0x0044f6fcu: goto L_0044f6fc;
        case 0x0044f70bu: goto L_0044f70b;
        default: cpu->eip = entry_eip; return;
    }
L_0044f6c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        cpu->esi = (uint32_t)(cpu->eax);
        if (CC_AE(cpu)) {
            goto L_0044f6f8;
        }
L_0044f6d1: ;
        cpu->ebx = (uint32_t)((cpu->edx + (cpu->edi * 2u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_AE(cpu)) {
            goto L_0044f6f8;
        }
L_0044f6d8: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        if (CC_BE(cpu)) {
            goto L_0044f70b;
        }
L_0044f6e1: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0xfffffffeu))));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(CX(cpu));
        if (CC_NE(cpu)) {
            goto L_0044f6e1;
        }
L_0044f6f1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f6f8: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_BE(cpu)) {
            goto L_0044f70b;
        }
L_0044f6fc: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(CX(cpu));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0044f6fc;
        }
L_0044f70b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004500d0(CPU* cpu, uint32_t entry_eip) {
L_004500d0: ;
        cpu->eax = (uint32_t)(0x7ffffffdu);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00451700(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00451700u: goto L_00451700;
        case 0x0045171au: goto L_0045171a;
        case 0x0045172eu: goto L_0045172e;
        case 0x0045173cu: goto L_0045173c;
        case 0x0045173eu: goto L_0045173e;
        case 0x00451743u: goto L_00451743;
        case 0x0045174du: goto L_0045174d;
        case 0x00451752u: goto L_00451752;
        case 0x00451770u: goto L_00451770;
        case 0x0045177eu: goto L_0045177e;
        case 0x00451780u: goto L_00451780;
        case 0x00451785u: goto L_00451785;
        case 0x0045178fu: goto L_0045178f;
        case 0x00451794u: goto L_00451794;
        case 0x004517fbu: goto L_004517fb;
        case 0x00451800u: goto L_00451800;
        case 0x0045180au: goto L_0045180a;
        case 0x0045182au: goto L_0045182a;
        case 0x0045183du: goto L_0045183d;
        case 0x00451848u: goto L_00451848;
        case 0x0045185bu: goto L_0045185b;
        case 0x00451878u: goto L_00451878;
        case 0x00451882u: goto L_00451882;
        case 0x004518aeu: goto L_004518ae;
        case 0x004518b5u: goto L_004518b5;
        case 0x004518bcu: goto L_004518bc;
        case 0x004518d3u: goto L_004518d3;
        case 0x004518d9u: goto L_004518d9;
        case 0x004518e0u: goto L_004518e0;
        case 0x004518e6u: goto L_004518e6;
        case 0x004518f1u: goto L_004518f1;
        case 0x00451908u: goto L_00451908;
        case 0x00451912u: goto L_00451912;
        case 0x00451933u: goto L_00451933;
        case 0x0045193au: goto L_0045193a;
        default: cpu->eip = entry_eip; return;
    }
L_00451700: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x7cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00451848;
        }
L_0045171a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(0x60u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045173e;
        }
L_0045172e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00451737u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045173cu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0045173cu, 0)) cpu_run_trampoline(cpu, 0x0045173cu);
L_0045173c: ;
        goto L_00451752;
L_0045173e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045174d;
        }
L_00451743: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00451752;
        }
L_0045174d: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00451752: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00451780;
        }
L_00451770: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00451779u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045177eu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0045177eu, 0)) cpu_run_trampoline(cpu, 0x0045177eu);
L_0045177e: ;
        goto L_00451794;
L_00451780: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045178f;
        }
L_00451785: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00451794;
        }
L_0045178f: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00451794: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x1u)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xccu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x34u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004517f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004517fbu;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x004517fbu, 0)) cpu_run_trampoline(cpu, 0x004517fbu);
L_004517fb: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0045183d;
        }
L_00451800: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00451805u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045180au;
        fn_0042aa80(cpu, 0x0042aa80u);
        if (__builtin_expect(cpu->eip != 0x0045180au, 0)) cpu_run_trampoline(cpu, 0x0045180au);
L_0045180a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM16(cpu, (cpu->esi + 0x21au)) = (uint16_t)(DI(cpu));
        MEM16(cpu, (cpu->esi + 0x21cu)) = (uint16_t)(BX(cpu));
        MEM32(cpu, (cpu->esi + 0x1d8u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00451825u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045182au;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x0045182au, 0)) cpu_run_trampoline(cpu, 0x0045182au);
L_0045182a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0xdcu))));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(AX(cpu));
        goto L_0045185b;
L_0045183d: ;
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1cu);
        goto L_0045185b;
L_00451848: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1eu);
        MEM32(cpu, (cpu->ecx + 0x34u)) = (uint32_t)(0x48b7c0u);
L_0045185b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3900u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e38e0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00451873u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451878u;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x00451878u, 0)) cpu_run_trampoline(cpu, 0x00451878u);
L_00451878: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0xc8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004518ae;
        }
L_00451882: ;
        { uint32_t _a = (cpu->eax + 0x88u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x3u)); MEM8(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x40000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471bf0u);
L_004518ae: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004518b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004518b5u;
        fn_0042df70(cpu, 0x0042df70u);
        if (__builtin_expect(cpu->eip != 0x004518b5u, 0)) cpu_run_trampoline(cpu, 0x004518b5u);
L_004518b5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004518b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004518bcu;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x004518bcu, 0)) cpu_run_trampoline(cpu, 0x004518bcu);
L_004518bc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(0x471ac0u);
        cpu->last_call_va = 0x004518ceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004518d3u;
        fn_00401370(cpu, 0x00401370u);
        if (__builtin_expect(cpu->eip != 0x004518d3u, 0)) cpu_run_trampoline(cpu, 0x004518d3u);
L_004518d3: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x5cu)), (uint32_t)(0x7eu));
        if (CC_NE(cpu)) {
            goto L_004518e6;
        }
L_004518d9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004518dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004518e0u;
        fn_0041e980(cpu, 0x0041e980u);
        if (__builtin_expect(cpu->eip != 0x004518e0u, 0)) cpu_run_trampoline(cpu, 0x004518e0u);
L_004518e0: ;
        MEM32(cpu, (cpu->esi + 0xccu)) = (uint32_t)(cpu->eax);
L_004518e6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb4u));
          cpu->last_call_va = 0x004518ebu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004518f1u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004518f1u, 0)) cpu_run_trampoline(cpu, 0x004518f1u); }
L_004518f1: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x98u)) = (uint32_t)(0x48b4d0u);
        cpu->last_call_va = 0x00451903u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451908u;
        fn_00451960(cpu, 0x00451960u);
        if (__builtin_expect(cpu->eip != 0x00451908u, 0)) cpu_run_trampoline(cpu, 0x00451908u);
L_00451908: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00451933;
        }
L_00451912: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x452380u);
        goto L_0045193a;
L_00451933: ;
        { uint32_t _a = (cpu->esi + 0x2e8u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x8u)); MEM8(cpu, _a) = _v; }
L_0045193a: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(MEM8(cpu, ((cpu->edx * 2u) + 0x4dbc28u))));
        MEM8(cpu, (cpu->esi + 0x30bu)) = (uint8_t)(AL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004530f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004530f0u: goto L_004530f0;
        case 0x00453102u: goto L_00453102;
        case 0x0045311cu: goto L_0045311c;
        case 0x0045313bu: goto L_0045313b;
        case 0x00453143u: goto L_00453143;
        case 0x00453154u: goto L_00453154;
        case 0x0045316au: goto L_0045316a;
        case 0x00453183u: goto L_00453183;
        case 0x0045318au: goto L_0045318a;
        case 0x00453194u: goto L_00453194;
        case 0x004531a3u: goto L_004531a3;
        case 0x004531b6u: goto L_004531b6;
        case 0x004531bfu: goto L_004531bf;
        case 0x004531d0u: goto L_004531d0;
        case 0x004531d7u: goto L_004531d7;
        case 0x004531ddu: goto L_004531dd;
        default: cpu->eip = entry_eip; return;
    }
L_004530f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x20u));
        if (CC_NE(cpu)) {
            goto L_00453154;
        }
L_00453102: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x20au));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DH(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xe0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00453117u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045311cu;
        fn_0047e080(cpu, 0x0047e080u);
        if (__builtin_expect(cpu->eip != 0x0045311cu, 0)) cpu_run_trampoline(cpu, 0x0045311cu);
L_0045311c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x98u)));
        op_test32(cpu, cpu->edx, (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00453143;
        }
L_0045313b: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00453154;
L_00453143: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x50u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045314fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453154u;
        fn_0047c720(cpu, 0x0047c720u);
        if (__builtin_expect(cpu->eip != 0x00453154u, 0)) cpu_run_trampoline(cpu, 0x00453154u);
L_00453154: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4000u));
        if (CC_L(cpu)) {
            goto L_004531dd;
        }
L_0045316a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x1u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00453194;
        }
L_00453183: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00453185u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045318au;
        fn_0042acc0(cpu, 0x0042acc0u);
        if (__builtin_expect(cpu->eip != 0x0045318au, 0)) cpu_run_trampoline(cpu, 0x0045318au);
L_0045318a: ;
        MEM32(cpu, (cpu->esi + 0x1d8u)) = (uint32_t)(0x0u);
L_00453194: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004531bf;
        }
L_004531a3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004531b1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004531b6u;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x004531b6u, 0)) cpu_run_trampoline(cpu, 0x004531b6u);
L_004531b6: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004531bf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004531cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004531d0u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x004531d0u, 0)) cpu_run_trampoline(cpu, 0x004531d0u);
L_004531d0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004531d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004531d7u;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x004531d7u, 0)) cpu_run_trampoline(cpu, 0x004531d7u);
L_004531d7: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
L_004531dd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00456060(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00456060u: goto L_00456060;
        case 0x00456068u: goto L_00456068;
        case 0x00456075u: goto L_00456075;
        case 0x0045609du: goto L_0045609d;
        default: cpu->eip = entry_eip; return;
    }
L_00456060: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00456063u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00456068u;
        fn_00401420(cpu, 0x00401420u);
        if (__builtin_expect(cpu->eip != 0x00456068u, 0)) cpu_run_trampoline(cpu, 0x00456068u);
L_00456068: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0045609d;
        }
L_00456075: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x2cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4560c0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045609d: ;
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4560f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00457940(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00457940u: goto L_00457940;
        case 0x00457957u: goto L_00457957;
        case 0x00457964u: goto L_00457964;
        case 0x0045796cu: goto L_0045796c;
        case 0x00457970u: goto L_00457970;
        case 0x00457973u: goto L_00457973;
        case 0x00457987u: goto L_00457987;
        case 0x00457991u: goto L_00457991;
        case 0x004579a8u: goto L_004579a8;
        case 0x004579afu: goto L_004579af;
        case 0x004579bcu: goto L_004579bc;
        case 0x004579c4u: goto L_004579c4;
        case 0x004579d5u: goto L_004579d5;
        case 0x004579e8u: goto L_004579e8;
        case 0x004579f2u: goto L_004579f2;
        case 0x004579fcu: goto L_004579fc;
        case 0x00457a24u: goto L_00457a24;
        case 0x00457a27u: goto L_00457a27;
        case 0x00457a2eu: goto L_00457a2e;
        case 0x00457a31u: goto L_00457a31;
        case 0x00457a36u: goto L_00457a36;
        case 0x00457a3cu: goto L_00457a3c;
        case 0x00457a49u: goto L_00457a49;
        case 0x00457a50u: goto L_00457a50;
        case 0x00457a5eu: goto L_00457a5e;
        case 0x00457a65u: goto L_00457a65;
        case 0x00457a73u: goto L_00457a73;
        case 0x00457a7au: goto L_00457a7a;
        case 0x00457a88u: goto L_00457a88;
        case 0x00457a94u: goto L_00457a94;
        case 0x00457a97u: goto L_00457a97;
        case 0x00457a9bu: goto L_00457a9b;
        case 0x00457aa1u: goto L_00457aa1;
        case 0x00457aaeu: goto L_00457aae;
        case 0x00457ab5u: goto L_00457ab5;
        case 0x00457acdu: goto L_00457acd;
        default: cpu->eip = entry_eip; return;
    }
L_00457940: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_00457987;
        }
L_00457957: ;
        cpu->ebx = (uint32_t)((cpu->esi + cpu->edi));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_00457970;
        }
L_00457964: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00457acd;
        }
L_0045796c: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        goto L_00457973;
L_00457970: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
L_00457973: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x4f0c9cu)))));
        goto L_004579a8;
L_00457987: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_00457acd;
        }
L_00457991: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x4f0c9cu)))));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
L_004579a8: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_004579e8;
        }
L_004579af: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->ebx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_004579d5;
        }
L_004579bc: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_00457acd;
        }
L_004579c4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        goto L_004579fc;
L_004579d5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(0x0u);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        goto L_004579fc;
L_004579e8: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00457acd;
        }
L_004579f2: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->ebx);
L_004579fc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u) + 0xfffffffeu));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00457acd;
        }
L_00457a24: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->esi);
L_00457a27: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4u));
        cpu->esi = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_00457a97;
        }
L_00457a2e: ;
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x2u)));
L_00457a31: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00457a88;
        }
L_00457a36: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00457a49;
        }
L_00457a3c: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffu)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ebx * 2u)))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(BX(cpu));
L_00457a49: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x1u))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00457a5e;
        }
L_00457a50: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffu)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ebx * 2u)))));
        MEM16(cpu, (cpu->eax + 0xfffffffeu)) = (uint16_t)(BX(cpu));
L_00457a5e: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2u))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00457a73;
        }
L_00457a65: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffu)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ebx * 2u)))));
        MEM16(cpu, (cpu->eax + 0xfffffffcu)) = (uint16_t)(BX(cpu));
L_00457a73: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x3u))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00457a88;
        }
L_00457a7a: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffu)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ebx * 2u)))));
        MEM16(cpu, (cpu->eax + 0xfffffffau)) = (uint16_t)(BX(cpu));
L_00457a88: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x8u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00457a31;
        }
L_00457a94: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
L_00457a97: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00457ab5;
        }
L_00457a9b: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00457aae;
        }
L_00457aa1: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffu)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ebx * 2u)))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(BX(cpu));
L_00457aae: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00457a9b;
        }
L_00457ab5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_00457a27;
        }
L_00457acd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_00459b20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00459b20u: goto L_00459b20;
        case 0x00459b37u: goto L_00459b37;
        case 0x00459b43u: goto L_00459b43;
        case 0x00459b5fu: goto L_00459b5f;
        case 0x00459b65u: goto L_00459b65;
        case 0x00459b6au: goto L_00459b6a;
        case 0x00459b73u: goto L_00459b73;
        case 0x00459b78u: goto L_00459b78;
        case 0x00459b8du: goto L_00459b8d;
        case 0x00459b92u: goto L_00459b92;
        case 0x00459b9au: goto L_00459b9a;
        case 0x00459ba1u: goto L_00459ba1;
        case 0x00459ba8u: goto L_00459ba8;
        case 0x00459badu: goto L_00459bad;
        case 0x00459bb1u: goto L_00459bb1;
        case 0x00459bc0u: goto L_00459bc0;
        case 0x00459bd4u: goto L_00459bd4;
        case 0x00459bebu: goto L_00459beb;
        case 0x00459bf1u: goto L_00459bf1;
        case 0x00459bfdu: goto L_00459bfd;
        case 0x00459c0eu: goto L_00459c0e;
        case 0x00459c17u: goto L_00459c17;
        case 0x00459c20u: goto L_00459c20;
        case 0x00459c23u: goto L_00459c23;
        case 0x00459c29u: goto L_00459c29;
        case 0x00459c2eu: goto L_00459c2e;
        case 0x00459c32u: goto L_00459c32;
        case 0x00459c37u: goto L_00459c37;
        case 0x00459c3du: goto L_00459c3d;
        case 0x00459c40u: goto L_00459c40;
        case 0x00459c4cu: goto L_00459c4c;
        default: cpu->eip = entry_eip; return;
    }
L_00459b20: ;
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
            goto L_00459c4c;
        }
L_00459b37: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00459bd4;
        }
L_00459b43: ;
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
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        if (CC_E(cpu)) {
            goto L_00459b65;
        }
L_00459b5f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
L_00459b65: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        goto L_00459ba8;
L_00459b6a: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        if (CC_E(cpu)) {
            goto L_00459b8d;
        }
L_00459b73: ;
        cpu->ebp = (uint32_t)(op_shr32(cpu, cpu->ebp, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459b9a;
        }
L_00459b78: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        goto L_00459ba1;
L_00459b8d: ;
        cpu->ebp = (uint32_t)(op_shr32(cpu, cpu->ebp, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459ba1;
        }
L_00459b92: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        goto L_00459ba1;
L_00459b9a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi + 0x2u)) = (uint16_t)(AX(cpu));
L_00459ba1: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
L_00459ba8: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_00459b6a;
        }
L_00459bad: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        if (CC_E(cpu)) {
            goto L_00459bc0;
        }
L_00459bb1: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
L_00459bc0: ;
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
L_00459bd4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        goto L_00459c29;
L_00459beb: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        if (CC_E(cpu)) {
            goto L_00459c0e;
        }
L_00459bf1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->ebp = (uint32_t)(op_shr32(cpu, cpu->ebp, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459c20;
        }
L_00459bfd: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ebp = (uint32_t)(op_shl32(cpu, cpu->ebp, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        goto L_00459c23;
L_00459c0e: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->ebp = (uint32_t)(op_shr32(cpu, cpu->ebp, (uint8_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00459c23;
        }
L_00459c17: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        MEM16(cpu, (cpu->edi + 0x2u)) = (uint16_t)(AX(cpu));
        goto L_00459c23;
L_00459c20: ;
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
L_00459c23: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
L_00459c29: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_00459beb;
        }
L_00459c2e: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        if (CC_E(cpu)) {
            goto L_00459c40;
        }
L_00459c32: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        if (CC_E(cpu)) {
            goto L_00459c3d;
        }
L_00459c37: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
L_00459c3d: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
L_00459c40: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
L_00459c4c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045d400(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045d400u: goto L_0045d400;
        case 0x0045d40fu: goto L_0045d40f;
        case 0x0045d417u: goto L_0045d417;
        case 0x0045d422u: goto L_0045d422;
        default: cpu->eip = entry_eip; return;
    }
L_0045d400: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045d417;
        }
L_0045d40f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->last_call_va = 0x0045d412u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d417u;
        fn_0043e870(cpu, 0x0043e870u);
        if (__builtin_expect(cpu->eip != 0x0045d417u, 0)) cpu_run_trampoline(cpu, 0x0045d417u);
L_0045d417: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xeu)));
        cpu->last_call_va = 0x0045d41du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d422u;
        fn_00433b10(cpu, 0x00433b10u);
        if (__builtin_expect(cpu->eip != 0x0045d422u, 0)) cpu_run_trampoline(cpu, 0x0045d422u);
L_0045d422: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->edi + 0x20u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045ebd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045ebd0u: goto L_0045ebd0;
        case 0x0045ebd7u: goto L_0045ebd7;
        case 0x0045ebe3u: goto L_0045ebe3;
        case 0x0045ebefu: goto L_0045ebef;
        case 0x0045ebf3u: goto L_0045ebf3;
        case 0x0045ebf6u: goto L_0045ebf6;
        default: cpu->eip = entry_eip; return;
    }
L_0045ebd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0045ebf6;
        }
L_0045ebd7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x8u))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->eax))));
        if (CC_NE(cpu)) {
            goto L_0045ebf6;
        }
L_0045ebe3: ;
        MEM16(cpu, (cpu->eax)) = (uint16_t)(0x0u);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x12u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0045ebf3;
        }
L_0045ebef: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0045ebf6;
        }
L_0045ebf3: ;
        { uint32_t _a = (cpu->edx + 0x29u); MEM8(cpu, _a) = op_dec8(cpu, MEM8(cpu, _a)); }
L_0045ebf6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0045f920(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045f920u: goto L_0045f920;
        case 0x0045f924u: goto L_0045f924;
        case 0x0045f92eu: goto L_0045f92e;
        case 0x0045f934u: goto L_0045f934;
        case 0x0045f93au: goto L_0045f93a;
        case 0x0045f93cu: goto L_0045f93c;
        default: cpu->eip = entry_eip; return;
    }
L_0045f920: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045f93a;
        }
L_0045f924: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045f93a;
        }
L_0045f92e: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x8u)), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045f93c;
        }
L_0045f934: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0045f92e;
        }
L_0045f93a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0045f93c: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00460820(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00460820u: goto L_00460820;
        case 0x00460832u: goto L_00460832;
        case 0x00460839u: goto L_00460839;
        default: cpu->eip = entry_eip; return;
    }
L_00460820: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x124u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x124u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00460839;
        }
L_00460832: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00460832;
        }
L_00460839: ;
        cpu->eax = (uint32_t)(((cpu->edx * 4u) + 0x4u));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004633f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004633f0u: goto L_004633f0;
        case 0x0046340fu: goto L_0046340f;
        case 0x00463415u: goto L_00463415;
        case 0x00463419u: goto L_00463419;
        case 0x00463424u: goto L_00463424;
        case 0x00463428u: goto L_00463428;
        case 0x00463432u: goto L_00463432;
        default: cpu->eip = entry_eip; return;
    }
L_004633f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54ec50u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54ec40u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x15u);
        cpu->last_call_va = 0x0046340au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046340fu;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0046340fu, 0)) cpu_run_trampoline(cpu, 0x0046340fu);
L_0046340f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00463432;
        }
L_00463415: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00463432;
        }
L_00463419: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->last_call_va = 0x0046341fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463424u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x00463424u, 0)) cpu_run_trampoline(cpu, 0x00463424u);
L_00463424: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00463432;
        }
L_00463428: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_00463432: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004642a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004642a0u: goto L_004642a0;
        case 0x004642b8u: goto L_004642b8;
        case 0x004642c1u: goto L_004642c1;
        case 0x004642cau: goto L_004642ca;
        case 0x004642d8u: goto L_004642d8;
        case 0x004642e1u: goto L_004642e1;
        case 0x004642efu: goto L_004642ef;
        case 0x004642f3u: goto L_004642f3;
        case 0x00464300u: goto L_00464300;
        case 0x00464307u: goto L_00464307;
        case 0x00464314u: goto L_00464314;
        case 0x0046431bu: goto L_0046431b;
        case 0x00464324u: goto L_00464324;
        case 0x00464328u: goto L_00464328;
        case 0x0046432cu: goto L_0046432c;
        case 0x00464334u: goto L_00464334;
        case 0x0046433fu: goto L_0046433f;
        case 0x0046434fu: goto L_0046434f;
        default: cpu->eip = entry_eip; return;
    }
L_004642a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (0x54ee34u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0046434f;
        }
L_004642b8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x004642bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004642c1u;
        fn_00432650(cpu, 0x00432650u);
        if (__builtin_expect(cpu->eip != 0x004642c1u, 0)) cpu_run_trampoline(cpu, 0x004642c1u);
L_004642c1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (0x54ee3cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004642e1;
        }
L_004642ca: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->ecx = (uint32_t)(0x4bbf18u);
        cpu->last_call_va = 0x004642d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004642d8u;
        fn_00432650(cpu, 0x00432650u);
        if (__builtin_expect(cpu->eip != 0x004642d8u, 0)) cpu_run_trampoline(cpu, 0x004642d8u);
L_004642d8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (0x54ee3cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0046434f;
        }
L_004642e1: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x54eca0u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x4u)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00464324;
        }
L_004642ef: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(cpu->ebx);
L_004642f3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4bbf10u);
        cpu->last_call_va = 0x004642fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464300u;
        fn_004926a0(cpu, 0x004926a0u);
        if (__builtin_expect(cpu->eip != 0x00464300u, 0)) cpu_run_trampoline(cpu, 0x00464300u);
L_00464300: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046431b;
        }
L_00464307: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004642f3;
        }
L_00464314: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54eca0u)));
        goto L_00464324;
L_0046431b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edi * 8u) + 0x4u)));
        MEM32(cpu, (0x54eca0u)) = (uint32_t)(cpu->eax);
L_00464324: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046432c;
        }
L_00464328: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046432c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046433f;
        }
L_00464334: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00464334;
        }
L_0046433f: ;
        MEM32(cpu, (0x54ee20u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x54ee34u)) = (uint32_t)(0x1u);
L_0046434f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004655f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004655f0u: goto L_004655f0;
        case 0x004655fcu: goto L_004655fc;
        case 0x00465600u: goto L_00465600;
        case 0x00465601u: goto L_00465601;
        default: cpu->eip = entry_eip; return;
    }
L_004655f0: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x54ee70u);
        cpu->last_call_va = 0x004655f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004655fcu;
        fn_00465580(cpu, 0x00465580u);
        if (__builtin_expect(cpu->eip != 0x004655fcu, 0)) cpu_run_trampoline(cpu, 0x004655fcu);
L_004655fc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00465601;
        }
L_00465600: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00465601: ;
        cpu->eax = (uint32_t)(0x54ee50u);
        MEM32(cpu, (0x54ee54u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x54ee50u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x54ee60u);
        MEM32(cpu, (0x54ee64u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x54ee60u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00466dc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00466dc0u: goto L_00466dc0;
        case 0x00466ddau: goto L_00466dda;
        case 0x00466de5u: goto L_00466de5;
        case 0x00466e0du: goto L_00466e0d;
        case 0x00466e11u: goto L_00466e11;
        case 0x00466e1bu: goto L_00466e1b;
        case 0x00466e27u: goto L_00466e27;
        case 0x00466e36u: goto L_00466e36;
        case 0x00466e3fu: goto L_00466e3f;
        case 0x00466e74u: goto L_00466e74;
        case 0x00466e7au: goto L_00466e7a;
        case 0x00466e82u: goto L_00466e82;
        case 0x00466e84u: goto L_00466e84;
        case 0x00466e8cu: goto L_00466e8c;
        case 0x00466e95u: goto L_00466e95;
        case 0x00466e9du: goto L_00466e9d;
        case 0x00466ea1u: goto L_00466ea1;
        case 0x00466ea9u: goto L_00466ea9;
        case 0x00466eabu: goto L_00466eab;
        case 0x00466ebbu: goto L_00466ebb;
        case 0x00466ec0u: goto L_00466ec0;
        case 0x00466ec4u: goto L_00466ec4;
        case 0x00466ec9u: goto L_00466ec9;
        case 0x00466ecdu: goto L_00466ecd;
        case 0x00466ed6u: goto L_00466ed6;
        case 0x00466eddu: goto L_00466edd;
        case 0x00466ee2u: goto L_00466ee2;
        case 0x00466ee7u: goto L_00466ee7;
        case 0x00466eeeu: goto L_00466eee;
        case 0x00466f08u: goto L_00466f08;
        case 0x00466f22u: goto L_00466f22;
        case 0x00466f27u: goto L_00466f27;
        case 0x00466f42u: goto L_00466f42;
        case 0x00466f5cu: goto L_00466f5c;
        default: cpu->eip = entry_eip; return;
    }
L_00466dc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        cpu->edi = (uint32_t)((cpu->esi + 0x174u));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00466e74;
        }
L_00466dda: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00466e0d;
        }
L_00466de5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00466e74;
        }
L_00466e0d: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00466e36;
        }
L_00466e11: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00466e36;
        }
L_00466e1b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00466e36;
        }
L_00466e27: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00466e74;
        }
L_00466e36: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00466f27;
        }
L_00466e3f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_00466f27;
        }
L_00466e74: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00466e82;
        }
L_00466e7a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00466e84;
L_00466e82: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00466e84: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00466f27;
        }
L_00466e8c: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00466e90u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466e95u;
        fn_0047e6f0(cpu, 0x0047e6f0u);
        if (__builtin_expect(cpu->eip != 0x00466e95u, 0)) cpu_run_trampoline(cpu, 0x00466e95u);
L_00466e95: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00466f27;
        }
L_00466e9d: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->edi)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00466ea9;
        }
L_00466ea1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00466eab;
L_00466ea9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00466eab: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_00466f27;
        }
L_00466ebb: ;
        cpu->last_call_va = 0x00466ebbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466ec0u;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x00466ec0u, 0)) cpu_run_trampoline(cpu, 0x00466ec0u);
L_00466ec0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00466ee2;
        }
L_00466ec4: ;
        cpu->last_call_va = 0x00466ec4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466ec9u;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x00466ec9u, 0)) cpu_run_trampoline(cpu, 0x00466ec9u);
L_00466ec9: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xfu));
        if (CC_NE(cpu)) {
            goto L_00466ee2;
        }
L_00466ecd: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esi + 0x2fcu)), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00466ee2;
        }
L_00466ed6: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00466ed8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466eddu;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x00466eddu, 0)) cpu_run_trampoline(cpu, 0x00466eddu);
L_00466edd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00466f27;
        }
L_00466ee2: ;
        cpu->last_call_va = 0x00466ee2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466ee7u;
        fn_004145a0(cpu, 0x004145a0u);
        if (__builtin_expect(cpu->eip != 0x00466ee7u, 0)) cpu_run_trampoline(cpu, 0x00466ee7u);
L_00466ee7: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00466ee9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466eeeu;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x00466eeeu, 0)) cpu_run_trampoline(cpu, 0x00466eeeu);
L_00466eee: ;
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00466f03u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466f08u;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x00466f08u, 0)) cpu_run_trampoline(cpu, 0x00466f08u);
L_00466f08: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00466f1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466f22u;
        fn_00406570(cpu, 0x00406570u);
        if (__builtin_expect(cpu->eip != 0x00466f22u, 0)) cpu_run_trampoline(cpu, 0x00466f22u);
L_00466f22: ;
        cpu->last_call_va = 0x00466f22u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466f27u;
        fn_00414900(cpu, 0x00414900u);
        if (__builtin_expect(cpu->eip != 0x00466f27u, 0)) cpu_run_trampoline(cpu, 0x00466f27u);
L_00466f27: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(0x80u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x48u)));
        cpu->last_call_va = 0x00466f3du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466f42u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00466f42u, 0)) cpu_run_trampoline(cpu, 0x00466f42u);
L_00466f42: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x466f70u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00466f57u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466f5cu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00466f5cu, 0)) cpu_run_trampoline(cpu, 0x00466f5cu);
L_00466f5c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046a660(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046a660u: goto L_0046a660;
        case 0x0046a675u: goto L_0046a675;
        case 0x0046a686u: goto L_0046a686;
        case 0x0046a6a4u: goto L_0046a6a4;
        case 0x0046a6a8u: goto L_0046a6a8;
        case 0x0046a6afu: goto L_0046a6af;
        case 0x0046a6bbu: goto L_0046a6bb;
        case 0x0046a6c7u: goto L_0046a6c7;
        case 0x0046a6ccu: goto L_0046a6cc;
        case 0x0046a6f3u: goto L_0046a6f3;
        case 0x0046a6fcu: goto L_0046a6fc;
        case 0x0046a703u: goto L_0046a703;
        case 0x0046a708u: goto L_0046a708;
        case 0x0046a70fu: goto L_0046a70f;
        case 0x0046a714u: goto L_0046a714;
        default: cpu->eip = entry_eip; return;
    }
L_0046a660: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0046a6fc;
        }
L_0046a675: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046a6a4;
        }
L_0046a686: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0046a6fc;
        }
L_0046a6a4: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046a6c7;
        }
L_0046a6a8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046a6c7;
        }
L_0046a6af: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046a6c7;
        }
L_0046a6bb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046a6fc;
        }
L_0046a6c7: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0046a6f3;
        }
L_0046a6cc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046a6fc;
        }
L_0046a6f3: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046a6fc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046a70f;
        }
L_0046a703: ;
        cpu->last_call_va = 0x0046a703u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a708u;
        fn_0046a720(cpu, 0x0046a720u);
        if (__builtin_expect(cpu->eip != 0x0046a708u, 0)) cpu_run_trampoline(cpu, 0x0046a708u);
L_0046a708: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046a70f: ;
        cpu->last_call_va = 0x0046a70fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a714u;
        fn_0046a510(cpu, 0x0046a510u);
        if (__builtin_expect(cpu->eip != 0x0046a714u, 0)) cpu_run_trampoline(cpu, 0x0046a714u);
L_0046a714: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046cdc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046cdc0u: goto L_0046cdc0;
        case 0x0046cdd1u: goto L_0046cdd1;
        case 0x0046cdd3u: goto L_0046cdd3;
        case 0x0046ce0cu: goto L_0046ce0c;
        case 0x0046ce0eu: goto L_0046ce0e;
        default: cpu->eip = entry_eip; return;
    }
L_0046cdc0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x124u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->ecx + 0x124u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0046ce0e;
        }
L_0046cdd1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
L_0046cdd3: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->esi * 8u) + 0x554b24u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        MEM32(cpu, ((cpu->esi * 8u) + 0x554b24u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0046cdd3;
        }
L_0046ce0c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0046ce0e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046e3b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046e3b0u: goto L_0046e3b0;
        case 0x0046e3c5u: goto L_0046e3c5;
        case 0x0046e3d0u: goto L_0046e3d0;
        case 0x0046e3dfu: goto L_0046e3df;
        case 0x0046e3e7u: goto L_0046e3e7;
        case 0x0046e3eeu: goto L_0046e3ee;
        case 0x0046e3f6u: goto L_0046e3f6;
        case 0x0046e3fdu: goto L_0046e3fd;
        case 0x0046e402u: goto L_0046e402;
        case 0x0046e409u: goto L_0046e409;
        case 0x0046e40eu: goto L_0046e40e;
        case 0x0046e415u: goto L_0046e415;
        case 0x0046e41au: goto L_0046e41a;
        case 0x0046e421u: goto L_0046e421;
        case 0x0046e42du: goto L_0046e42d;
        default: cpu->eip = entry_eip; return;
    }
L_0046e3b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3cu)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x30fu))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046e42d;
        }
L_0046e3c5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)((cpu->edi + 0xfffffff2u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x2du));
        if (CC_A(cpu)) {
            goto L_0046e421;
        }
L_0046e3d0: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x46e44cu))));
        switch (MEM32(cpu, ((cpu->ebx * 4u) + 0x46e434u))) {
            case 0x0046e3dfu: goto L_0046e3df;
            case 0x0046e3eeu: goto L_0046e3ee;
            case 0x0046e3fdu: goto L_0046e3fd;
            case 0x0046e409u: goto L_0046e409;
            case 0x0046e415u: goto L_0046e415;
            case 0x0046e421u: goto L_0046e421;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ebx * 4u) + 0x46e434u))); return;
        }
L_0046e3df: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0046e3e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e3e7u;
        fn_0046e480(cpu, 0x0046e480u);
        if (__builtin_expect(cpu->eip != 0x0046e3e7u, 0)) cpu_run_trampoline(cpu, 0x0046e3e7u);
L_0046e3e7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0046e3ee: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0046e3f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e3f6u;
        fn_0046e4f0(cpu, 0x0046e4f0u);
        if (__builtin_expect(cpu->eip != 0x0046e3f6u, 0)) cpu_run_trampoline(cpu, 0x0046e3f6u);
L_0046e3f6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0046e3fd: ;
        cpu->last_call_va = 0x0046e3fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e402u;
        fn_0046e560(cpu, 0x0046e560u);
        if (__builtin_expect(cpu->eip != 0x0046e402u, 0)) cpu_run_trampoline(cpu, 0x0046e402u);
L_0046e402: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0046e409: ;
        cpu->last_call_va = 0x0046e409u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e40eu;
        fn_0046e5b0(cpu, 0x0046e5b0u);
        if (__builtin_expect(cpu->eip != 0x0046e40eu, 0)) cpu_run_trampoline(cpu, 0x0046e40eu);
L_0046e40e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0046e415: ;
        cpu->last_call_va = 0x0046e415u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e41au;
        fn_0046e600(cpu, 0x0046e600u);
        if (__builtin_expect(cpu->eip != 0x0046e41au, 0)) cpu_run_trampoline(cpu, 0x0046e41au);
L_0046e41a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0046e421: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046e428u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e42du;
        fn_0048b610(cpu, 0x0048b610u);
        if (__builtin_expect(cpu->eip != 0x0046e42du, 0)) cpu_run_trampoline(cpu, 0x0046e42du);
L_0046e42d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0046f250(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046f250u: goto L_0046f250;
        case 0x0046f26du: goto L_0046f26d;
        case 0x0046f274u: goto L_0046f274;
        case 0x0046f282u: goto L_0046f282;
        case 0x0046f286u: goto L_0046f286;
        case 0x0046f290u: goto L_0046f290;
        default: cpu->eip = entry_eip; return;
    }
L_0046f250: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        MEM32(cpu, (cpu->ecx + 0x34u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046f268u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f26du;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x0046f26du, 0)) cpu_run_trampoline(cpu, 0x0046f26du);
L_0046f26d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046f26fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f274u;
        fn_00402f70(cpu, 0x00402f70u);
        if (__builtin_expect(cpu->eip != 0x0046f274u, 0)) cpu_run_trampoline(cpu, 0x0046f274u);
L_0046f274: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046f27du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f282u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0046f282u, 0)) cpu_run_trampoline(cpu, 0x0046f282u);
L_0046f282: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046f290;
        }
L_0046f286: ;
        MEM32(cpu, (cpu->esi + 0x198u)) = (uint32_t)(0xbu);
L_0046f290: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(0x471c70u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a0u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->esi + 0x1a0u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00470210(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00470210u: goto L_00470210;
        case 0x0047021bu: goto L_0047021b;
        case 0x00470220u: goto L_00470220;
        case 0x00470224u: goto L_00470224;
        case 0x0047023au: goto L_0047023a;
        case 0x0047023du: goto L_0047023d;
        case 0x00470253u: goto L_00470253;
        default: cpu->eip = entry_eip; return;
    }
L_00470210: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_DI(cpu, (uint16_t)(DX(cpu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00470253;
        }
L_0047021b: ;
        cpu->last_call_va = 0x0047021bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470220u;
        fn_004700a0(cpu, 0x004700a0u);
        if (__builtin_expect(cpu->eip != 0x00470220u, 0)) cpu_run_trampoline(cpu, 0x00470220u);
L_00470220: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047023d;
        }
L_00470224: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x00470235u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047023au;
        fn_00402740(cpu, 0x00402740u);
        if (__builtin_expect(cpu->eip != 0x0047023au, 0)) cpu_run_trampoline(cpu, 0x0047023au);
L_0047023a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047023d: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x0047024eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470253u;
        fn_00402740(cpu, 0x00402740u);
        if (__builtin_expect(cpu->eip != 0x00470253u, 0)) cpu_run_trampoline(cpu, 0x00470253u);
L_00470253: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004718c0(CPU* cpu, uint32_t entry_eip) {
L_004718c0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(0x40000001u);
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004727a0(CPU* cpu, uint32_t entry_eip) {
L_004727a0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x55151cu)));
        cpu->eip = 0x0043b700u; fn_0043b700(cpu, 0x0043b700u); return;
}

void fn_004738d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004738d0u: goto L_004738d0;
        case 0x0047390bu: goto L_0047390b;
        case 0x00473927u: goto L_00473927;
        case 0x0047392bu: goto L_0047392b;
        case 0x00473931u: goto L_00473931;
        case 0x0047393du: goto L_0047393d;
        case 0x00473946u: goto L_00473946;
        case 0x0047394fu: goto L_0047394f;
        case 0x00473955u: goto L_00473955;
        case 0x0047395eu: goto L_0047395e;
        default: cpu->eip = entry_eip; return;
    }
L_004738d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_0047390b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->esi = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
L_00473927: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
L_0047392b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047393d;
        }
L_00473931: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x9cu)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0047395e;
        }
L_0047393d: ;
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x4u));
        if (CC_L(cpu)) {
            goto L_0047392b;
        }
L_00473946: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_00473927;
        }
L_0047394f: ;
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0047390b;
        }
L_00473955: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047395e: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004754f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004754f0u: goto L_004754f0;
        case 0x004754feu: goto L_004754fe;
        case 0x00475503u: goto L_00475503;
        case 0x0047550fu: goto L_0047550f;
        case 0x0047551bu: goto L_0047551b;
        case 0x0047552bu: goto L_0047552b;
        default: cpu->eip = entry_eip; return;
    }
L_004754f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x12u));
        if (CC_E(cpu)) {
            goto L_0047551b;
        }
L_004754fe: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2cu));
        if (CC_NE(cpu)) {
            goto L_0047552b;
        }
L_00475503: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x10u)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0047552b;
        }
L_0047550f: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0047551b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x3cu)));
        MEM16(cpu, (cpu->ecx + (cpu->eax * 2u) + 0x228u)) = (uint16_t)(0x0u);
L_0047552b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0047c3b0(CPU* cpu, uint32_t entry_eip) {
L_0047c3b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x4u))));
        MEM8(cpu, (cpu->edx + 0x4u)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x5u))));
        MEM8(cpu, (cpu->edx + 0x5u)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x6u))));
        MEM8(cpu, (cpu->edx + 0x6u)) = (uint8_t)(AL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x7u))));
        MEM8(cpu, (cpu->edx + 0x7u)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047e080(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047e080u: goto L_0047e080;
        case 0x0047e0a8u: goto L_0047e0a8;
        case 0x0047e0b2u: goto L_0047e0b2;
        case 0x0047e0bcu: goto L_0047e0bc;
        case 0x0047e0d5u: goto L_0047e0d5;
        case 0x0047e0e1u: goto L_0047e0e1;
        case 0x0047e0edu: goto L_0047e0ed;
        case 0x0047e0fbu: goto L_0047e0fb;
        case 0x0047e10eu: goto L_0047e10e;
        case 0x0047e127u: goto L_0047e127;
        case 0x0047e13eu: goto L_0047e13e;
        case 0x0047e157u: goto L_0047e157;
        case 0x0047e163u: goto L_0047e163;
        case 0x0047e16fu: goto L_0047e16f;
        case 0x0047e17du: goto L_0047e17d;
        case 0x0047e190u: goto L_0047e190;
        case 0x0047e1a9u: goto L_0047e1a9;
        default: cpu->eip = entry_eip; return;
    }
L_0047e080: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x10u)));
        op_cmp16(cpu, DX(cpu), (uint16_t)(DI(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047e0b2;
        }
L_0047e0a8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047e0b2: ;
        op_cmp16(cpu, DI(cpu), (uint16_t)(DX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        if (CC_BE(cpu)) {
            goto L_0047e13e;
        }
L_0047e0bc: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8000u));
        if (CC_GE(cpu)) {
            goto L_0047e0fb;
        }
L_0047e0d5: ;
        cpu->ebx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0047e0ed;
        }
L_0047e0e1: ;
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047e0ed: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DI(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047e0fb: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(0x10000u);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0047e127;
        }
L_0047e10e: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)(0x10000u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047e127: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(SI(cpu));
        cpu->ecx = (uint32_t)(0x10000u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047e13e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8000u));
        if (CC_GE(cpu)) {
            goto L_0047e17d;
        }
L_0047e157: ;
        cpu->ebx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0047e16f;
        }
L_0047e163: ;
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047e16f: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(SI(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047e17d: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(0x10000u);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0047e1a9;
        }
L_0047e190: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)(0x10000u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047e1a9: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DI(cpu));
        cpu->ecx = (uint32_t)(0x10000u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0047f0e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f0e0u: goto L_0047f0e0;
        case 0x0047f0e5u: goto L_0047f0e5;
        case 0x0047f0eau: goto L_0047f0ea;
        case 0x0047f0f6u: goto L_0047f0f6;
        case 0x0047f0fbu: goto L_0047f0fb;
        case 0x0047f105u: goto L_0047f105;
        case 0x0047f110u: goto L_0047f110;
        case 0x0047f12bu: goto L_0047f12b;
        default: cpu->eip = entry_eip; return;
    }
L_0047f0e0: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0047f0f6;
        }
L_0047f0e5: ;
        cpu->last_call_va = 0x0047f0e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f0eau;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f0eau, 0)) cpu_run_trampoline(cpu, 0x0047f0eau);
L_0047f0ea: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d75e8u)));
        goto L_0047f105;
L_0047f0f6: ;
        cpu->last_call_va = 0x0047f0f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f0fbu;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f0fbu, 0)) cpu_run_trampoline(cpu, 0x0047f0fbu);
L_0047f0fb: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d75d8u)));
L_0047f105: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f10bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f110u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f110u, 0)) cpu_run_trampoline(cpu, 0x0047f110u);
L_0047f110: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0047f126u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f12bu;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047f12bu, 0)) cpu_run_trampoline(cpu, 0x0047f12bu);
L_0047f12b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00480df0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00480df0u: goto L_00480df0;
        case 0x00480e3eu: goto L_00480e3e;
        case 0x00480e4cu: goto L_00480e4c;
        case 0x00480e4eu: goto L_00480e4e;
        case 0x00480e53u: goto L_00480e53;
        case 0x00480e5du: goto L_00480e5d;
        case 0x00480e62u: goto L_00480e62;
        case 0x00480e80u: goto L_00480e80;
        case 0x00480e8eu: goto L_00480e8e;
        case 0x00480e90u: goto L_00480e90;
        case 0x00480e95u: goto L_00480e95;
        case 0x00480e9fu: goto L_00480e9f;
        case 0x00480ea4u: goto L_00480ea4;
        case 0x00480eebu: goto L_00480eeb;
        case 0x00480f34u: goto L_00480f34;
        case 0x00480f3du: goto L_00480f3d;
        case 0x00480f44u: goto L_00480f44;
        case 0x00480f5du: goto L_00480f5d;
        case 0x00480f76u: goto L_00480f76;
        case 0x00480f7du: goto L_00480f7d;
        case 0x00480f88u: goto L_00480f88;
        case 0x00480f94u: goto L_00480f94;
        case 0x00480facu: goto L_00480fac;
        case 0x00480fb2u: goto L_00480fb2;
        case 0x00480fb7u: goto L_00480fb7;
        case 0x00480fc0u: goto L_00480fc0;
        case 0x00480fc5u: goto L_00480fc5;
        case 0x00480fccu: goto L_00480fcc;
        case 0x00480fd7u: goto L_00480fd7;
        case 0x00480fe0u: goto L_00480fe0;
        case 0x00480fe5u: goto L_00480fe5;
        case 0x00480feau: goto L_00480fea;
        case 0x00481006u: goto L_00481006;
        case 0x00481014u: goto L_00481014;
        case 0x00481019u: goto L_00481019;
        case 0x00481031u: goto L_00481031;
        case 0x0048103fu: goto L_0048103f;
        case 0x00481041u: goto L_00481041;
        case 0x00481046u: goto L_00481046;
        case 0x00481050u: goto L_00481050;
        case 0x00481055u: goto L_00481055;
        case 0x00481076u: goto L_00481076;
        case 0x00481084u: goto L_00481084;
        case 0x00481089u: goto L_00481089;
        case 0x00481092u: goto L_00481092;
        case 0x004810a0u: goto L_004810a0;
        case 0x004810a5u: goto L_004810a5;
        case 0x004810b8u: goto L_004810b8;
        case 0x004810c6u: goto L_004810c6;
        case 0x004810c8u: goto L_004810c8;
        case 0x004810cdu: goto L_004810cd;
        case 0x004810d7u: goto L_004810d7;
        case 0x004810dcu: goto L_004810dc;
        case 0x004810fdu: goto L_004810fd;
        case 0x0048110bu: goto L_0048110b;
        case 0x0048110du: goto L_0048110d;
        case 0x00481112u: goto L_00481112;
        case 0x0048111cu: goto L_0048111c;
        case 0x00481121u: goto L_00481121;
        case 0x0048117bu: goto L_0048117b;
        case 0x00481186u: goto L_00481186;
        case 0x00481192u: goto L_00481192;
        case 0x004811a5u: goto L_004811a5;
        case 0x004811b3u: goto L_004811b3;
        case 0x004811b5u: goto L_004811b5;
        case 0x004811bau: goto L_004811ba;
        case 0x004811c4u: goto L_004811c4;
        case 0x004811c9u: goto L_004811c9;
        case 0x004811eau: goto L_004811ea;
        case 0x004811f8u: goto L_004811f8;
        case 0x004811fau: goto L_004811fa;
        case 0x004811ffu: goto L_004811ff;
        case 0x00481209u: goto L_00481209;
        case 0x0048120eu: goto L_0048120e;
        case 0x00481268u: goto L_00481268;
        case 0x0048126fu: goto L_0048126f;
        default: cpu->eip = entry_eip; return;
    }
L_00480df0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00480e4e;
        }
L_00480e3e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480e47u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480e4cu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00480e4cu, 0)) cpu_run_trampoline(cpu, 0x00480e4cu);
L_00480e4c: ;
        goto L_00480e62;
L_00480e4e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00480e5d;
        }
L_00480e53: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00480e62;
        }
L_00480e5d: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00480e62: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00480e90;
        }
L_00480e80: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480e89u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480e8eu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00480e8eu, 0)) cpu_run_trampoline(cpu, 0x00480e8eu);
L_00480e8e: ;
        goto L_00480ea4;
L_00480e90: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00480e9f;
        }
L_00480e95: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00480ea4;
        }
L_00480e9f: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00480ea4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00480ee6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480eebu;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00480eebu, 0)) cpu_run_trampoline(cpu, 0x00480eebu);
L_00480eeb: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)((cpu->eax + 0x10u));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xe0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b8u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00480f2fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480f34u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x00480f34u, 0)) cpu_run_trampoline(cpu, 0x00480f34u);
L_00480f34: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_A(cpu)) {
            goto L_0048126f;
        }
L_00480f3d: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x48127cu))) {
            case 0x00480f44u: goto L_00480f44;
            case 0x00480fb7u: goto L_00480fb7;
            case 0x004810a5u: goto L_004810a5;
            case 0x00481192u: goto L_00481192;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x48127cu))); return;
        }
L_00480f44: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b0u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00480f94;
        }
L_00480f5d: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b8u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00480f94;
        }
L_00480f76: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480f78u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480f7du;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00480f7du, 0)) cpu_run_trampoline(cpu, 0x00480f7du);
L_00480f7d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xc8u));
          cpu->last_call_va = 0x00480f82u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480f88u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00480f88u, 0)) cpu_run_trampoline(cpu, 0x00480f88u); }
L_00480f88: ;
        cpu->eax = (uint32_t)(0x8u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480f94: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480fa7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480facu;
        fn_00469040(cpu, 0x00469040u);
        if (__builtin_expect(cpu->eip != 0x00480facu, 0)) cpu_run_trampoline(cpu, 0x00480facu);
L_00480fac: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00480fc0;
        }
L_00480fb2: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x7u));
        if (CC_G(cpu)) {
            goto L_00480fc0;
        }
L_00480fb7: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480fc0: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_00480fe0;
        }
L_00480fc5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480fc7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480fccu;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00480fccu, 0)) cpu_run_trampoline(cpu, 0x00480fccu);
L_00480fcc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xc8u));
          cpu->last_call_va = 0x00480fd1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480fd7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00480fd7u, 0)) cpu_run_trampoline(cpu, 0x00480fd7u); }
L_00480fd7: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480fe0: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xau));
        if (CC_L(cpu)) {
            goto L_00481019;
        }
L_00480fe5: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x11u));
        if (CC_G(cpu)) {
            goto L_00481019;
        }
L_00480fea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0xau)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004810c8;
        }
L_00481006: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048100fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481014u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00481014u, 0)) cpu_run_trampoline(cpu, 0x00481014u);
L_00481014: ;
        goto L_004810dc;
L_00481019: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00481041;
        }
L_00481031: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048103au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048103fu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0048103fu, 0)) cpu_run_trampoline(cpu, 0x0048103fu);
L_0048103f: ;
        goto L_00481055;
L_00481041: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00481050;
        }
L_00481046: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00481055;
        }
L_00481050: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00481055: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b0u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00481089;
        }
L_00481076: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048107fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481084u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00481084u, 0)) cpu_run_trampoline(cpu, 0x00481084u);
L_00481084: ;
        goto L_0048120e;
L_00481089: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00481209;
        }
L_00481092: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0048120e;
        }
L_004810a0: ;
        goto L_00481209;
L_004810a5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004810c8;
        }
L_004810b8: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004810c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004810c6u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004810c6u, 0)) cpu_run_trampoline(cpu, 0x004810c6u);
L_004810c6: ;
        goto L_004810dc;
L_004810c8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004810d7;
        }
L_004810cd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004810dc;
        }
L_004810d7: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004810dc: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b0u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048110d;
        }
L_004810fd: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481106u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048110bu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0048110bu, 0)) cpu_run_trampoline(cpu, 0x0048110bu);
L_0048110b: ;
        goto L_00481121;
L_0048110d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048111c;
        }
L_00481112: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00481121;
        }
L_0048111c: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00481121: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b8u))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->esi + 0x120u)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b0u)))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        MEM16(cpu, (cpu->esi + 0x21eu)) = (uint16_t)(BX(cpu));
        SET_CX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b8u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM16(cpu, (cpu->esi + 0x220u)) = (uint16_t)(AX(cpu));
        cpu->edi = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x1e0u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00481176u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048117bu;
        fn_0046ce90(cpu, 0x0046ce90u);
        if (__builtin_expect(cpu->eip != 0x0048117bu, 0)) cpu_run_trampoline(cpu, 0x0048117bu);
L_0048117b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xc4u));
          cpu->last_call_va = 0x00481180u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481186u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00481186u, 0)) cpu_run_trampoline(cpu, 0x00481186u); }
L_00481186: ;
        cpu->eax = (uint32_t)(0x8u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00481192: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004811b5;
        }
L_004811a5: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004811aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004811b3u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004811b3u, 0)) cpu_run_trampoline(cpu, 0x004811b3u);
L_004811b3: ;
        goto L_004811c9;
L_004811b5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004811c4;
        }
L_004811ba: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004811c9;
        }
L_004811c4: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004811c9: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b0u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004811fa;
        }
L_004811ea: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004811f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004811f8u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004811f8u, 0)) cpu_run_trampoline(cpu, 0x004811f8u);
L_004811f8: ;
        goto L_0048120e;
L_004811fa: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00481209;
        }
L_004811ff: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0048120e;
        }
L_00481209: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0048120e: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b8u))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->esi + 0x120u)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b0u)))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        MEM16(cpu, (cpu->esi + 0x21eu)) = (uint16_t)(BX(cpu));
        SET_CX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b8u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM16(cpu, (cpu->esi + 0x220u)) = (uint16_t)(AX(cpu));
        cpu->edi = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x1e0u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00481263u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481268u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00481268u, 0)) cpu_run_trampoline(cpu, 0x00481268u);
L_00481268: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048126au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048126fu;
        fn_00489e50(cpu, 0x00489e50u);
        if (__builtin_expect(cpu->eip != 0x0048126fu, 0)) cpu_run_trampoline(cpu, 0x0048126fu);
L_0048126f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x8u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004830f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004830f0u: goto L_004830f0;
        case 0x00483102u: goto L_00483102;
        case 0x00483110u: goto L_00483110;
        case 0x00483121u: goto L_00483121;
        case 0x0048313eu: goto L_0048313e;
        default: cpu->eip = entry_eip; return;
    }
L_004830f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00483110;
        }
L_00483102: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00483121;
L_00483110: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048311cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483121u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00483121u, 0)) cpu_run_trampoline(cpu, 0x00483121u);
L_00483121: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x00483139u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048313eu;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x0048313eu, 0)) cpu_run_trampoline(cpu, 0x0048313eu);
L_0048313e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        MEM8(cpu, (cpu->esi + 0x144u)) = (uint8_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x148u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        MEM32(cpu, (cpu->esi + 0x14cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x483280u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00485a30(CPU* cpu, uint32_t entry_eip) {
L_00485a30: ;
        MEM32(cpu, (cpu->ecx + 0x1a0u)) = (uint32_t)(0x3u);
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x485a50u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00487870(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00487870u: goto L_00487870;
        case 0x00487884u: goto L_00487884;
        case 0x00487892u: goto L_00487892;
        case 0x004878a3u: goto L_004878a3;
        case 0x004878b2u: goto L_004878b2;
        case 0x004878dfu: goto L_004878df;
        case 0x004878efu: goto L_004878ef;
        case 0x004878fdu: goto L_004878fd;
        case 0x0048790du: goto L_0048790d;
        case 0x00487912u: goto L_00487912;
        case 0x0048792du: goto L_0048792d;
        case 0x00487931u: goto L_00487931;
        case 0x00487946u: goto L_00487946;
        case 0x0048794au: goto L_0048794a;
        case 0x0048794cu: goto L_0048794c;
        case 0x00487953u: goto L_00487953;
        case 0x0048795au: goto L_0048795a;
        case 0x0048795eu: goto L_0048795e;
        case 0x0048796bu: goto L_0048796b;
        case 0x00487979u: goto L_00487979;
        case 0x00487987u: goto L_00487987;
        case 0x0048798eu: goto L_0048798e;
        default: cpu->eip = entry_eip; return;
    }
L_00487870: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00487892;
        }
L_00487884: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_004878a3;
L_00487892: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048789eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004878a3u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x004878a3u, 0)) cpu_run_trampoline(cpu, 0x004878a3u);
L_004878a3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004878adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004878b2u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x004878b2u, 0)) cpu_run_trampoline(cpu, 0x004878b2u);
L_004878b2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        MEM8(cpu, (cpu->esi + 0x174u)) = (uint8_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        MEM32(cpu, (cpu->esi + 0x17cu)) = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00487987;
        }
L_004878df: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00487987;
        }
L_004878ef: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00487987;
        }
L_004878fd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1f0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->esi + 0x1f0u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00487987;
        }
L_0048790d: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x1cu)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00487979;
        }
L_00487912: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x14u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_00487931;
        }
L_0048792d: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(cpu->eax);
L_00487931: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x16u))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0048794a;
        }
L_00487946: ;
        cpu->edi = (uint32_t)(cpu->ebx);
        goto L_0048794c;
L_0048794a: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
L_0048794c: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x6u));
        if (CC_G(cpu)) {
            goto L_00487979;
        }
L_00487953: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487955u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048795au;
        fn_0045e970(cpu, 0x0045e970u);
        if (__builtin_expect(cpu->eip != 0x0048795au, 0)) cpu_run_trampoline(cpu, 0x0048795au);
L_0048795a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00487979;
        }
L_0048795e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487966u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048796bu;
        fn_0045e9b0(cpu, 0x0045e9b0u);
        if (__builtin_expect(cpu->eip != 0x0048796bu, 0)) cpu_run_trampoline(cpu, 0x0048796bu);
L_0048796b: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x481750u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00487979: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4879a0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00487987: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487989u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048798eu;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x0048798eu, 0)) cpu_run_trampoline(cpu, 0x0048798eu);
L_0048798e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00489a90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00489a90u: goto L_00489a90;
        case 0x00489aaau: goto L_00489aaa;
        case 0x00489aafu: goto L_00489aaf;
        case 0x00489ab8u: goto L_00489ab8;
        case 0x00489accu: goto L_00489acc;
        case 0x00489adbu: goto L_00489adb;
        case 0x00489ae6u: goto L_00489ae6;
        case 0x00489af7u: goto L_00489af7;
        default: cpu->eip = entry_eip; return;
    }
L_00489a90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->edi = (uint32_t)((cpu->esi + 0xdcu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00489ab8;
        }
L_00489aaa: ;
        cpu->last_call_va = 0x00489aaau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489aafu;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x00489aafu, 0)) cpu_run_trampoline(cpu, 0x00489aafu);
L_00489aaf: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00489ab8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00489ac7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489accu;
        fn_0047e1c0(cpu, 0x0047e1c0u);
        if (__builtin_expect(cpu->eip != 0x00489accu, 0)) cpu_run_trampoline(cpu, 0x00489accu);
L_00489acc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00489ae6;
        }
L_00489adb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00489ae6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489af2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489af7u;
        fn_0047c720(cpu, 0x0047c720u);
        if (__builtin_expect(cpu->eip != 0x00489af7u, 0)) cpu_run_trampoline(cpu, 0x00489af7u);
L_00489af7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048b4d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048b4d0u: goto L_0048b4d0;
        case 0x0048b4e5u: goto L_0048b4e5;
        case 0x0048b4eau: goto L_0048b4ea;
        default: cpu->eip = entry_eip; return;
    }
L_0048b4d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x194u)));
        MEM32(cpu, (cpu->ecx + 0x98u)) = (uint32_t)(0x48b4d0u);
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048b4ea;
        }
L_0048b4e5: ;
        cpu->eip = 0x0048b4f0u; fn_0048b4f0(cpu, 0x0048b4f0u); return;
L_0048b4ea: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048dac0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048dac0u: goto L_0048dac0;
        case 0x0048db03u: goto L_0048db03;
        case 0x0048db12u: goto L_0048db12;
        case 0x0048db16u: goto L_0048db16;
        case 0x0048db18u: goto L_0048db18;
        case 0x0048db2bu: goto L_0048db2b;
        case 0x0048db35u: goto L_0048db35;
        case 0x0048db45u: goto L_0048db45;
        case 0x0048db57u: goto L_0048db57;
        case 0x0048db5bu: goto L_0048db5b;
        case 0x0048db5fu: goto L_0048db5f;
        case 0x0048db72u: goto L_0048db72;
        case 0x0048db76u: goto L_0048db76;
        case 0x0048db78u: goto L_0048db78;
        case 0x0048db8du: goto L_0048db8d;
        case 0x0048db98u: goto L_0048db98;
        case 0x0048dba7u: goto L_0048dba7;
        case 0x0048dbb2u: goto L_0048dbb2;
        case 0x0048dbb6u: goto L_0048dbb6;
        case 0x0048dbbbu: goto L_0048dbbb;
        case 0x0048dbc6u: goto L_0048dbc6;
        case 0x0048dbd2u: goto L_0048dbd2;
        case 0x0048dbd8u: goto L_0048dbd8;
        case 0x0048dbe5u: goto L_0048dbe5;
        case 0x0048dbe9u: goto L_0048dbe9;
        case 0x0048dbfcu: goto L_0048dbfc;
        case 0x0048dc0au: goto L_0048dc0a;
        case 0x0048dc0cu: goto L_0048dc0c;
        case 0x0048dc17u: goto L_0048dc17;
        case 0x0048dc23u: goto L_0048dc23;
        case 0x0048dc29u: goto L_0048dc29;
        case 0x0048dc2eu: goto L_0048dc2e;
        default: cpu->eip = entry_eip; return;
    }
L_0048dac0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1eu))));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x5u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->edi = (uint32_t)((cpu->edi + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550f4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048db35;
        }
L_0048db03: ;
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (0x5550fcu))));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0048db16;
        }
L_0048db12: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_0048db18;
L_0048db16: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
L_0048db18: ;
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (0x5550feu))));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0048dc23;
        }
L_0048db2b: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048db35: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550e8u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0048db40u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048db45u;
        fn_0048dca0(cpu, 0x0048dca0u);
        if (__builtin_expect(cpu->eip != 0x0048db45u, 0)) cpu_run_trampoline(cpu, 0x0048db45u);
L_0048db45: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x31cu))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi))));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0048db5b;
        }
L_0048db57: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        goto L_0048db5f;
L_0048db5b: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(cpu->eax);
L_0048db5f: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x31eu))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2u))));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0048db76;
        }
L_0048db72: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_0048db78;
L_0048db76: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
L_0048db78: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->edi + 0x324u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550e8u)));
        cpu->last_call_va = 0x0048db88u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048db8du;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x0048db8du, 0)) cpu_run_trampoline(cpu, 0x0048db8du);
L_0048db8d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550e8u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0048dba7;
        }
L_0048db98: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        goto L_0048dbb2;
L_0048dba7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_0048dbb2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048dc29;
        }
L_0048dbb6: ;
        cpu->last_call_va = 0x0048dbb6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048dbbbu;
        fn_0048dd40(cpu, 0x0048dd40u);
        if (__builtin_expect(cpu->eip != 0x0048dbbbu, 0)) cpu_run_trampoline(cpu, 0x0048dbbbu);
L_0048dbbb: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550f4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048dc0c;
        }
L_0048dbc6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x764u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0048db8d;
        }
L_0048dbd2: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x768u));
L_0048dbd8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550e8u)));
        cpu->last_call_va = 0x0048dbe0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048dbe5u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x0048dbe5u, 0)) cpu_run_trampoline(cpu, 0x0048dbe5u);
L_0048dbe5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048dbfc;
        }
L_0048dbe9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x324u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x324u)) = (uint32_t)(cpu->ecx);
L_0048dbfc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x764u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0048dbd8;
        }
L_0048dc0a: ;
        goto L_0048db8d;
L_0048dc0c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550e8u)));
        cpu->last_call_va = 0x0048dc12u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048dc17u;
        fn_0048dd80(cpu, 0x0048dd80u);
        if (__builtin_expect(cpu->eip != 0x0048dc17u, 0)) cpu_run_trampoline(cpu, 0x0048dc17u);
L_0048dc17: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x324u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550e0u)));
L_0048dc23: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048dc29: ;
        cpu->last_call_va = 0x0048dc29u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048dc2eu;
        fn_0048dd80(cpu, 0x0048dd80u);
        if (__builtin_expect(cpu->eip != 0x0048dc2eu, 0)) cpu_run_trampoline(cpu, 0x0048dc2eu);
L_0048dc2e: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048ecf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048ecf0u: goto L_0048ecf0;
        case 0x0048ed05u: goto L_0048ed05;
        case 0x0048ed0fu: goto L_0048ed0f;
        case 0x0048ed1au: goto L_0048ed1a;
        case 0x0048ed23u: goto L_0048ed23;
        case 0x0048ed2du: goto L_0048ed2d;
        case 0x0048ed32u: goto L_0048ed32;
        case 0x0048ed3fu: goto L_0048ed3f;
        case 0x0048ed4au: goto L_0048ed4a;
        case 0x0048ed53u: goto L_0048ed53;
        case 0x0048ed85u: goto L_0048ed85;
        case 0x0048ed8eu: goto L_0048ed8e;
        case 0x0048ed97u: goto L_0048ed97;
        case 0x0048eda6u: goto L_0048eda6;
        case 0x0048edb1u: goto L_0048edb1;
        case 0x0048edbdu: goto L_0048edbd;
        case 0x0048edc3u: goto L_0048edc3;
        case 0x0048edcdu: goto L_0048edcd;
        case 0x0048edd4u: goto L_0048edd4;
        case 0x0048ede0u: goto L_0048ede0;
        case 0x0048edecu: goto L_0048edec;
        case 0x0048ee0cu: goto L_0048ee0c;
        case 0x0048ee11u: goto L_0048ee11;
        case 0x0048ee16u: goto L_0048ee16;
        case 0x0048ee1fu: goto L_0048ee1f;
        case 0x0048ee2cu: goto L_0048ee2c;
        case 0x0048ee2eu: goto L_0048ee2e;
        case 0x0048ee35u: goto L_0048ee35;
        case 0x0048ee4cu: goto L_0048ee4c;
        default: cpu->eip = entry_eip; return;
    }
L_0048ecf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        if (CC_NE(cpu)) {
            goto L_0048ed23;
        }
L_0048ed05: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0048ed1a;
        }
L_0048ed0f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        goto L_0048ed23;
L_0048ed1a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_0048ed23: ;
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048ed32;
        }
L_0048ed2d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        goto L_0048ed53;
L_0048ed32: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0048ed4a;
        }
L_0048ed3f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_0048ed53;
L_0048ed4a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_0048ed53: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xa00u)));
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x80000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->last_call_va = 0x0048ed80u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ed85u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0048ed85u, 0)) cpu_run_trampoline(cpu, 0x0048ed85u);
L_0048ed85: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x3cu)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048eda6;
        }
L_0048ed8e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0048ed92u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ed97u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0048ed97u, 0)) cpu_run_trampoline(cpu, 0x0048ed97u);
L_0048ed97: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048eda1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048eda6u;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0048eda6u, 0)) cpu_run_trampoline(cpu, 0x0048eda6u);
L_0048eda6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048ee35;
        }
L_0048edb1: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048ee35;
        }
L_0048edbd: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_0048ee35;
        }
L_0048edc3: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1cu))));
        cpu->ebx = (uint32_t)((cpu->esi + 0x1cu));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048ee2e;
        }
L_0048edcd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048ee35;
        }
L_0048edd4: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048ee35;
        }
L_0048ede0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0048ee35;
        }
L_0048edec: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x30cu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b2d00u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x28u)));
        cpu->eax = (uint32_t)((cpu->ecx + cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x100u));
        cpu->edi = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0048ee11;
        }
L_0048ee0c: ;
        cpu->edi = (uint32_t)(0xffu);
L_0048ee11: ;
        cpu->last_call_va = 0x0048ee11u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ee16u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0048ee16u, 0)) cpu_run_trampoline(cpu, 0x0048ee16u);
L_0048ee16: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0048ee35;
        }
L_0048ee1f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x6u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0048ee27u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ee2cu;
        fn_0046cc30(cpu, 0x0046cc30u);
        if (__builtin_expect(cpu->eip != 0x0048ee2cu, 0)) cpu_run_trampoline(cpu, 0x0048ee2cu);
L_0048ee2c: ;
        goto L_0048ee35;
L_0048ee2e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048ee30u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ee35u;
        fn_0046ba00(cpu, 0x0046ba00u);
        if (__builtin_expect(cpu->eip != 0x0048ee35u, 0)) cpu_run_trampoline(cpu, 0x0048ee35u);
L_0048ee35: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48ee60u);
        cpu->last_call_va = 0x0048ee47u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ee4cu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0048ee4cu, 0)) cpu_run_trampoline(cpu, 0x0048ee4cu);
L_0048ee4c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00490049(CPU* cpu, uint32_t entry_eip) {
L_00490049: ;
        cpu->cf = 1;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->edx + 0xffffff8bu)));
        cpu->eip = 0x0049004eu; fn_0049004e(cpu, 0x0049004eu); return;
}

void fn_00490e00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00490e00u: goto L_00490e00;
        case 0x00490e20u: goto L_00490e20;
        case 0x00490e29u: goto L_00490e29;
        case 0x00490e37u: goto L_00490e37;
        case 0x00490e3eu: goto L_00490e3e;
        case 0x00490e55u: goto L_00490e55;
        case 0x00490e5fu: goto L_00490e5f;
        case 0x00490e61u: goto L_00490e61;
        case 0x00490e6au: goto L_00490e6a;
        case 0x00490e81u: goto L_00490e81;
        case 0x00490e8au: goto L_00490e8a;
        case 0x00490e98u: goto L_00490e98;
        case 0x00490e9fu: goto L_00490e9f;
        case 0x00490ea9u: goto L_00490ea9;
        case 0x00490eb7u: goto L_00490eb7;
        default: cpu->eip = entry_eip; return;
    }
L_00490e00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(0x4d7958u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00490e1bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490e20u;
        fn_00490ec0(cpu, 0x00490ec0u);
        if (__builtin_expect(cpu->eip != 0x00490e20u, 0)) cpu_run_trampoline(cpu, 0x00490e20u);
L_00490e20: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(0x40003u));
        if (CC_AE(cpu)) {
            goto L_00490e3e;
        }
L_00490e29: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c8680u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab218u));
          cpu->last_call_va = 0x00490e31u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490e37u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00490e37u, 0)) cpu_run_trampoline(cpu, 0x00490e37u); }
L_00490e37: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00490e3e: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x4d794cu);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00490e50u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490e55u;
        fn_00490ec0(cpu, 0x00490ec0u);
        if (__builtin_expect(cpu->eip != 0x00490e55u, 0)) cpu_run_trampoline(cpu, 0x00490e55u);
L_00490e55: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x40005u));
        if (CC_B(cpu)) {
            goto L_00490ea9;
        }
L_00490e5f: ;
        if (CC_NE(cpu)) {
            goto L_00490e6a;
        }
L_00490e61: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff8u)), (uint32_t)(0x10000u));
        if (CC_B(cpu)) {
            goto L_00490ea9;
        }
L_00490e6a: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->ecx = (uint32_t)(0x4d7940u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00490e7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490e81u;
        fn_00490ec0(cpu, 0x00490ec0u);
        if (__builtin_expect(cpu->eip != 0x00490e81u, 0)) cpu_run_trampoline(cpu, 0x00490e81u);
L_00490e81: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(0x40003u));
        if (CC_AE(cpu)) {
            goto L_00490e9f;
        }
L_00490e8a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c86d0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab218u));
          cpu->last_call_va = 0x00490e92u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490e98u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00490e98u, 0)) cpu_run_trampoline(cpu, 0x00490e98u); }
L_00490e98: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00490e9f: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00490ea9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c86a8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab218u));
          cpu->last_call_va = 0x00490eb1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490eb7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00490eb7u, 0)) cpu_run_trampoline(cpu, 0x00490eb7u); }
L_00490eb7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491900(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491900u: goto L_00491900;
        case 0x0049191eu: goto L_0049191e;
        case 0x00491926u: goto L_00491926;
        case 0x00491933u: goto L_00491933;
        case 0x0049193cu: goto L_0049193c;
        case 0x00491948u: goto L_00491948;
        case 0x00491951u: goto L_00491951;
        case 0x00491958u: goto L_00491958;
        case 0x0049195cu: goto L_0049195c;
        case 0x0049195eu: goto L_0049195e;
        case 0x0049198eu: goto L_0049198e;
        case 0x00491992u: goto L_00491992;
        case 0x00491998u: goto L_00491998;
        case 0x004919a0u: goto L_004919a0;
        case 0x004919abu: goto L_004919ab;
        case 0x004919b2u: goto L_004919b2;
        case 0x004919b7u: goto L_004919b7;
        case 0x004919c1u: goto L_004919c1;
        case 0x004919c7u: goto L_004919c7;
        case 0x004919cfu: goto L_004919cf;
        case 0x004919deu: goto L_004919de;
        case 0x004919e2u: goto L_004919e2;
        case 0x004919eau: goto L_004919ea;
        case 0x004919f4u: goto L_004919f4;
        case 0x00491a0fu: goto L_00491a0f;
        case 0x00491a2au: goto L_00491a2a;
        default: cpu->eip = entry_eip; return;
    }
L_00491900: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebp = (uint32_t)(op_imul32(cpu, cpu->ebp, (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ebp);
        if (CC_NE(cpu)) {
            goto L_00491926;
        }
L_0049191e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491926: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        op_test32(cpu, MEM32(cpu, (cpu->ebx + 0xcu)), (uint32_t)(0x10cu));
        if (CC_E(cpu)) {
            goto L_0049193c;
        }
L_00491933: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->esi);
        goto L_00491948;
L_0049193c: ;
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(0x1000u);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
L_00491948: ;
        op_test32(cpu, MEM32(cpu, (cpu->ebx + 0xcu)), (uint32_t)(0x10cu));
        if (CC_E(cpu)) {
            goto L_0049198e;
        }
L_00491951: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049198e;
        }
L_00491958: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_0049195e;
        }
L_0049195c: ;
        cpu->eax = (uint32_t)(cpu->ebp);
L_0049195e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ebp = (uint32_t)(op_sub32(cpu, cpu->ebp, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->ecx);
        goto L_004919de;
L_0049198e: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->esi));
        if (CC_B(cpu)) {
            goto L_004919c1;
        }
L_00491992: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->eax = (uint32_t)(cpu->ebp);
        if (CC_E(cpu)) {
            goto L_004919a0;
        }
L_00491998: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, cpu->esi);
        cpu->eax = (uint32_t)(cpu->ebp);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
L_004919a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004919a6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004919abu;
        fn_00496600(cpu, 0x00496600u);
        if (__builtin_expect(cpu->eip != 0x004919abu, 0)) cpu_run_trampoline(cpu, 0x004919abu);
L_004919ab: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004919f4;
        }
L_004919b2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00491a0f;
        }
L_004919b7: ;
        cpu->ebp = (uint32_t)(op_sub32(cpu, cpu->ebp, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->edi);
        goto L_004919e2;
L_004919c1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004919c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004919c7u;
        fn_004951e0(cpu, 0x004951e0u);
        if (__builtin_expect(cpu->eip != 0x004919c7u, 0)) cpu_run_trampoline(cpu, 0x004919c7u);
L_004919c7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00491a2a;
        }
L_004919cf: ;
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->ecx);
L_004919de: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
L_004919e2: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_00491948;
        }
L_004919ea: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004919f4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        MEM32(cpu, (cpu->ebx + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, MEM32(cpu, (cpu->esp + 0x1cu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491a0f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x20u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        MEM32(cpu, (cpu->ebx + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, MEM32(cpu, (cpu->esp + 0x1cu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491a2a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        op_div32(cpu, MEM32(cpu, (cpu->esp + 0x1cu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492b10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492b10u: goto L_00492b10;
        case 0x00492b1au: goto L_00492b1a;
        case 0x00492b21u: goto L_00492b21;
        case 0x00492b34u: goto L_00492b34;
        case 0x00492b3bu: goto L_00492b3b;
        case 0x00492b4bu: goto L_00492b4b;
        case 0x00492b55u: goto L_00492b55;
        case 0x00492b5bu: goto L_00492b5b;
        case 0x00492b62u: goto L_00492b62;
        case 0x00492b75u: goto L_00492b75;
        default: cpu->eip = entry_eip; return;
    }
L_00492b10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00492b75;
        }
L_00492b1a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x00492b1cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492b21u;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x00492b21u, 0)) cpu_run_trampoline(cpu, 0x00492b21u);
L_00492b21: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)((cpu->esp + 0xcu));
        cpu->ecx = (uint32_t)((cpu->esp + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00492b2fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492b34u;
        fn_00497c70(cpu, 0x00497c70u);
        if (__builtin_expect(cpu->eip != 0x00492b34u, 0)) cpu_run_trampoline(cpu, 0x00492b34u);
L_00492b34: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00492b5b;
        }
L_00492b3b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00492b46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492b4bu;
        fn_00497cd0(cpu, 0x00497cd0u);
        if (__builtin_expect(cpu->eip != 0x00492b4bu, 0)) cpu_run_trampoline(cpu, 0x00492b4bu);
L_00492b4b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x00492b50u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492b55u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x00492b55u, 0)) cpu_run_trampoline(cpu, 0x00492b55u);
L_00492b55: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00492b5b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x00492b5du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492b62u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x00492b62u, 0)) cpu_run_trampoline(cpu, 0x00492b62u);
L_00492b62: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x556b64u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab0e4u));
          cpu->last_call_va = 0x00492b6fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492b75u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00492b75u, 0)) cpu_run_trampoline(cpu, 0x00492b75u); }
L_00492b75: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004935d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004935d0u: goto L_004935d0;
        case 0x004935fcu: goto L_004935fc;
        case 0x0049362cu: goto L_0049362c;
        case 0x00493630u: goto L_00493630;
        case 0x00493637u: goto L_00493637;
        case 0x0049363au: goto L_0049363a;
        case 0x0049363fu: goto L_0049363f;
        case 0x00493643u: goto L_00493643;
        case 0x0049364au: goto L_0049364a;
        case 0x0049364du: goto L_0049364d;
        case 0x00493659u: goto L_00493659;
        case 0x0049365eu: goto L_0049365e;
        case 0x00493664u: goto L_00493664;
        case 0x0049366eu: goto L_0049366e;
        case 0x00493677u: goto L_00493677;
        case 0x00493680u: goto L_00493680;
        case 0x00493687u: goto L_00493687;
        case 0x0049368au: goto L_0049368a;
        case 0x0049368fu: goto L_0049368f;
        case 0x00493694u: goto L_00493694;
        case 0x00493699u: goto L_00493699;
        case 0x004936abu: goto L_004936ab;
        case 0x004936b5u: goto L_004936b5;
        case 0x004936b9u: goto L_004936b9;
        case 0x004936c4u: goto L_004936c4;
        case 0x004936cbu: goto L_004936cb;
        case 0x004936d1u: goto L_004936d1;
        case 0x004936d6u: goto L_004936d6;
        case 0x004936dau: goto L_004936da;
        case 0x004936e0u: goto L_004936e0;
        case 0x004936e4u: goto L_004936e4;
        case 0x004936eau: goto L_004936ea;
        case 0x004936fbu: goto L_004936fb;
        case 0x00493701u: goto L_00493701;
        case 0x0049370bu: goto L_0049370b;
        case 0x00493710u: goto L_00493710;
        case 0x0049371cu: goto L_0049371c;
        case 0x00493722u: goto L_00493722;
        case 0x0049372bu: goto L_0049372b;
        case 0x0049374eu: goto L_0049374e;
        case 0x00493769u: goto L_00493769;
        case 0x00493772u: goto L_00493772;
        default: cpu->eip = entry_eip; return;
    }
L_004935d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab6a8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x499288u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xffffffa8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->esp);
        { uint32_t _t = MEM32(cpu, (0x4ab100u));
          cpu->last_call_va = 0x004935f6u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004935fcu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004935fcu, 0)) cpu_run_trampoline(cpu, 0x004935fcu); }
L_004935fc: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(AH(cpu)));
        MEM32(cpu, (0x555480u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        MEM32(cpu, (0x55547cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (0x555478u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (0x555474u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00493627u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049362cu;
        fn_00497990(cpu, 0x00497990u);
        if (__builtin_expect(cpu->eip != 0x0049362cu, 0)) cpu_run_trampoline(cpu, 0x0049362cu);
L_0049362c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049363a;
        }
L_00493630: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1cu);
        cpu->last_call_va = 0x00493632u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493637u;
        fn_004937b0(cpu, 0x004937b0u);
        if (__builtin_expect(cpu->eip != 0x00493637u, 0)) cpu_run_trampoline(cpu, 0x00493637u);
L_00493637: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049363a: ;
        cpu->last_call_va = 0x0049363au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049363fu;
        fn_00495030(cpu, 0x00495030u);
        if (__builtin_expect(cpu->eip != 0x0049363fu, 0)) cpu_run_trampoline(cpu, 0x0049363fu);
L_0049363f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049364d;
        }
L_00493643: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->last_call_va = 0x00493645u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049364au;
        fn_004937b0(cpu, 0x004937b0u);
        if (__builtin_expect(cpu->eip != 0x0049364au, 0)) cpu_run_trampoline(cpu, 0x0049364au);
L_0049364a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049364d: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00493654u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493659u;
        fn_00499460(cpu, 0x00499460u);
        if (__builtin_expect(cpu->eip != 0x00493659u, 0)) cpu_run_trampoline(cpu, 0x00493659u);
L_00493659: ;
        cpu->last_call_va = 0x00493659u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049365eu;
        fn_0049a0d0(cpu, 0x0049a0d0u);
        if (__builtin_expect(cpu->eip != 0x0049365eu, 0)) cpu_run_trampoline(cpu, 0x0049365eu);
L_0049365e: ;
        { uint32_t _t = MEM32(cpu, (0x4ab0fcu));
          cpu->last_call_va = 0x0049365eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493664u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00493664u, 0)) cpu_run_trampoline(cpu, 0x00493664u); }
L_00493664: ;
        MEM32(cpu, (0x556b70u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00493669u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049366eu;
        fn_00499a70(cpu, 0x00499a70u);
        if (__builtin_expect(cpu->eip != 0x0049366eu, 0)) cpu_run_trampoline(cpu, 0x0049366eu);
L_0049366e: ;
        MEM32(cpu, (0x5554bcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00493680;
        }
L_00493677: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b70u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049368a;
        }
L_00493680: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x00493682u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493687u;
        fn_00491430(cpu, 0x00491430u);
        if (__builtin_expect(cpu->eip != 0x00493687u, 0)) cpu_run_trampoline(cpu, 0x00493687u);
L_00493687: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049368a: ;
        cpu->last_call_va = 0x0049368au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049368fu;
        fn_004997c0(cpu, 0x004997c0u);
        if (__builtin_expect(cpu->eip != 0x0049368fu, 0)) cpu_run_trampoline(cpu, 0x0049368fu);
L_0049368f: ;
        cpu->last_call_va = 0x0049368fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493694u;
        fn_004996d0(cpu, 0x004996d0u);
        if (__builtin_expect(cpu->eip != 0x00493694u, 0)) cpu_run_trampoline(cpu, 0x00493694u);
L_00493694: ;
        cpu->last_call_va = 0x00493694u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493699u;
        fn_00491400(cpu, 0x00491400u);
        if (__builtin_expect(cpu->eip != 0x00493699u, 0)) cpu_run_trampoline(cpu, 0x00493699u);
L_00493699: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x556b70u)));
        MEM32(cpu, (cpu->ebp + 0xffffff9cu)) = (uint32_t)(cpu->esi);
        op_cmp8(cpu, MEM8(cpu, (cpu->esi)), (uint8_t)(0x22u));
        if (CC_NE(cpu)) {
            goto L_00493769;
        }
L_004936ab: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffff9cu)) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x22u));
        if (CC_E(cpu)) {
            goto L_004936d1;
        }
L_004936b5: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004936d1;
        }
L_004936b9: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004936bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004936c4u;
        fn_00499670(cpu, 0x00499670u);
        if (__builtin_expect(cpu->eip != 0x004936c4u, 0)) cpu_run_trampoline(cpu, 0x004936c4u);
L_004936c4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004936ab;
        }
L_004936cb: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffff9cu)) = (uint32_t)(cpu->esi);
        goto L_004936ab;
L_004936d1: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esi)), (uint8_t)(0x22u));
        if (CC_NE(cpu)) {
            goto L_004936da;
        }
L_004936d6: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffff9cu)) = (uint32_t)(cpu->esi);
L_004936da: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004936ea;
        }
L_004936e0: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x20u));
        if (CC_A(cpu)) {
            goto L_004936ea;
        }
L_004936e4: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffff9cu)) = (uint32_t)(cpu->esi);
        goto L_004936da;
L_004936ea: ;
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffa4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0f8u));
          cpu->last_call_va = 0x004936f5u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004936fbu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004936fbu, 0)) cpu_run_trampoline(cpu, 0x004936fbu); }
L_004936fb: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xffffffd0u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0049370b;
        }
L_00493701: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        goto L_00493710;
L_0049370b: ;
        cpu->eax = (uint32_t)(0xau);
L_00493710: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab1b8u));
          cpu->last_call_va = 0x00493716u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049371cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049371cu, 0)) cpu_run_trampoline(cpu, 0x0049371cu); }
L_0049371c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049371du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493722u;
        fn_00490cc0(cpu, 0x00490cc0u);
        if (__builtin_expect(cpu->eip != 0x00493722u, 0)) cpu_run_trampoline(cpu, 0x00493722u);
L_00493722: ;
        MEM32(cpu, (cpu->ebp + 0xffffffa0u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00493726u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049372bu;
        fn_00491430(cpu, 0x00491430u);
        if (__builtin_expect(cpu->eip != 0x0049372bu, 0)) cpu_run_trampoline(cpu, 0x0049372bu);
L_0049372b: ;
        goto L_0049374e;
L_0049374e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00493769: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esi)), (uint8_t)(0x20u));
        if (CC_BE(cpu)) {
            goto L_004936da;
        }
L_00493772: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffff9cu)) = (uint32_t)(cpu->esi);
        goto L_00493769;
}

void fn_004953e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004953e0u: goto L_004953e0;
        case 0x004953ecu: goto L_004953ec;
        case 0x004953f4u: goto L_004953f4;
        case 0x004953f9u: goto L_004953f9;
        case 0x004953feu: goto L_004953fe;
        case 0x00495405u: goto L_00495405;
        case 0x00495411u: goto L_00495411;
        case 0x00495418u: goto L_00495418;
        case 0x0049541eu: goto L_0049541e;
        case 0x00495428u: goto L_00495428;
        case 0x0049542cu: goto L_0049542c;
        case 0x00495432u: goto L_00495432;
        case 0x00495436u: goto L_00495436;
        case 0x00495438u: goto L_00495438;
        case 0x0049543eu: goto L_0049543e;
        case 0x0049545cu: goto L_0049545c;
        case 0x00495462u: goto L_00495462;
        case 0x0049546bu: goto L_0049546b;
        default: cpu->eip = entry_eip; return;
    }
L_004953e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004953e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004953ecu;
        fn_0049aed0(cpu, 0x0049aed0u);
        if (__builtin_expect(cpu->eip != 0x004953ecu, 0)) cpu_run_trampoline(cpu, 0x004953ecu);
L_004953ec: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00495436;
        }
L_004953f4: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004953fe;
        }
L_004953f9: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00495418;
        }
L_004953fe: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00495400u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495405u;
        fn_0049aed0(cpu, 0x0049aed0u);
        if (__builtin_expect(cpu->eip != 0x00495405u, 0)) cpu_run_trampoline(cpu, 0x00495405u);
L_00495405: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->last_call_va = 0x0049540cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495411u;
        fn_0049aed0(cpu, 0x0049aed0u);
        if (__builtin_expect(cpu->eip != 0x00495411u, 0)) cpu_run_trampoline(cpu, 0x00495411u);
L_00495411: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00495436;
        }
L_00495418: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00495419u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049541eu;
        fn_0049aed0(cpu, 0x0049aed0u);
        if (__builtin_expect(cpu->eip != 0x0049541eu, 0)) cpu_run_trampoline(cpu, 0x0049541eu);
L_0049541e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1b0u));
          cpu->last_call_va = 0x00495422u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495428u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00495428u, 0)) cpu_run_trampoline(cpu, 0x00495428u); }
L_00495428: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00495436;
        }
L_0049542c: ;
        { uint32_t _t = MEM32(cpu, (0x4ab0a8u));
          cpu->last_call_va = 0x0049542cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495432u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00495432u, 0)) cpu_run_trampoline(cpu, 0x00495432u); }
L_00495432: ;
        cpu->edi = (uint32_t)(cpu->eax);
        goto L_00495438;
L_00495436: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00495438: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00495439u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049543eu;
        fn_0049ae30(cpu, 0x0049ae30u);
        if (__builtin_expect(cpu->eip != 0x0049543eu, 0)) cpu_run_trampoline(cpu, 0x0049543eu);
L_0049543e: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x556a60u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM8(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x4u)) = (uint8_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0049546b;
        }
L_0049545c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0049545du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495462u;
        fn_00496ef0(cpu, 0x00496ef0u);
        if (__builtin_expect(cpu->eip != 0x00495462u, 0)) cpu_run_trampoline(cpu, 0x00495462u);
L_00495462: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049546b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00497460(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00497460u: goto L_00497460;
        case 0x0049747cu: goto L_0049747c;
        case 0x0049748cu: goto L_0049748c;
        case 0x00497495u: goto L_00497495;
        case 0x0049749eu: goto L_0049749e;
        case 0x004974a4u: goto L_004974a4;
        case 0x004974abu: goto L_004974ab;
        case 0x004974b3u: goto L_004974b3;
        case 0x004974bcu: goto L_004974bc;
        case 0x004974beu: goto L_004974be;
        case 0x004974c2u: goto L_004974c2;
        case 0x004974cau: goto L_004974ca;
        case 0x004974dcu: goto L_004974dc;
        case 0x004974e4u: goto L_004974e4;
        case 0x004974e8u: goto L_004974e8;
        case 0x004974eeu: goto L_004974ee;
        case 0x004974f0u: goto L_004974f0;
        case 0x004974f7u: goto L_004974f7;
        case 0x0049750fu: goto L_0049750f;
        default: cpu->eip = entry_eip; return;
    }
L_00497460: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x10u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00497495;
        }
L_0049747c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2du));
        SET_CL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_00497495;
        }
L_0049748c: ;
        MEM8(cpu, (cpu->eax + cpu->ecx)) = (uint8_t)(0x30u);
        MEM8(cpu, (cpu->eax + cpu->ecx + 0x1u)) = (uint8_t)(0x0u);
L_00497495: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2du));
        if (CC_NE(cpu)) {
            goto L_004974a4;
        }
L_0049749e: ;
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(0x2du);
        cpu->edi = (uint32_t)((cpu->ebx + 0x1u));
L_004974a4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_004974bc;
        }
L_004974ab: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004974aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004974b3u;
        fn_00497650(cpu, 0x00497650u);
        if (__builtin_expect(cpu->eip != 0x004974b3u, 0)) cpu_run_trampoline(cpu, 0x004974b3u);
L_004974b3: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM8(cpu, (cpu->edi)) = (uint8_t)(0x30u);
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        goto L_004974be;
L_004974bc: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
L_004974be: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_LE(cpu)) {
            goto L_0049750f;
        }
L_004974c2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004974c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004974cau;
        fn_00497650(cpu, 0x00497650u);
        if (__builtin_expect(cpu->eip != 0x004974cau, 0)) cpu_run_trampoline(cpu, 0x004974cau);
L_004974ca: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4d7c80u))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0049750f;
        }
L_004974dc: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x20u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004974e8;
        }
L_004974e4: ;
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        goto L_004974ee;
L_004974e8: ;
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_004974f0;
        }
L_004974ee: ;
        cpu->ebp = (uint32_t)(cpu->esi);
L_004974f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004974f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004974f7u;
        fn_00497650(cpu, 0x00497650u);
        if (__builtin_expect(cpu->eip != 0x004974f7u, 0)) cpu_run_trampoline(cpu, 0x004974f7u);
L_004974f7: ;
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->eax = (uint32_t)(0x30303030u);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
L_0049750f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498ab8(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00498ab8u: goto L_00498ab8;
        case 0x00498ac3u: goto L_00498ac3;
        case 0x00498aceu: goto L_00498ace;
        case 0x00498adcu: goto L_00498adc;
        case 0x00498ae2u: goto L_00498ae2;
        case 0x00498aebu: goto L_00498aeb;
        case 0x00498af2u: goto L_00498af2;
        case 0x00498af6u: goto L_00498af6;
        case 0x00498afbu: goto L_00498afb;
        case 0x00498b02u: goto L_00498b02;
        case 0x00498b05u: goto L_00498b05;
        default: cpu->eip = entry_eip; return;
    }
L_00498ab8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        MEM32(cpu, (cpu->esi + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00498abeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498ac3u;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x00498ac3u, 0)) cpu_run_trampoline(cpu, 0x00498ac3u);
L_00498ac3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        MEM32(cpu, (cpu->eax + 0x6cu)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00498ac9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498aceu;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x00498aceu, 0)) cpu_run_trampoline(cpu, 0x00498aceu);
L_00498ace: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        MEM32(cpu, (cpu->eax + 0x70u)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(0xe06d7363u));
        if (CC_NE(cpu)) {
            goto L_00498b05;
        }
L_00498adc: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x10u)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00498b05;
        }
L_00498ae2: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x14u)), (uint32_t)(0x19930520u));
        if (CC_NE(cpu)) {
            goto L_00498b05;
        }
L_00498aeb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00498b05;
        }
L_00498af2: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00498b05;
        }
L_00498af6: ;
        cpu->last_call_va = 0x00498af6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498afbu;
        fn_0049307a(cpu, 0x0049307au);
        if (__builtin_expect(cpu->eip != 0x00498afbu, 0)) cpu_run_trampoline(cpu, 0x00498afbu);
L_00498afb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00498afdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498b02u;
        fn_00498d60(cpu, 0x00498d60u);
        if (__builtin_expect(cpu->eip != 0x00498b02u, 0)) cpu_run_trampoline(cpu, 0x00498b02u);
L_00498b02: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_00498b05: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00499e00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00499e00u: goto L_00499e00;
        case 0x00499e13u: goto L_00499e13;
        case 0x00499e23u: goto L_00499e23;
        case 0x00499e28u: goto L_00499e28;
        case 0x00499e38u: goto L_00499e38;
        case 0x00499e3du: goto L_00499e3d;
        case 0x00499e4cu: goto L_00499e4c;
        default: cpu->eip = entry_eip; return;
    }
L_00499e00: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        MEM32(cpu, (0x55589cu)) = (uint32_t)(0x0u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xfffffffeu));
        if (CC_NE(cpu)) {
            goto L_00499e23;
        }
L_00499e13: ;
        MEM32(cpu, (0x55589cu)) = (uint32_t)(0x1u);
        cpu_jmp_indirect(cpu, MEM32(cpu, (0x4ab1d0u))); return;
L_00499e23: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xfffffffdu));
        if (CC_NE(cpu)) {
            goto L_00499e38;
        }
L_00499e28: ;
        MEM32(cpu, (0x55589cu)) = (uint32_t)(0x1u);
        cpu_jmp_indirect(cpu, MEM32(cpu, (0x4ab164u))); return;
L_00499e38: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xfffffffcu));
        if (CC_NE(cpu)) {
            goto L_00499e4c;
        }
L_00499e3d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555558u)));
        MEM32(cpu, (0x55589cu)) = (uint32_t)(0x1u);
L_00499e4c: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049b390(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049b390u: goto L_0049b390;
        case 0x0049b395u: goto L_0049b395;
        case 0x0049b39au: goto L_0049b39a;
        case 0x0049b3a0u: goto L_0049b3a0;
        case 0x0049b3aau: goto L_0049b3aa;
        default: cpu->eip = entry_eip; return;
    }
L_0049b390: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x40u));
        if (CC_AE(cpu)) {
            goto L_0049b3aa;
        }
L_0049b395: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x20u));
        if (CC_AE(cpu)) {
            goto L_0049b3a0;
        }
L_0049b39a: ;
        cpu->edx = (uint32_t)(op_shld32(cpu, cpu->edx, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b3a0: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x1fu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b3aa: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049d010(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049d010u: goto L_0049d010;
        case 0x0049d038u: goto L_0049d038;
        case 0x0049d04cu: goto L_0049d04c;
        case 0x0049d060u: goto L_0049d060;
        case 0x0049d067u: goto L_0049d067;
        case 0x0049d06fu: goto L_0049d06f;
        case 0x0049d076u: goto L_0049d076;
        case 0x0049d08bu: goto L_0049d08b;
        case 0x0049d097u: goto L_0049d097;
        case 0x0049d09cu: goto L_0049d09c;
        case 0x0049d0a8u: goto L_0049d0a8;
        case 0x0049d0abu: goto L_0049d0ab;
        case 0x0049d0acu: goto L_0049d0ac;
        case 0x0049d0b6u: goto L_0049d0b6;
        case 0x0049d0c1u: goto L_0049d0c1;
        case 0x0049d0cdu: goto L_0049d0cd;
        case 0x0049d0d1u: goto L_0049d0d1;
        case 0x0049d0dbu: goto L_0049d0db;
        case 0x0049d0e6u: goto L_0049d0e6;
        case 0x0049d0fbu: goto L_0049d0fb;
        default: cpu->eip = entry_eip; return;
    }
L_0049d010: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((cpu->esp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x23u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0049d033u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d038u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d038u, 0)) cpu_run_trampoline(cpu, 0x0049d038u);
L_0049d038: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x8u));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x25u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0049d047u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d04cu;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d04cu, 0)) cpu_run_trampoline(cpu, 0x0049d04cu);
L_0049d04c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->esp + 0x14u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1eu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049d05bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d060u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d060u, 0)) cpu_run_trampoline(cpu, 0x0049d060u);
L_0049d060: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        if (CC_E(cpu)) {
            goto L_0049d06f;
        }
L_0049d067: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049d06f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xdu);
        cpu->last_call_va = 0x0049d071u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d076u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049d076u, 0)) cpu_run_trampoline(cpu, 0x0049d076u);
L_0049d076: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ecx + 0xa8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0049d09c;
        }
L_0049d08b: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x48u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0049d0ac;
        }
L_0049d097: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x48u);
        goto L_0049d0ab;
L_0049d09c: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x68u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0049d0ac;
        }
L_0049d0a8: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x68u);
L_0049d0ab: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_0049d0ac: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049d0c1;
        }
L_0049d0b6: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x1u))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049d0b6;
        }
L_0049d0c1: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x6du);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0049d0d1;
        }
L_0049d0cd: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x6du);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_0049d0d1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049d0e6;
        }
L_0049d0db: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x1u))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049d0db;
        }
L_0049d0e6: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x73u);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x73u);
        MEM8(cpu, (cpu->eax + 0x1u)) = (uint8_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049d0f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d0fbu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d0fbu, 0)) cpu_run_trampoline(cpu, 0x0049d0fbu);
L_0049d0fb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049f290(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049f290u: goto L_0049f290;
        case 0x0049f2a8u: goto L_0049f2a8;
        case 0x0049f2acu: goto L_0049f2ac;
        case 0x0049f2b0u: goto L_0049f2b0;
        case 0x0049f2bau: goto L_0049f2ba;
        case 0x0049f2dau: goto L_0049f2da;
        case 0x0049f2deu: goto L_0049f2de;
        case 0x0049f2e3u: goto L_0049f2e3;
        case 0x0049f2f3u: goto L_0049f2f3;
        case 0x0049f2f7u: goto L_0049f2f7;
        case 0x0049f305u: goto L_0049f305;
        case 0x0049f30cu: goto L_0049f30c;
        case 0x0049f314u: goto L_0049f314;
        case 0x0049f318u: goto L_0049f318;
        case 0x0049f322u: goto L_0049f322;
        case 0x0049f329u: goto L_0049f329;
        case 0x0049f333u: goto L_0049f333;
        case 0x0049f33au: goto L_0049f33a;
        case 0x0049f33fu: goto L_0049f33f;
        case 0x0049f346u: goto L_0049f346;
        case 0x0049f34fu: goto L_0049f34f;
        case 0x0049f356u: goto L_0049f356;
        case 0x0049f359u: goto L_0049f359;
        case 0x0049f35bu: goto L_0049f35b;
        default: cpu->eip = entry_eip; return;
    }
L_0049f290: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((0x555540u));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x8u)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0049f2e3;
        }
L_0049f2a8: ;
        SET_AL(cpu, (uint8_t)(0xffu));
        cpu->eax = (uint32_t)(cpu->eax);
L_0049f2ac: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0049f2de;
        }
L_0049f2b0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp8(cpu, AH(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049f2ac;
        }
L_0049f2ba: ;
        SET_AL(cpu, (uint8_t)(op_sub8(cpu, AL(cpu), (uint8_t)(0x41u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x1au));
        SET_CL(cpu, (uint8_t)(op_sbb8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x20u))));
        SET_AL(cpu, (uint8_t)(op_add8(cpu, AL(cpu), (uint8_t)(CL(cpu)))));
        SET_AL(cpu, (uint8_t)(op_add8(cpu, AL(cpu), (uint8_t)(0x41u))));
        { uint8_t _t = AL(cpu); SET_AL(cpu, (uint8_t)(AH(cpu))); SET_AH(cpu, (uint8_t)(_t)); }
        SET_AL(cpu, (uint8_t)(op_sub8(cpu, AL(cpu), (uint8_t)(0x41u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x1au));
        SET_CL(cpu, (uint8_t)(op_sbb8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x20u))));
        SET_AL(cpu, (uint8_t)(op_add8(cpu, AL(cpu), (uint8_t)(CL(cpu)))));
        SET_AL(cpu, (uint8_t)(op_add8(cpu, AL(cpu), (uint8_t)(0x41u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(AH(cpu)));
        if (CC_E(cpu)) {
            goto L_0049f2ac;
        }
L_0049f2da: ;
        SET_AL(cpu, (uint8_t)(op_sbb8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        SET_AL(cpu, (uint8_t)(op_sbb8(cpu, AL(cpu), (uint8_t)(0xffu))));
L_0049f2de: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(AL(cpu)));
        goto L_0049f35b;
L_0049f2e3: ;
        { uint32_t _a = (0x556b6cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x556b68u)), (uint32_t)(0x0u));
        if (CC_G(cpu)) {
            goto L_0049f2f7;
        }
L_0049f2f3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        goto L_0049f30c;
L_0049f2f7: ;
        { uint32_t _a = (0x556b6cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x13u);
        cpu->last_call_va = 0x0049f300u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f305u;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x0049f305u, 0)) cpu_run_trampoline(cpu, 0x0049f305u);
L_0049f305: ;
        MEM32(cpu, (cpu->esp)) = (uint32_t)(0x1u);
L_0049f30c: ;
        cpu->eax = (uint32_t)(0xffu);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_0049f314: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        if (CC_E(cpu)) {
            goto L_0049f33f;
        }
L_0049f318: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049f314;
        }
L_0049f322: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049f324u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f329u;
        fn_004927b0(cpu, 0x004927b0u);
        if (__builtin_expect(cpu->eip != 0x0049f329u, 0)) cpu_run_trampoline(cpu, 0x0049f329u);
L_0049f329: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x0049f32eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f333u;
        fn_004927b0(cpu, 0x004927b0u);
        if (__builtin_expect(cpu->eip != 0x0049f333u, 0)) cpu_run_trampoline(cpu, 0x0049f333u);
L_0049f333: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049f314;
        }
L_0049f33a: ;
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
L_0049f33f: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eax = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        if (CC_NE(cpu)) {
            goto L_0049f34f;
        }
L_0049f346: ;
        { uint32_t _a = (0x556b6cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        goto L_0049f359;
L_0049f34f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x13u);
        cpu->last_call_va = 0x0049f351u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f356u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049f356u, 0)) cpu_run_trampoline(cpu, 0x0049f356u);
L_0049f356: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049f359: ;
        cpu->eax = (uint32_t)(cpu->ebx);
L_0049f35b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0b70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a0b70u: goto L_004a0b70;
        case 0x004a0b7du: goto L_004a0b7d;
        case 0x004a0b8cu: goto L_004a0b8c;
        default: cpu->eip = entry_eip; return;
    }
L_004a0b70: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->esp + 0x4u));
        cpu->last_call_va = 0x004a0b78u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0b7du;
        fn_004a0b90(cpu, 0x004a0b90u);
        if (__builtin_expect(cpu->eip != 0x004a0b7du, 0)) cpu_run_trampoline(cpu, 0x004a0b7du);
L_004a0b7d: ;
        cpu->eax = (uint32_t)((cpu->esp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4acea0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a0b87u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0b8cu;
        fn_004a8ad0(cpu, 0x004a8ad0u);
        if (__builtin_expect(cpu->eip != 0x004a0b8cu, 0)) cpu_run_trampoline(cpu, 0x004a0b8cu);
L_004a0b8c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a14b4(CPU* cpu, uint32_t entry_eip) {
L_004a14b4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a1f46(CPU* cpu, uint32_t entry_eip) {
L_004a1f46: ;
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

void fn_004a29b5(CPU* cpu, uint32_t entry_eip) {
L_004a29b5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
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
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a3463(CPU* cpu, uint32_t entry_eip) {
L_004a3463: ;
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

void fn_004a3f69(CPU* cpu, uint32_t entry_eip) {
L_004a3f69: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a4931(CPU* cpu, uint32_t entry_eip) {
L_004a4931: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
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

void fn_004a52fc(CPU* cpu, uint32_t entry_eip) {
L_004a52fc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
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

void fn_004a61cc(CPU* cpu, uint32_t entry_eip) {
L_004a61cc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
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

void fn_004a698c(CPU* cpu, uint32_t entry_eip) {
L_004a698c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a7121(CPU* cpu, uint32_t entry_eip) {
L_004a7121: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi))));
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

void fn_004a78e9(CPU* cpu, uint32_t entry_eip) {
L_004a78e9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi))));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a7ff1(CPU* cpu, uint32_t entry_eip) {
L_004a7ff1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a8625(CPU* cpu, uint32_t entry_eip) {
L_004a8625: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9ae6(CPU* cpu, uint32_t entry_eip) {
L_004a9ae6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x260u)));
        cpu->eip = 0x0044bf40u; fn_0044bf40(cpu, 0x0044bf40u); return;
}

void fn_004a9cab(CPU* cpu, uint32_t entry_eip) {
L_004a9cab: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x8u)));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_004a9ea0(CPU* cpu, uint32_t entry_eip) {
L_004a9ea0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x0044e8b0u; fn_0044e8b0(cpu, 0x0044e8b0u); return;
}

void fn_004aa058(CPU* cpu, uint32_t entry_eip) {
L_004aa058: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xe0u)));
        cpu->eip = 0x0044b620u; fn_0044b620(cpu, 0x0044b620u); return;
}

void fn_004aa1f0(CPU* cpu, uint32_t entry_eip) {
L_004aa1f0: ;
        cpu->eax = (uint32_t)(0x4acfe8u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

