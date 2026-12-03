#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_004014b0(CPU* cpu, uint32_t entry_eip) {
L_004014b0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x24u);
        cpu->eip = 0x00404190u; fn_00404190(cpu, 0x00404190u); return;
}

void fn_00402660(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402660u: goto L_00402660;
        case 0x00402691u: goto L_00402691;
        case 0x00402697u: goto L_00402697;
        case 0x004026a0u: goto L_004026a0;
        case 0x004026abu: goto L_004026ab;
        case 0x004026aeu: goto L_004026ae;
        case 0x004026c1u: goto L_004026c1;
        default: cpu->eip = entry_eip; return;
    }
L_00402660: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)((cpu->edx + 0x10u));
        if (CC_E(cpu)) {
            goto L_004026c1;
        }
L_00402691: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x10u))));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->esi);
L_00402697: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004026ae;
        }
L_004026a0: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        SET_CL(cpu, (uint8_t)(op_add8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004026a0;
        }
L_004026ab: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_004026ae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_00402697;
        }
L_004026c1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_004035f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004035f0u: goto L_004035f0;
        case 0x0040360bu: goto L_0040360b;
        case 0x0040361eu: goto L_0040361e;
        case 0x00403631u: goto L_00403631;
        case 0x0040363eu: goto L_0040363e;
        case 0x0040364eu: goto L_0040364e;
        case 0x0040365cu: goto L_0040365c;
        case 0x00403661u: goto L_00403661;
        case 0x00403675u: goto L_00403675;
        case 0x0040368bu: goto L_0040368b;
        case 0x004036deu: goto L_004036de;
        default: cpu->eip = entry_eip; return;
    }
L_004035f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00403675;
        }
L_0040360b: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        if (CC_E(cpu)) {
            goto L_0040363e;
        }
L_0040361e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x30u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040362cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403631u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x00403631u, 0)) cpu_run_trampoline(cpu, 0x00403631u);
L_00403631: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        goto L_0040365c;
L_0040363e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x30u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00403649u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040364eu;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0040364eu, 0)) cpu_run_trampoline(cpu, 0x0040364eu);
L_0040364e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x168u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
L_0040365c: ;
        cpu->last_call_va = 0x0040365cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403661u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00403661u, 0)) cpu_run_trampoline(cpu, 0x00403661u);
L_00403661: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00403675: ;
        SET_CX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu)))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x1a0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00403686u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040368bu;
        fn_0043edb0(cpu, 0x0043edb0u);
        if (__builtin_expect(cpu->eip != 0x0040368bu, 0)) cpu_run_trampoline(cpu, 0x0040368bu);
L_0040368b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(0x40000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x168u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x100000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4035d0u);
        cpu->last_call_va = 0x004036d9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004036deu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x004036deu, 0)) cpu_run_trampoline(cpu, 0x004036deu);
L_004036de: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405340(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405340u: goto L_00405340;
        case 0x00405359u: goto L_00405359;
        case 0x00405362u: goto L_00405362;
        case 0x00405367u: goto L_00405367;
        case 0x00405370u: goto L_00405370;
        case 0x00405377u: goto L_00405377;
        case 0x00405381u: goto L_00405381;
        case 0x00405393u: goto L_00405393;
        case 0x00405399u: goto L_00405399;
        default: cpu->eip = entry_eip; return;
    }
L_00405340: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff70u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->edx);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        if (CC_E(cpu)) {
            goto L_00405399;
        }
L_00405359: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
L_00405362: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x8u)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00405377;
        }
L_00405367: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff70u));
        if (CC_NE(cpu)) {
            goto L_00405362;
        }
L_00405370: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00405377: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->edi = (uint32_t)((cpu->eax + 0x14u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00405399;
        }
L_00405381: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0040538eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405393u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00405393u, 0)) cpu_run_trampoline(cpu, 0x00405393u);
L_00405393: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00405381;
        }
L_00405399: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405ea0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405ea0u: goto L_00405ea0;
        case 0x00405eaeu: goto L_00405eae;
        case 0x00405eb4u: goto L_00405eb4;
        case 0x00405eb9u: goto L_00405eb9;
        case 0x00405ebeu: goto L_00405ebe;
        case 0x00405ed9u: goto L_00405ed9;
        case 0x00405edeu: goto L_00405ede;
        case 0x00405ee0u: goto L_00405ee0;
        case 0x00405ee5u: goto L_00405ee5;
        case 0x00405eecu: goto L_00405eec;
        case 0x00405eedu: goto L_00405eed;
        default: cpu->eip = entry_eip; return;
    }
L_00405ea0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00405eed;
        }
L_00405eae: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(0x405e00u);
L_00405eb4: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x1cu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00405ee5;
        }
L_00405eb9: ;
        cpu->last_call_va = 0x00405eb9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405ebeu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00405ebeu, 0)) cpu_run_trampoline(cpu, 0x00405ebeu);
L_00405ebe: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00405ee0;
        }
L_00405ed9: ;
        cpu->last_call_va = 0x00405ed9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405edeu;
        fn_004209a0(cpu, 0x004209a0u);
        if (__builtin_expect(cpu->eip != 0x00405edeu, 0)) cpu_run_trampoline(cpu, 0x00405edeu);
L_00405ede: ;
        goto L_00405ee5;
L_00405ee0: ;
        cpu->last_call_va = 0x00405ee0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405ee5u;
        fn_004209b0(cpu, 0x004209b0u);
        if (__builtin_expect(cpu->eip != 0x00405ee5u, 0)) cpu_run_trampoline(cpu, 0x00405ee5u);
L_00405ee5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00405eb4;
        }
L_00405eec: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
L_00405eed: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00406ac0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406ac0u: goto L_00406ac0;
        case 0x00406ad5u: goto L_00406ad5;
        case 0x00406ad9u: goto L_00406ad9;
        case 0x00406af7u: goto L_00406af7;
        case 0x00406afcu: goto L_00406afc;
        case 0x00406b20u: goto L_00406b20;
        case 0x00406b33u: goto L_00406b33;
        default: cpu->eip = entry_eip; return;
    }
L_00406ac0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e0e2cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e48u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00406afc;
        }
L_00406ad5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00406af7;
        }
L_00406ad9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e0e4cu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->last_call_va = 0x00406af2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406af7u;
        fn_00402740(cpu, 0x00402740u);
        if (__builtin_expect(cpu->eip != 0x00406af7u, 0)) cpu_run_trampoline(cpu, 0x00406af7u);
L_00406af7: ;
        cpu->eip = 0x004069f0u; fn_004069f0(cpu, 0x004069f0u); return;
L_00406afc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xeu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000005u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1au);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x64u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x20u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x00406b1bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406b20u;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x00406b20u, 0)) cpu_run_trampoline(cpu, 0x00406b20u);
L_00406b20: ;
        cpu->edx = (uint32_t)(0x406a20u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4e0e4cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00406b2eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406b33u;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x00406b33u, 0)) cpu_run_trampoline(cpu, 0x00406b33u);
L_00406b33: ;
        MEM32(cpu, (0x4e0e48u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004078e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004078e0u: goto L_004078e0;
        case 0x004078f4u: goto L_004078f4;
        case 0x0040790du: goto L_0040790d;
        case 0x0040791fu: goto L_0040791f;
        case 0x0040792au: goto L_0040792a;
        case 0x00407934u: goto L_00407934;
        case 0x0040793bu: goto L_0040793b;
        case 0x0040793du: goto L_0040793d;
        case 0x00407946u: goto L_00407946;
        case 0x0040796eu: goto L_0040796e;
        case 0x00407979u: goto L_00407979;
        case 0x00407985u: goto L_00407985;
        case 0x0040798au: goto L_0040798a;
        case 0x00407995u: goto L_00407995;
        case 0x00407999u: goto L_00407999;
        case 0x004079a1u: goto L_004079a1;
        case 0x004079a6u: goto L_004079a6;
        case 0x004079b0u: goto L_004079b0;
        case 0x004079beu: goto L_004079be;
        case 0x004079c3u: goto L_004079c3;
        case 0x004079d6u: goto L_004079d6;
        case 0x004079dbu: goto L_004079db;
        case 0x004079e1u: goto L_004079e1;
        case 0x004079e6u: goto L_004079e6;
        case 0x004079ebu: goto L_004079eb;
        case 0x004079f0u: goto L_004079f0;
        case 0x004079f7u: goto L_004079f7;
        case 0x004079ffu: goto L_004079ff;
        case 0x00407a11u: goto L_00407a11;
        case 0x00407a13u: goto L_00407a13;
        default: cpu->eip = entry_eip; return;
    }
L_004078e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00407a13;
        }
L_004078f4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00407908u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040790du;
        fn_0046f690(cpu, 0x0046f690u);
        if (__builtin_expect(cpu->eip != 0x0040790du, 0)) cpu_run_trampoline(cpu, 0x0040790du);
L_0040790d: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(0x4du);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040791au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040791fu;
        fn_0046f5c0(cpu, 0x0046f5c0u);
        if (__builtin_expect(cpu->eip != 0x0040791fu, 0)) cpu_run_trampoline(cpu, 0x0040791fu);
L_0040791f: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00407946;
        }
L_0040792a: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0040792fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407934u;
        fn_0046f5c0(cpu, 0x0046f5c0u);
        if (__builtin_expect(cpu->eip != 0x00407934u, 0)) cpu_run_trampoline(cpu, 0x00407934u);
L_00407934: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_BE(cpu)) {
            goto L_0040793d;
        }
L_0040793b: ;
        cpu->edi = (uint32_t)(cpu->eax);
L_0040793d: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0040792a;
        }
L_00407946: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x5cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        if (CC_E(cpu)) {
            goto L_00407979;
        }
L_0040796e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        goto L_00407985;
L_00407979: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x44u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x10u)));
L_00407985: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_00407995;
        }
L_0040798a: ;
        cpu->esi = (uint32_t)(0xfffffffeu);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        goto L_004079a1;
L_00407995: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_AE(cpu)) {
            goto L_004079a1;
        }
L_00407999: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)((cpu->eax + cpu->esi + 0xfffffffdu));
L_004079a1: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_004079be;
        }
L_004079a6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004079ff;
        }
L_004079b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->edx = (uint32_t)((cpu->edx + cpu->ecx + 0x4u));
        goto L_004079ff;
L_004079be: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_004079d6;
        }
L_004079c3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        goto L_004079ff;
L_004079d6: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_004079e1;
        }
L_004079db: ;
        cpu->edx = (uint32_t)((cpu->edx + cpu->ebx + 0x4u));
        goto L_004079ff;
L_004079e1: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_004079eb;
        }
L_004079e6: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        goto L_004079ff;
L_004079eb: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004079ff;
        }
L_004079f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_A(cpu)) {
            goto L_004079ff;
        }
L_004079f7: ;
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
L_004079ff: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->last_call_va = 0x00407a0cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407a11u;
        fn_00402740(cpu, 0x00402740u);
        if (__builtin_expect(cpu->eip != 0x00407a11u, 0)) cpu_run_trampoline(cpu, 0x00407a11u);
L_00407a11: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00407a13: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00408930(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408930u: goto L_00408930;
        case 0x00408944u: goto L_00408944;
        case 0x0040894bu: goto L_0040894b;
        default: cpu->eip = entry_eip; return;
    }
L_00408930: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xb8u)));
        op_cmp8(cpu, MEM8(cpu, (cpu->ecx)), (uint8_t)(0xccu));
        if (CC_NE(cpu)) {
            goto L_0040894b;
        }
L_00408944: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax + 0xb8u)) = (uint32_t)(cpu->ecx);
L_0040894b: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00409e80(CPU* cpu, uint32_t entry_eip) {
L_00409e80: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x1eu);
        cpu->eip = 0x00404190u; fn_00404190(cpu, 0x00404190u); return;
}

void fn_0040d740(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040d740u: goto L_0040d740;
        case 0x0040d74fu: goto L_0040d74f;
        case 0x0040d750u: goto L_0040d750;
        case 0x0040d75au: goto L_0040d75a;
        case 0x0040d763u: goto L_0040d763;
        case 0x0040d765u: goto L_0040d765;
        case 0x0040d7c8u: goto L_0040d7c8;
        case 0x0040d7d5u: goto L_0040d7d5;
        case 0x0040d7d6u: goto L_0040d7d6;
        default: cpu->eip = entry_eip; return;
    }
L_0040d740: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->ecx + 0x4u));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0040d7d6;
        }
L_0040d74f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
L_0040d750: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5418a8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040d763;
        }
L_0040d75a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (0x5418a8u)) = (uint32_t)(cpu->eax);
        goto L_0040d765;
L_0040d763: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0040d765: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x541890u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x541890u);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x541890u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x541890u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1eu))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 8u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x4u))));
        cpu->last_call_va = 0x0040d7c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040d7c8u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040d7c8u, 0)) cpu_run_trampoline(cpu, 0x0040d7c8u);
L_0040d7c8: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x8u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0040d750;
        }
L_0040d7d5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0040d7d6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00410eb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00410eb0u: goto L_00410eb0;
        case 0x00410ebdu: goto L_00410ebd;
        default: cpu->eip = entry_eip; return;
    }
L_00410eb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00410eb8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410ebdu;
        fn_00410da0(cpu, 0x00410da0u);
        if (__builtin_expect(cpu->eip != 0x00410ebdu, 0)) cpu_run_trampoline(cpu, 0x00410ebdu);
L_00410ebd: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00412db0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00412db0u: goto L_00412db0;
        case 0x00412dbcu: goto L_00412dbc;
        case 0x00412dc1u: goto L_00412dc1;
        case 0x00412dccu: goto L_00412dcc;
        case 0x00412dceu: goto L_00412dce;
        case 0x00412decu: goto L_00412dec;
        case 0x00412df8u: goto L_00412df8;
        case 0x00412e04u: goto L_00412e04;
        case 0x00412e10u: goto L_00412e10;
        case 0x00412e1fu: goto L_00412e1f;
        default: cpu->eip = entry_eip; return;
    }
L_00412db0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(0x4e3768u);
L_00412dbc: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00412e10;
        }
L_00412dc1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00412dec;
        }
L_00412dcc: ;
        cpu->eax = (uint32_t)(cpu->ebx);
L_00412dce: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM8(cpu, (cpu->edx + cpu->eax + 0x3a2u)) = (uint8_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x7c8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00412dce;
        }
L_00412dec: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00412df3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412df8u;
        fn_00412e30(cpu, 0x00412e30u);
        if (__builtin_expect(cpu->eip != 0x00412df8u, 0)) cpu_run_trampoline(cpu, 0x00412df8u);
L_00412df8: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00412dffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412e04u;
        fn_00412e30(cpu, 0x00412e30u);
        if (__builtin_expect(cpu->eip != 0x00412e04u, 0)) cpu_run_trampoline(cpu, 0x00412e04u);
L_00412e04: ;
        cpu->edx = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00412e0bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412e10u;
        fn_00412e30(cpu, 0x00412e30u);
        if (__builtin_expect(cpu->eip != 0x00412e10u, 0)) cpu_run_trampoline(cpu, 0x00412e10u);
L_00412e10: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x78u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4e378cu));
        if (CC_L(cpu)) {
            goto L_00412dbc;
        }
L_00412e1f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004196e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004196e0u: goto L_004196e0;
        case 0x004196efu: goto L_004196ef;
        case 0x004196f4u: goto L_004196f4;
        case 0x004196fbu: goto L_004196fb;
        default: cpu->eip = entry_eip; return;
    }
L_004196e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x89u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_004196fb;
        }
L_004196ef: ;
        cpu->last_call_va = 0x004196efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004196f4u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004196f4u, 0)) cpu_run_trampoline(cpu, 0x004196f4u);
L_004196f4: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004196f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004196fbu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x004196fbu, 0)) cpu_run_trampoline(cpu, 0x004196fbu);
L_004196fb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041ad60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041ad60u: goto L_0041ad60;
        case 0x0041ad75u: goto L_0041ad75;
        case 0x0041ad82u: goto L_0041ad82;
        case 0x0041ad8cu: goto L_0041ad8c;
        case 0x0041ad90u: goto L_0041ad90;
        case 0x0041ad99u: goto L_0041ad99;
        case 0x0041ada2u: goto L_0041ada2;
        case 0x0041ada9u: goto L_0041ada9;
        case 0x0041adabu: goto L_0041adab;
        case 0x0041adafu: goto L_0041adaf;
        case 0x0041adb7u: goto L_0041adb7;
        case 0x0041adcbu: goto L_0041adcb;
        default: cpu->eip = entry_eip; return;
    }
L_0041ad60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041adab;
        }
L_0041ad75: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041adab;
        }
L_0041ad82: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041adab;
        }
L_0041ad8c: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041adab;
        }
L_0041ad90: ;
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0xcu)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0041ada9;
        }
L_0041ad99: ;
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0xcu)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0041ada9;
        }
L_0041ada2: ;
        cpu->edx = (uint32_t)(0x1u);
        goto L_0041adab;
L_0041ada9: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_0041adab: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0041adcb;
        }
L_0041adaf: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0041adb2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041adb7u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0041adb7u, 0)) cpu_run_trampoline(cpu, 0x0041adb7u);
L_0041adb7: ;
        cpu->edx = (uint32_t)(0xacu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->last_call_va = 0x0041adc6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041adcbu;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0041adcbu, 0)) cpu_run_trampoline(cpu, 0x0041adcbu);
L_0041adcb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x41ac30u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041cbf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041cbf0u: goto L_0041cbf0;
        case 0x0041cbfau: goto L_0041cbfa;
        case 0x0041cc0bu: goto L_0041cc0b;
        case 0x0041cc17u: goto L_0041cc17;
        default: cpu->eip = entry_eip; return;
    }
L_0041cbf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041cbf5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cbfau;
        fn_0041c600(cpu, 0x0041c600u);
        if (__builtin_expect(cpu->eip != 0x0041cbfau, 0)) cpu_run_trampoline(cpu, 0x0041cbfau);
L_0041cbfa: ;
        cpu->edx = (uint32_t)(0x4afea8u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b02f0u);
        cpu->last_call_va = 0x0041cc06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cc0bu;
        fn_0041c130(cpu, 0x0041c130u);
        if (__builtin_expect(cpu->eip != 0x0041cc0bu, 0)) cpu_run_trampoline(cpu, 0x0041cc0bu);
L_0041cc0b: ;
        cpu->ecx = (uint32_t)(0x4cca20u);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041cc12u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cc17u;
        fn_0041c600(cpu, 0x0041c600u);
        if (__builtin_expect(cpu->eip != 0x0041cc17u, 0)) cpu_run_trampoline(cpu, 0x0041cc17u);
L_0041cc17: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041e980(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041e980u: goto L_0041e980;
        case 0x0041e9a7u: goto L_0041e9a7;
        case 0x0041e9adu: goto L_0041e9ad;
        case 0x0041e9d6u: goto L_0041e9d6;
        case 0x0041e9e0u: goto L_0041e9e0;
        default: cpu->eip = entry_eip; return;
    }
L_0041e980: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3910u);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3920u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x41e9f0u);
        cpu->ecx = (uint32_t)(0x8fu);
        cpu->last_call_va = 0x0041e9a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e9a7u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0041e9a7u, 0)) cpu_run_trampoline(cpu, 0x0041e9a7u);
L_0041e9a7: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041e9e0;
        }
L_0041e9ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->edx = (uint32_t)(0x2c0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x80000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xdcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5531d0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041e9d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e9d6u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0041e9d6u, 0)) cpu_run_trampoline(cpu, 0x0041e9d6u);
L_0041e9d6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(0x471b50u);
L_0041e9e0: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042005c(CPU* cpu, uint32_t entry_eip) {
L_0042005c: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u))));
        cpu->eip = 0x0042005fu; fn_0042005f(cpu, 0x0042005fu); return;
}

void fn_00420ad0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420ad0u: goto L_00420ad0;
        case 0x00420addu: goto L_00420add;
        case 0x00420ae2u: goto L_00420ae2;
        case 0x00420aeau: goto L_00420aea;
        case 0x00420afcu: goto L_00420afc;
        case 0x00420b0fu: goto L_00420b0f;
        default: cpu->eip = entry_eip; return;
    }
L_00420ad0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1e0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00420ae2;
        }
L_00420add: ;
        cpu->ecx = (uint32_t)(0x4b2228u);
L_00420ae2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00420ae5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420aeau;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x00420aeau, 0)) cpu_run_trampoline(cpu, 0x00420aeau);
L_00420aea: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffe20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2414u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00420af7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420afcu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00420afcu, 0)) cpu_run_trampoline(cpu, 0x00420afcu);
L_00420afc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)(0x4b2438u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe20u));
        cpu->last_call_va = 0x00420b0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420b0fu;
        fn_00421910(cpu, 0x00421910u);
        if (__builtin_expect(cpu->eip != 0x00420b0fu, 0)) cpu_run_trampoline(cpu, 0x00420b0fu);
L_00420b0f: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004219e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004219e0u: goto L_004219e0;
        case 0x004219edu: goto L_004219ed;
        case 0x00421a01u: goto L_00421a01;
        default: cpu->eip = entry_eip; return;
    }
L_004219e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004219e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004219edu;
        fn_004917a0(cpu, 0x004917a0u);
        if (__builtin_expect(cpu->eip != 0x004219edu, 0)) cpu_run_trampoline(cpu, 0x004219edu);
L_004219ed: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + (cpu->eax * 4u) + 0xcu))));
        cpu->last_call_va = 0x004219fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421a01u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00421a01u, 0)) cpu_run_trampoline(cpu, 0x00421a01u);
L_00421a01: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00423380(CPU* cpu, uint32_t entry_eip) {
L_00423380: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0650u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00424c20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00424c20u: goto L_00424c20;
        case 0x00424c28u: goto L_00424c28;
        case 0x00424c35u: goto L_00424c35;
        default: cpu->eip = entry_eip; return;
    }
L_00424c20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00424c23u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424c28u;
        fn_0041c8d0(cpu, 0x0041c8d0u);
        if (__builtin_expect(cpu->eip != 0x00424c28u, 0)) cpu_run_trampoline(cpu, 0x00424c28u);
L_00424c28: ;
        cpu->edx = (uint32_t)(0x4b4160u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00424c30u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424c35u;
        fn_00424740(cpu, 0x00424740u);
        if (__builtin_expect(cpu->eip != 0x00424c35u, 0)) cpu_run_trampoline(cpu, 0x00424c35u);
L_00424c35: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00425c90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00425c90u: goto L_00425c90;
        case 0x00425ca2u: goto L_00425ca2;
        case 0x00425ca7u: goto L_00425ca7;
        case 0x00425cb1u: goto L_00425cb1;
        case 0x00425cb9u: goto L_00425cb9;
        case 0x00425cbcu: goto L_00425cbc;
        case 0x00425cbfu: goto L_00425cbf;
        case 0x00425cc4u: goto L_00425cc4;
        case 0x00425cdbu: goto L_00425cdb;
        case 0x00425ce0u: goto L_00425ce0;
        case 0x00425cf6u: goto L_00425cf6;
        case 0x00425cfbu: goto L_00425cfb;
        case 0x00425d0fu: goto L_00425d0f;
        case 0x00425d12u: goto L_00425d12;
        case 0x00425d24u: goto L_00425d24;
        case 0x00425d2bu: goto L_00425d2b;
        case 0x00425d31u: goto L_00425d31;
        default: cpu->eip = entry_eip; return;
    }
L_00425c90: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d54u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp16(cpu, CX(cpu), (uint16_t)(0xffffu));
        if (CC_E(cpu)) {
            goto L_00425d31;
        }
L_00425ca2: ;
        cpu->last_call_va = 0x00425ca2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425ca7u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00425ca7u, 0)) cpu_run_trampoline(cpu, 0x00425ca7u);
L_00425ca7: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00425d31;
        }
L_00425cb1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_00425cf6;
        }
L_00425cb9: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_00425cdb;
        }
L_00425cbc: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00425d12;
        }
L_00425cbf: ;
        cpu->last_call_va = 0x00425cbfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425cc4u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00425cc4u, 0)) cpu_run_trampoline(cpu, 0x00425cc4u);
L_00425cc4: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, ((cpu->ecx * 4u) + 0x551b78u))));
        goto L_00425d0f;
L_00425cdb: ;
        cpu->last_call_va = 0x00425cdbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425ce0u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00425ce0u, 0)) cpu_run_trampoline(cpu, 0x00425ce0u);
L_00425ce0: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b2cu)));
        goto L_00425d0f;
L_00425cf6: ;
        cpu->last_call_va = 0x00425cf6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425cfbu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00425cfbu, 0)) cpu_run_trampoline(cpu, 0x00425cfbu);
L_00425cfb: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b24u)));
L_00425d0f: ;
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->edx);
L_00425d12: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00425d1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425d24u;
        fn_00407a20(cpu, 0x00407a20u);
        if (__builtin_expect(cpu->eip != 0x00425d24u, 0)) cpu_run_trampoline(cpu, 0x00425d24u);
L_00425d24: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00425d26u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425d2bu;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00425d2bu, 0)) cpu_run_trampoline(cpu, 0x00425d2bu);
L_00425d2b: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00425cb1;
        }
L_00425d31: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00428710(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00428710u: goto L_00428710;
        case 0x0042871fu: goto L_0042871f;
        case 0x00428722u: goto L_00428722;
        default: cpu->eip = entry_eip; return;
    }
L_00428710: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a74u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5a68u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        if (CC_NE(cpu)) {
            goto L_00428722;
        }
L_0042871f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00428722: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x24924925u);
        op_mul32(cpu, cpu->esi);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x6u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042a9e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042a9e0u: goto L_0042a9e0;
        case 0x0042a9eau: goto L_0042a9ea;
        case 0x0042aa07u: goto L_0042aa07;
        case 0x0042aa10u: goto L_0042aa10;
        case 0x0042aa35u: goto L_0042aa35;
        default: cpu->eip = entry_eip; return;
    }
L_0042a9e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06ccu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042aa35;
        }
L_0042a9ea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->last_call_va = 0x0042aa02u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042aa07u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0042aa07u, 0)) cpu_run_trampoline(cpu, 0x0042aa07u);
L_0042aa07: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f06ccu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0042aa35;
        }
L_0042aa10: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x20u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0042aa35: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042c810(CPU* cpu, uint32_t entry_eip) {
L_0042c810: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        { uint32_t _a = (cpu->ecx + 0x1cu); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xadu)); MEM8(cpu, _a) = _v; }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0042d880(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d880u: goto L_0042d880;
        case 0x0042d88fu: goto L_0042d88f;
        case 0x0042d896u: goto L_0042d896;
        case 0x0042d898u: goto L_0042d898;
        case 0x0042d8a2u: goto L_0042d8a2;
        default: cpu->eip = entry_eip; return;
    }
L_0042d880: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0af8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f0af8u));
        if (CC_E(cpu)) {
            goto L_0042d8a2;
        }
L_0042d88f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042d898;
        }
L_0042d896: ;
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0042d896u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d898u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042d898u, 0)) cpu_run_trampoline(cpu, 0x0042d898u); }
L_0042d898: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f0af8u));
        if (CC_NE(cpu)) {
            goto L_0042d88f;
        }
L_0042d8a2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042ea50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042ea50u: goto L_0042ea50;
        case 0x0042ea68u: goto L_0042ea68;
        case 0x0042ea70u: goto L_0042ea70;
        case 0x0042ea7bu: goto L_0042ea7b;
        case 0x0042ea7cu: goto L_0042ea7c;
        default: cpu->eip = entry_eip; return;
    }
L_0042ea50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x46u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042ea7c;
        }
L_0042ea68: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x17u));
        if (CC_E(cpu)) {
            goto L_0042ea7c;
        }
L_0042ea70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042ea76u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ea7bu;
        fn_00403960(cpu, 0x00403960u);
        if (__builtin_expect(cpu->eip != 0x0042ea7bu, 0)) cpu_run_trampoline(cpu, 0x0042ea7bu);
L_0042ea7b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0042ea7c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0043005b(CPU* cpu, uint32_t entry_eip) {
L_0043005b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0c28u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffd0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eip = 0x00430065u; fn_00430065(cpu, 0x00430065u); return;
}

void fn_004320f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004320f0u: goto L_004320f0;
        case 0x00432107u: goto L_00432107;
        case 0x00432110u: goto L_00432110;
        case 0x00432126u: goto L_00432126;
        case 0x00432147u: goto L_00432147;
        case 0x0043214cu: goto L_0043214c;
        default: cpu->eip = entry_eip; return;
    }
L_004320f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x431c70u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00432102u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432107u;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x00432107u, 0)) cpu_run_trampoline(cpu, 0x00432107u);
L_00432107: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f10b8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0043214c;
        }
L_00432110: ;
        { uint32_t _a = (cpu->eax + 0x1cu); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfffdu)); MEM16(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f10b8u)));
        cpu->edx = (uint32_t)(0x10u);
        cpu->last_call_va = 0x00432121u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432126u;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x00432126u, 0)) cpu_run_trampoline(cpu, 0x00432126u);
L_00432126: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->eax + 0x8u)) = (uint16_t)(CX(cpu));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f10b8u)));
        MEM32(cpu, (cpu->ecx + 0x3cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00432142u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432147u;
        fn_00432170(cpu, 0x00432170u);
        if (__builtin_expect(cpu->eip != 0x00432147u, 0)) cpu_run_trampoline(cpu, 0x00432147u);
L_00432147: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f10b8u)));
L_0043214c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00433a10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00433a10u: goto L_00433a10;
        case 0x00433a52u: goto L_00433a52;
        default: cpu->eip = entry_eip; return;
    }
L_00433a10: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM16(cpu, (0x4f2540u)) = (uint16_t)(AX(cpu));
        MEM8(cpu, (0x4f1268u)) = (uint8_t)(0x1u);
        MEM8(cpu, (0x4f1270u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (0x4f1278u)) = (uint8_t)(0xffu);
        MEM32(cpu, (0x4f127cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f263cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f2638u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (0x4f1274u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (0x4b6d60u)) = (uint8_t)(0xffu);
        MEM32(cpu, (0x4f63e8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00433a4du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433a52u;
        fn_00420a80(cpu, 0x00420a80u);
        if (__builtin_expect(cpu->eip != 0x00433a52u, 0)) cpu_run_trampoline(cpu, 0x00433a52u);
L_00433a52: ;
        cpu->eip = 0x004340d0u; fn_004340d0(cpu, 0x004340d0u); return;
}

void fn_004341d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004341d0u: goto L_004341d0;
        case 0x004341e2u: goto L_004341e2;
        case 0x004341f1u: goto L_004341f1;
        case 0x004341fcu: goto L_004341fc;
        case 0x0043420bu: goto L_0043420b;
        case 0x0043421fu: goto L_0043421f;
        case 0x00434227u: goto L_00434227;
        case 0x0043422du: goto L_0043422d;
        default: cpu->eip = entry_eip; return;
    }
L_004341d0: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_004341fc;
        }
L_004341e2: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004341fc;
        }
L_004341f1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_004341fc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->ecx = (uint32_t)(0x4f63f0u);
        cpu->last_call_va = 0x00434206u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043420bu;
        fn_0041c500(cpu, 0x0041c500u);
        if (__builtin_expect(cpu->eip != 0x0043420bu, 0)) cpu_run_trampoline(cpu, 0x0043420bu);
L_0043420b: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0043422d;
        }
L_0043421f: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_0043422d;
        }
L_00434227: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_0043422d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00436bd0(CPU* cpu, uint32_t entry_eip) {
L_00436bd0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6810u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00438500(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00438500u: goto L_00438500;
        case 0x00438508u: goto L_00438508;
        case 0x00438529u: goto L_00438529;
        case 0x00438531u: goto L_00438531;
        case 0x0043854fu: goto L_0043854f;
        case 0x0043855bu: goto L_0043855b;
        case 0x00438567u: goto L_00438567;
        case 0x0043856cu: goto L_0043856c;
        case 0x00438574u: goto L_00438574;
        case 0x0043857bu: goto L_0043857b;
        default: cpu->eip = entry_eip; return;
    }
L_00438500: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00438503u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438508u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x00438508u, 0)) cpu_run_trampoline(cpu, 0x00438508u);
L_00438508: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x28u);
        op_idiv32(cpu, cpu->ecx);
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(((cpu->edx * 8u) + 0x5dcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00438524u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438529u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00438529u, 0)) cpu_run_trampoline(cpu, 0x00438529u);
L_00438529: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00438531;
L_00438531: ;
        cpu->eax = (uint32_t)(0x95217cb1u);
        cpu->ecx = (uint32_t)(0x7u);
        op_mul32(cpu, MEM32(cpu, (0x4f6838u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x15u)));
        op_div32(cpu, cpu->ecx);
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_0043854f;
L_0043854f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b7c40u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_0043855b;
L_0043855b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x800u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00438562u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438567u;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x00438567u, 0)) cpu_run_trampoline(cpu, 0x00438567u);
L_00438567: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_0043856c;
L_0043856c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->last_call_va = 0x0043856fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438574u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00438574u, 0)) cpu_run_trampoline(cpu, 0x00438574u);
L_00438574: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00438576u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043857bu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0043857bu, 0)) cpu_run_trampoline(cpu, 0x0043857bu);
L_0043857b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043afa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043afa0u: goto L_0043afa0;
        case 0x0043afafu: goto L_0043afaf;
        case 0x0043afb9u: goto L_0043afb9;
        case 0x0043afccu: goto L_0043afcc;
        case 0x0043afdfu: goto L_0043afdf;
        case 0x0043b009u: goto L_0043b009;
        default: cpu->eip = entry_eip; return;
    }
L_0043afa0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6878u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f6878u));
        if (CC_E(cpu)) {
            goto L_0043afb9;
        }
L_0043afaf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f6878u));
        if (CC_NE(cpu)) {
            goto L_0043afaf;
        }
L_0043afb9: ;
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->eax = (uint32_t)(((cpu->eax * 4u) + 0x4u));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043afc7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043afccu;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x0043afccu, 0)) cpu_run_trampoline(cpu, 0x0043afccu);
L_0043afcc: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6878u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4f6878u));
        cpu->edx = (uint32_t)((cpu->eax + 0x4u));
        if (CC_E(cpu)) {
            goto L_0043b009;
        }
L_0043afdf: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        MEM32(cpu, (cpu->edx + 0x10u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        MEM32(cpu, (cpu->edx + 0xcu)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x14u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4f6878u));
        if (CC_NE(cpu)) {
            goto L_0043afdf;
        }
L_0043b009: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043c010(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c010u: goto L_0043c010;
        case 0x0043c01au: goto L_0043c01a;
        case 0x0043c01fu: goto L_0043c01f;
        case 0x0043c026u: goto L_0043c026;
        default: cpu->eip = entry_eip; return;
    }
L_0043c010: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043c026;
        }
L_0043c01a: ;
        cpu->last_call_va = 0x0043c01au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c01fu;
        fn_0043bf40(cpu, 0x0043bf40u);
        if (__builtin_expect(cpu->eip != 0x0043c01fu, 0)) cpu_run_trampoline(cpu, 0x0043c01fu);
L_0043c01f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0043c01a;
        }
L_0043c026: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043d250(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043d250u: goto L_0043d250;
        case 0x0043d25cu: goto L_0043d25c;
        case 0x0043d264u: goto L_0043d264;
        case 0x0043d269u: goto L_0043d269;
        case 0x0043d26eu: goto L_0043d26e;
        case 0x0043d29au: goto L_0043d29a;
        case 0x0043d2bau: goto L_0043d2ba;
        default: cpu->eip = entry_eip; return;
    }
L_0043d250: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x4u);
        cpu->last_call_va = 0x0043d257u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d25cu;
        fn_00410cf0(cpu, 0x00410cf0u);
        if (__builtin_expect(cpu->eip != 0x0043d25cu, 0)) cpu_run_trampoline(cpu, 0x0043d25cu);
L_0043d25c: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043d29a;
        }
L_0043d264: ;
        cpu->last_call_va = 0x0043d264u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d269u;
        fn_00433b70(cpu, 0x00433b70u);
        if (__builtin_expect(cpu->eip != 0x0043d269u, 0)) cpu_run_trampoline(cpu, 0x0043d269u);
L_0043d269: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0043d29a;
        }
L_0043d26e: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2au))));
        MEM16(cpu, (0x4f69b0u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x3cu))));
        MEM16(cpu, (0x4f69a8u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x3eu))));
        MEM16(cpu, (0x4f69a4u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x46u))));
        MEM16(cpu, (0x4f69b4u)) = (uint16_t)(AX(cpu));
        goto L_0043d2ba;
L_0043d29a: ;
        MEM16(cpu, (0x4f69b0u)) = (uint16_t)(DI(cpu));
        MEM16(cpu, (0x4f69a4u)) = (uint16_t)(0x1u);
        MEM16(cpu, (0x4f69a8u)) = (uint16_t)(0x3u);
        MEM16(cpu, (0x4f69b4u)) = (uint16_t)(DI(cpu));
L_0043d2ba: ;
        MEM16(cpu, (0x4f69a0u)) = (uint16_t)(DI(cpu));
        MEM32(cpu, (0x4f69c0u)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM16(cpu, (0x4f69acu)) = (uint16_t)(0x1eu);
        MEM16(cpu, (0x4b8e40u)) = (uint16_t)(0x4u);
        MEM16(cpu, (0x4f69b8u)) = (uint16_t)(0x1u);
        MEM16(cpu, (0x4f69bcu)) = (uint16_t)(0xffffu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043e560(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043e560u: goto L_0043e560;
        case 0x0043e578u: goto L_0043e578;
        case 0x0043e589u: goto L_0043e589;
        case 0x0043e58eu: goto L_0043e58e;
        case 0x0043e591u: goto L_0043e591;
        case 0x0043e5a3u: goto L_0043e5a3;
        default: cpu->eip = entry_eip; return;
    }
L_0043e560: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f69c8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx + 0x54u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043e591;
        }
L_0043e578: ;
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x80000000u));
        if (CC_BE(cpu)) {
            goto L_0043e58e;
        }
L_0043e589: ;
        cpu->eax = (uint32_t)(0x80000000u);
L_0043e58e: ;
        MEM32(cpu, (cpu->ecx + 0x68u)) = (uint32_t)(cpu->eax);
L_0043e591: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x54u)));
        MEM32(cpu, (cpu->ecx + 0x6cu)) = (uint32_t)(0xffffffffu);
        MEM32(cpu, (cpu->ecx + 0x58u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0043e59eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e5a3u;
        fn_0043e6f0(cpu, 0x0043e6f0u);
        if (__builtin_expect(cpu->eip != 0x0043e5a3u, 0)) cpu_run_trampoline(cpu, 0x0043e5a3u);
L_0043e5a3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043fa30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043fa30u: goto L_0043fa30;
        case 0x0043fa3bu: goto L_0043fa3b;
        case 0x0043fa44u: goto L_0043fa44;
        case 0x0043fa6eu: goto L_0043fa6e;
        case 0x0043fa75u: goto L_0043fa75;
        default: cpu->eip = entry_eip; return;
    }
L_0043fa30: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x551a70u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0043fa75;
        }
L_0043fa3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7010u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043fa6e;
        }
L_0043fa44: ;
        cpu->esi = (uint32_t)((cpu->eax + 0x4u));
        cpu->ecx = (uint32_t)(0x20u);
        cpu->edi = (uint32_t)(0x551a70u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6ff4u)));
        op_rep_movsd(cpu);
        op_movsw(cpu);
        op_movsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (0x4f7010u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f6ff4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043fa6e: ;
        MEM8(cpu, (0x551a70u)) = (uint8_t)(0x0u);
L_0043fa75: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00441ab0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00441ab0u: goto L_00441ab0;
        case 0x00441ac6u: goto L_00441ac6;
        case 0x00441ae6u: goto L_00441ae6;
        case 0x00441af3u: goto L_00441af3;
        case 0x00441afcu: goto L_00441afc;
        case 0x00441b06u: goto L_00441b06;
        case 0x00441b08u: goto L_00441b08;
        case 0x00441b12u: goto L_00441b12;
        case 0x00441b14u: goto L_00441b14;
        case 0x00441b19u: goto L_00441b19;
        case 0x00441b20u: goto L_00441b20;
        case 0x00441b28u: goto L_00441b28;
        case 0x00441b33u: goto L_00441b33;
        case 0x00441b3au: goto L_00441b3a;
        case 0x00441b46u: goto L_00441b46;
        case 0x00441b4fu: goto L_00441b4f;
        case 0x00441b60u: goto L_00441b60;
        case 0x00441b6cu: goto L_00441b6c;
        case 0x00441b79u: goto L_00441b79;
        case 0x00441b80u: goto L_00441b80;
        case 0x00441b91u: goto L_00441b91;
        default: cpu->eip = entry_eip; return;
    }
L_00441ab0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f6e84u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00441b91;
        }
L_00441ac6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f6e88u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_00441b80;
        }
L_00441ae6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b78u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00441b80;
        }
L_00441af3: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441af7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441afcu;
        fn_00442dd0(cpu, 0x00442dd0u);
        if (__builtin_expect(cpu->eip != 0x00441afcu, 0)) cpu_run_trampoline(cpu, 0x00441afcu);
L_00441afc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        if (CC_NS(cpu)) {
            goto L_00441b08;
        }
L_00441b06: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_00441b08: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        if (CC_NS(cpu)) {
            goto L_00441b14;
        }
L_00441b12: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00441b14: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x6u));
        if (CC_LE(cpu)) {
            goto L_00441b28;
        }
L_00441b19: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1000u));
        if (CC_G(cpu)) {
            goto L_00441b60;
        }
L_00441b20: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1000u));
        if (CC_G(cpu)) {
            goto L_00441b60;
        }
L_00441b28: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x90u))));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00441b46;
        }
L_00441b33: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00441b46;
        }
L_00441b3a: ;
        cpu->edx = (uint32_t)(0xcu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441b41u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441b46u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00441b46u, 0)) cpu_run_trampoline(cpu, 0x00441b46u);
L_00441b46: ;
        op_test8(cpu, MEM8(cpu, (0x4f6e88u)), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_00441ae6;
        }
L_00441b4f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00441b60: ;
        cpu->edx = (uint32_t)(0xcu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441b67u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441b6cu;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00441b6cu, 0)) cpu_run_trampoline(cpu, 0x00441b6cu);
L_00441b6c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00441b74u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441b79u;
        fn_00444820(cpu, 0x00444820u);
        if (__builtin_expect(cpu->eip != 0x00441b79u, 0)) cpu_run_trampoline(cpu, 0x00441b79u);
L_00441b79: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x1u);
L_00441b80: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00441b91: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445690(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445690u: goto L_00445690;
        case 0x0044569cu: goto L_0044569c;
        case 0x004456a4u: goto L_004456a4;
        case 0x004456b1u: goto L_004456b1;
        case 0x004456bdu: goto L_004456bd;
        case 0x004456c4u: goto L_004456c4;
        case 0x004456c9u: goto L_004456c9;
        case 0x004456cau: goto L_004456ca;
        case 0x004456d0u: goto L_004456d0;
        case 0x004456dcu: goto L_004456dc;
        case 0x004456e5u: goto L_004456e5;
        case 0x004456e7u: goto L_004456e7;
        case 0x004456ecu: goto L_004456ec;
        case 0x00445703u: goto L_00445703;
        case 0x0044570du: goto L_0044570d;
        case 0x00445711u: goto L_00445711;
        case 0x0044571cu: goto L_0044571c;
        case 0x0044571eu: goto L_0044571e;
        case 0x00445720u: goto L_00445720;
        case 0x00445729u: goto L_00445729;
        case 0x0044572cu: goto L_0044572c;
        case 0x00445749u: goto L_00445749;
        case 0x00445759u: goto L_00445759;
        default: cpu->eip = entry_eip; return;
    }
L_00445690: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00445697u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044569cu;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0044569cu, 0)) cpu_run_trampoline(cpu, 0x0044569cu);
L_0044569c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00445759;
        }
L_004456a4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5aa4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00445759;
        }
L_004456b1: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(0x551b7cu);
        cpu->edx = (uint32_t)(0x8u);
L_004456bd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004456c9;
        }
L_004456c4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004456ca;
        }
L_004456c9: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_004456ca: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x5cu)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004456bd;
        }
L_004456d0: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(SI(cpu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_LE(cpu)) {
            goto L_00445759;
        }
L_004456dc: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(0xffffffffu)));
L_004456e5: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_004456e7: ;
        cpu->last_call_va = 0x004456e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004456ecu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x004456ecu, 0)) cpu_run_trampoline(cpu, 0x004456ecu);
L_004456ec: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x64u));
        if (CC_LE(cpu)) {
            goto L_00445720;
        }
L_00445703: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(0x4f7168u);
L_0044570d: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0044571e;
        }
L_00445711: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f71a8u));
        if (CC_L(cpu)) {
            goto L_0044570d;
        }
L_0044571c: ;
        goto L_00445720;
L_0044571e: ;
        cpu->esi = (uint32_t)(cpu->ecx);
L_00445720: ;
        op_cmp32(cpu, MEM32(cpu, ((cpu->esi * 8u) + 0x4f7160u)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0044572c;
        }
L_00445729: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        goto L_004456e7;
L_0044572c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->esi * 8u) + 0x4f7164u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->esi * 8u) + 0x4f7160u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x97u);
        cpu->last_call_va = 0x00445744u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445749u;
        fn_0047dc30(cpu, 0x0047dc30u);
        if (__builtin_expect(cpu->eip != 0x00445749u, 0)) cpu_run_trampoline(cpu, 0x00445749u);
L_00445749: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, ((cpu->esi * 8u) + 0x4f7160u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004456e5;
        }
L_00445759: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00446790(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00446790u: goto L_00446790;
        case 0x004467a3u: goto L_004467a3;
        case 0x004467a8u: goto L_004467a8;
        case 0x004467afu: goto L_004467af;
        case 0x004467bfu: goto L_004467bf;
        case 0x004467c4u: goto L_004467c4;
        case 0x004467d6u: goto L_004467d6;
        case 0x004467dbu: goto L_004467db;
        case 0x004467e8u: goto L_004467e8;
        case 0x004467ecu: goto L_004467ec;
        case 0x004467fbu: goto L_004467fb;
        case 0x00446807u: goto L_00446807;
        default: cpu->eip = entry_eip; return;
    }
L_00446790: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4febf4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        cpu->edx = (uint32_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_004467bf;
        }
L_004467a3: ;
        cpu->eax = (uint32_t)(0x4febf4u);
L_004467a8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x527bd4u));
        if (CC_GE(cpu)) {
            goto L_004467bf;
        }
L_004467af: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x51fcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x51fcu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004467a8;
        }
L_004467bf: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x9u));
        if (CC_GE(cpu)) {
            goto L_00446807;
        }
L_004467c4: ;
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x551b20u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00446807;
        }
L_004467d6: ;
        cpu->last_call_va = 0x004467d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004467dbu;
        fn_0044f480(cpu, 0x0044f480u);
        if (__builtin_expect(cpu->eip != 0x004467dbu, 0)) cpu_run_trampoline(cpu, 0x004467dbu);
L_004467db: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x4f7380u);
        cpu->last_call_va = 0x004467e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004467e8u;
        fn_0044c170(cpu, 0x0044c170u);
        if (__builtin_expect(cpu->eip != 0x004467e8u, 0)) cpu_run_trampoline(cpu, 0x004467e8u);
L_004467e8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00446807;
        }
L_004467ec: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004467f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004467fbu;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x004467fbu, 0)) cpu_run_trampoline(cpu, 0x004467fbu);
L_004467fb: ;
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00446802u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446807u;
        fn_0044eea0(cpu, 0x0044eea0u);
        if (__builtin_expect(cpu->eip != 0x00446807u, 0)) cpu_run_trampoline(cpu, 0x00446807u);
L_00446807: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00448a60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00448a60u: goto L_00448a60;
        case 0x00448a86u: goto L_00448a86;
        case 0x00448a97u: goto L_00448a97;
        case 0x00448aa0u: goto L_00448aa0;
        case 0x00448ab1u: goto L_00448ab1;
        case 0x00448ab6u: goto L_00448ab6;
        case 0x00448ad0u: goto L_00448ad0;
        case 0x00448addu: goto L_00448add;
        case 0x00448af2u: goto L_00448af2;
        case 0x00448af4u: goto L_00448af4;
        case 0x00448b02u: goto L_00448b02;
        default: cpu->eip = entry_eip; return;
    }
L_00448a60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x7u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4febe4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4b91f0u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_00448b02;
        }
L_00448a86: ;
        MEM32(cpu, (cpu->eax + 0x4febe4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4febe8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xfu));
        if (CC_NE(cpu)) {
            goto L_00448af2;
        }
L_00448a97: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00448ab1;
        }
L_00448aa0: ;
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(((cpu->eax * 4u) + 0x551b64u));
        goto L_00448ab6;
L_00448ab1: ;
        cpu->eax = (uint32_t)(0x4c7db0u);
L_00448ab6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c7d98u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c7d78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b93e4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x527bd8u);
        cpu->last_call_va = 0x00448acbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448ad0u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00448ad0u, 0)) cpu_run_trampoline(cpu, 0x00448ad0u);
L_00448ad0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->ecx = (uint32_t)(0x527bd8u);
        cpu->last_call_va = 0x00448ad8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448addu;
        fn_00420f00(cpu, 0x00420f00u);
        if (__builtin_expect(cpu->eip != 0x00448addu, 0)) cpu_run_trampoline(cpu, 0x00448addu);
L_00448add: ;
        MEM32(cpu, (0x541074u)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f7928u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00448af2: ;
        if (CC_GE(cpu)) {
            goto L_00448b02;
        }
L_00448af4: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax + 0x4febe8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00448afdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448b02u;
        fn_00448b10(cpu, 0x00448b10u);
        if (__builtin_expect(cpu->eip != 0x00448b02u, 0)) cpu_run_trampoline(cpu, 0x00448b02u);
L_00448b02: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449f70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449f70u: goto L_00449f70;
        case 0x00449facu: goto L_00449fac;
        case 0x00449fb6u: goto L_00449fb6;
        default: cpu->eip = entry_eip; return;
    }
L_00449f70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x53f044u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x529e28u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, ((cpu->edx * 4u) + 0x529e28u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->ecx = (uint32_t)(0x14u);
        cpu->edi = (uint32_t)((cpu->eax + (cpu->edx * 2u) + 0x52a7e8u));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_rep_movsd(cpu);
        op_movsw(cpu);
        op_movsb(cpu);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3e8u));
        MEM32(cpu, (0x53f044u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_00449fb6;
        }
L_00449fac: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x3e8u)));
        MEM32(cpu, (0x53f044u)) = (uint32_t)(cpu->eax);
L_00449fb6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b5d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b5d0u: goto L_0044b5d0;
        case 0x0044b5ddu: goto L_0044b5dd;
        case 0x0044b5e1u: goto L_0044b5e1;
        default: cpu->eip = entry_eip; return;
    }
L_0044b5d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0044b5e1;
        }
L_0044b5dd: ;
        MEM8(cpu, (cpu->ecx + 0x24u)) = (uint8_t)(0x0u);
L_0044b5e1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044bee0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044bee0u: goto L_0044bee0;
        case 0x0044bf04u: goto L_0044bf04;
        case 0x0044bf24u: goto L_0044bf24;
        default: cpu->eip = entry_eip; return;
    }
L_0044bee0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9dc8u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044beffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bf04u;
        fn_0044f970(cpu, 0x0044f970u);
        if (__builtin_expect(cpu->eip != 0x0044bf04u, 0)) cpu_run_trampoline(cpu, 0x0044bf04u);
L_0044bf04: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0xau);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0x3e8u);
        MEM8(cpu, (cpu->esi + 0xcu)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esi + 0xdu)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x0044bf1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bf24u;
        fn_0044bf90(cpu, 0x0044bf90u);
        if (__builtin_expect(cpu->eip != 0x0044bf24u, 0)) cpu_run_trampoline(cpu, 0x0044bf24u);
L_0044bf24: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044cca0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044cca0u: goto L_0044cca0;
        case 0x0044ccb7u: goto L_0044ccb7;
        case 0x0044ccbbu: goto L_0044ccbb;
        case 0x0044ccc4u: goto L_0044ccc4;
        case 0x0044ccc8u: goto L_0044ccc8;
        case 0x0044cccau: goto L_0044ccca;
        case 0x0044cccdu: goto L_0044cccd;
        case 0x0044ccd5u: goto L_0044ccd5;
        case 0x0044cce8u: goto L_0044cce8;
        case 0x0044ccf1u: goto L_0044ccf1;
        case 0x0044ccf5u: goto L_0044ccf5;
        case 0x0044cd00u: goto L_0044cd00;
        case 0x0044cd0bu: goto L_0044cd0b;
        default: cpu->eip = entry_eip; return;
    }
L_0044cca0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->ecx + 0x94u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044ccb2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ccb7u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044ccb7u, 0)) cpu_run_trampoline(cpu, 0x0044ccb7u);
L_0044ccb7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044cd0b;
        }
L_0044ccbb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->last_call_va = 0x0044ccbfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ccc4u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044ccc4u, 0)) cpu_run_trampoline(cpu, 0x0044ccc4u);
L_0044ccc4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044cd0b;
        }
L_0044ccc8: ;
        goto L_0044cccd;
L_0044ccca: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0044cccd: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044ccd0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ccd5u;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044ccd5u, 0)) cpu_run_trampoline(cpu, 0x0044ccd5u);
L_0044ccd5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x10u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repe_cmpsb(cpu);
        if (CC_E(cpu)) {
            goto L_0044cd00;
        }
L_0044cce8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->last_call_va = 0x0044ccecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ccf1u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044ccf1u, 0)) cpu_run_trampoline(cpu, 0x0044ccf1u);
L_0044ccf1: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044ccca;
        }
L_0044ccf5: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044cd00: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044cd0b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044db80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044db80u: goto L_0044db80;
        case 0x0044db99u: goto L_0044db99;
        case 0x0044db9du: goto L_0044db9d;
        case 0x0044dba5u: goto L_0044dba5;
        case 0x0044dbb0u: goto L_0044dbb0;
        case 0x0044dbb4u: goto L_0044dbb4;
        case 0x0044dbbcu: goto L_0044dbbc;
        case 0x0044dbc0u: goto L_0044dbc0;
        case 0x0044dbcau: goto L_0044dbca;
        case 0x0044dbd3u: goto L_0044dbd3;
        default: cpu->eip = entry_eip; return;
    }
L_0044db80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)((cpu->ecx + 0xd8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->last_call_va = 0x0044db94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044db99u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044db99u, 0)) cpu_run_trampoline(cpu, 0x0044db99u);
L_0044db99: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044dbd3;
        }
L_0044db9d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044dba0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dba5u;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044dba5u, 0)) cpu_run_trampoline(cpu, 0x0044dba5u);
L_0044dba5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044dbabu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dbb0u;
        fn_0044dc00(cpu, 0x0044dc00u);
        if (__builtin_expect(cpu->eip != 0x0044dbb0u, 0)) cpu_run_trampoline(cpu, 0x0044dbb0u);
L_0044dbb0: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044dbca;
        }
L_0044dbb4: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->last_call_va = 0x0044dbb7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dbbcu;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044dbbcu, 0)) cpu_run_trampoline(cpu, 0x0044dbbcu);
L_0044dbbc: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044db9d;
        }
L_0044dbc0: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044dbca: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044dbd3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044e910(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e910u: goto L_0044e910;
        case 0x0044e923u: goto L_0044e923;
        case 0x0044e92au: goto L_0044e92a;
        case 0x0044e939u: goto L_0044e939;
        case 0x0044e940u: goto L_0044e940;
        default: cpu->eip = entry_eip; return;
    }
L_0044e910: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3e8u);
        cpu->edi = (uint32_t)((cpu->esi + 0x3cu));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044e91eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e923u;
        fn_0044fc80(cpu, 0x0044fc80u);
        if (__builtin_expect(cpu->eip != 0x0044e923u, 0)) cpu_run_trampoline(cpu, 0x0044e923u);
L_0044e923: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044e925u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e92au;
        fn_0044f2e0(cpu, 0x0044f2e0u);
        if (__builtin_expect(cpu->eip != 0x0044e92au, 0)) cpu_run_trampoline(cpu, 0x0044e92au);
L_0044e92a: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x54u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3e8u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e934u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e939u;
        fn_0044fc80(cpu, 0x0044fc80u);
        if (__builtin_expect(cpu->eip != 0x0044e939u, 0)) cpu_run_trampoline(cpu, 0x0044e939u);
L_0044e939: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e93bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e940u;
        fn_0044f2e0(cpu, 0x0044f2e0u);
        if (__builtin_expect(cpu->eip != 0x0044e940u, 0)) cpu_run_trampoline(cpu, 0x0044e940u);
L_0044e940: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044f4b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f4b0u: goto L_0044f4b0;
        case 0x0044f4beu: goto L_0044f4be;
        case 0x0044f4c7u: goto L_0044f4c7;
        case 0x0044f4deu: goto L_0044f4de;
        default: cpu->eip = entry_eip; return;
    }
L_0044f4b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->last_call_va = 0x0044f4b9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f4beu;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044f4beu, 0)) cpu_run_trampoline(cpu, 0x0044f4beu);
L_0044f4be: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0044f4de;
        }
L_0044f4c7: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->eax)) = (uint8_t)(DL(cpu));
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044f4de: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00450055(CPU* cpu, uint32_t entry_eip) {
L_00450055: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eip = 0x00450057u; fn_00450057(cpu, 0x00450057u); return;
}

void fn_004514b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004514b0u: goto L_004514b0;
        case 0x004514d8u: goto L_004514d8;
        case 0x004514dbu: goto L_004514db;
        case 0x004514f1u: goto L_004514f1;
        case 0x004514f4u: goto L_004514f4;
        case 0x004514ffu: goto L_004514ff;
        case 0x00451502u: goto L_00451502;
        case 0x00451518u: goto L_00451518;
        case 0x0045151bu: goto L_0045151b;
        case 0x00451528u: goto L_00451528;
        case 0x0045152fu: goto L_0045152f;
        default: cpu->eip = entry_eip; return;
    }
L_004514b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x58u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x48b7a0u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x2000u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2000u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004514db;
        }
L_004514d8: ;
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->eax);
L_004514db: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0694u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_004514f4;
        }
L_004514f1: ;
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->edx);
L_004514f4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x1cu)), (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00451502;
        }
L_004514ff: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
L_00451502: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c0u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edx + 0xffffffffu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x1cu)), (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0045151b;
        }
L_00451518: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
L_0045151b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0045152f;
        }
L_00451528: ;
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(0x0u);
L_0045152f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00452e20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00452e20u: goto L_00452e20;
        case 0x00452e5du: goto L_00452e5d;
        case 0x00452e8au: goto L_00452e8a;
        case 0x00452e94u: goto L_00452e94;
        case 0x00452ea2u: goto L_00452ea2;
        case 0x00452ea4u: goto L_00452ea4;
        case 0x00452ea9u: goto L_00452ea9;
        case 0x00452eb3u: goto L_00452eb3;
        case 0x00452eb8u: goto L_00452eb8;
        case 0x00452ed1u: goto L_00452ed1;
        case 0x00452edfu: goto L_00452edf;
        case 0x00452ee1u: goto L_00452ee1;
        case 0x00452ee6u: goto L_00452ee6;
        case 0x00452ef0u: goto L_00452ef0;
        case 0x00452ef5u: goto L_00452ef5;
        case 0x00452f1au: goto L_00452f1a;
        default: cpu->eip = entry_eip; return;
    }
L_00452e20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x242u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->esi + 0x256u)) = (uint16_t)(CX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452e58u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452e5du;
        fn_0046b700(cpu, 0x0046b700u);
        if (__builtin_expect(cpu->eip != 0x00452e5du, 0)) cpu_run_trampoline(cpu, 0x00452e5du);
L_00452e5d: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x1e4u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00452e85u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452e8au;
        fn_0042c8a0(cpu, 0x0042c8a0u);
        if (__builtin_expect(cpu->eip != 0x00452e8au, 0)) cpu_run_trampoline(cpu, 0x00452e8au);
L_00452e8a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00452ea4;
        }
L_00452e94: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452e9du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452ea2u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00452ea2u, 0)) cpu_run_trampoline(cpu, 0x00452ea2u);
L_00452ea2: ;
        goto L_00452eb8;
L_00452ea4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00452eb3;
        }
L_00452ea9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00452eb8;
        }
L_00452eb3: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00452eb8: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00452ee1;
        }
L_00452ed1: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452edau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452edfu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00452edfu, 0)) cpu_run_trampoline(cpu, 0x00452edfu);
L_00452edf: ;
        goto L_00452ef5;
L_00452ee1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00452ef0;
        }
L_00452ee6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00452ef5;
        }
L_00452ef0: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00452ef5: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0xc0u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00452f15u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452f1au;
        fn_00454f80(cpu, 0x00454f80u);
        if (__builtin_expect(cpu->eip != 0x00452f1au, 0)) cpu_run_trampoline(cpu, 0x00452f1au);
L_00452f1a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00455970(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00455970u: goto L_00455970;
        case 0x0045598au: goto L_0045598a;
        case 0x0045598fu: goto L_0045598f;
        case 0x004559bdu: goto L_004559bd;
        case 0x004559c1u: goto L_004559c1;
        case 0x004559cbu: goto L_004559cb;
        case 0x004559d7u: goto L_004559d7;
        case 0x004559e6u: goto L_004559e6;
        case 0x004559efu: goto L_004559ef;
        case 0x00455a29u: goto L_00455a29;
        case 0x00455a3du: goto L_00455a3d;
        case 0x00455a45u: goto L_00455a45;
        case 0x00455a4fu: goto L_00455a4f;
        case 0x00455a53u: goto L_00455a53;
        case 0x00455a5du: goto L_00455a5d;
        case 0x00455a68u: goto L_00455a68;
        case 0x00455a71u: goto L_00455a71;
        case 0x00455a8bu: goto L_00455a8b;
        case 0x00455a8fu: goto L_00455a8f;
        case 0x00455a9bu: goto L_00455a9b;
        case 0x00455aa5u: goto L_00455aa5;
        case 0x00455ab8u: goto L_00455ab8;
        case 0x00455acbu: goto L_00455acb;
        case 0x00455acfu: goto L_00455acf;
        case 0x00455ad3u: goto L_00455ad3;
        case 0x00455addu: goto L_00455add;
        case 0x00455ae5u: goto L_00455ae5;
        case 0x00455aebu: goto L_00455aeb;
        case 0x00455aeeu: goto L_00455aee;
        case 0x00455af6u: goto L_00455af6;
        case 0x00455afau: goto L_00455afa;
        case 0x00455b02u: goto L_00455b02;
        case 0x00455b0cu: goto L_00455b0c;
        case 0x00455b17u: goto L_00455b17;
        case 0x00455b20u: goto L_00455b20;
        case 0x00455b3au: goto L_00455b3a;
        case 0x00455b3eu: goto L_00455b3e;
        case 0x00455b4du: goto L_00455b4d;
        case 0x00455b57u: goto L_00455b57;
        case 0x00455b69u: goto L_00455b69;
        case 0x00455b7bu: goto L_00455b7b;
        case 0x00455b7fu: goto L_00455b7f;
        case 0x00455b87u: goto L_00455b87;
        case 0x00455b91u: goto L_00455b91;
        case 0x00455b9cu: goto L_00455b9c;
        case 0x00455ba5u: goto L_00455ba5;
        case 0x00455bacu: goto L_00455bac;
        case 0x00455bc9u: goto L_00455bc9;
        case 0x00455bd0u: goto L_00455bd0;
        case 0x00455bdeu: goto L_00455bde;
        case 0x00455be5u: goto L_00455be5;
        case 0x00455bf4u: goto L_00455bf4;
        case 0x00455c0cu: goto L_00455c0c;
        case 0x00455c10u: goto L_00455c10;
        case 0x00455c15u: goto L_00455c15;
        case 0x00455c19u: goto L_00455c19;
        case 0x00455c1eu: goto L_00455c1e;
        case 0x00455c22u: goto L_00455c22;
        case 0x00455c2bu: goto L_00455c2b;
        case 0x00455c32u: goto L_00455c32;
        case 0x00455c37u: goto L_00455c37;
        case 0x00455c3cu: goto L_00455c3c;
        case 0x00455c43u: goto L_00455c43;
        case 0x00455c5fu: goto L_00455c5f;
        case 0x00455c79u: goto L_00455c79;
        case 0x00455c7eu: goto L_00455c7e;
        case 0x00455c8du: goto L_00455c8d;
        case 0x00455c9cu: goto L_00455c9c;
        case 0x00455ca1u: goto L_00455ca1;
        case 0x00455ccfu: goto L_00455ccf;
        case 0x00455cd3u: goto L_00455cd3;
        case 0x00455cddu: goto L_00455cdd;
        case 0x00455ce9u: goto L_00455ce9;
        case 0x00455cf8u: goto L_00455cf8;
        case 0x00455d01u: goto L_00455d01;
        case 0x00455d37u: goto L_00455d37;
        case 0x00455d41u: goto L_00455d41;
        case 0x00455d45u: goto L_00455d45;
        case 0x00455d4fu: goto L_00455d4f;
        case 0x00455d57u: goto L_00455d57;
        case 0x00455d5du: goto L_00455d5d;
        case 0x00455d60u: goto L_00455d60;
        case 0x00455d6au: goto L_00455d6a;
        case 0x00455d72u: goto L_00455d72;
        case 0x00455d7cu: goto L_00455d7c;
        case 0x00455d87u: goto L_00455d87;
        case 0x00455d90u: goto L_00455d90;
        case 0x00455d96u: goto L_00455d96;
        case 0x00455dabu: goto L_00455dab;
        case 0x00455dafu: goto L_00455daf;
        case 0x00455db3u: goto L_00455db3;
        case 0x00455dbbu: goto L_00455dbb;
        case 0x00455dbfu: goto L_00455dbf;
        case 0x00455dc3u: goto L_00455dc3;
        case 0x00455dccu: goto L_00455dcc;
        case 0x00455dd0u: goto L_00455dd0;
        case 0x00455dd4u: goto L_00455dd4;
        case 0x00455dd6u: goto L_00455dd6;
        case 0x00455de0u: goto L_00455de0;
        case 0x00455de7u: goto L_00455de7;
        case 0x00455e00u: goto L_00455e00;
        case 0x00455e13u: goto L_00455e13;
        case 0x00455e2fu: goto L_00455e2f;
        case 0x00455e36u: goto L_00455e36;
        case 0x00455e3eu: goto L_00455e3e;
        case 0x00455e45u: goto L_00455e45;
        case 0x00455e47u: goto L_00455e47;
        case 0x00455e53u: goto L_00455e53;
        case 0x00455e5au: goto L_00455e5a;
        case 0x00455e61u: goto L_00455e61;
        case 0x00455eccu: goto L_00455ecc;
        case 0x00455ed0u: goto L_00455ed0;
        case 0x00455eddu: goto L_00455edd;
        case 0x00455ee2u: goto L_00455ee2;
        case 0x00455ee9u: goto L_00455ee9;
        case 0x00455eeeu: goto L_00455eee;
        case 0x00455ef4u: goto L_00455ef4;
        default: cpu->eip = entry_eip; return;
    }
L_00455970: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00455a29;
        }
L_0045598a: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004559bd;
        }
L_0045598f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00455a29;
        }
L_004559bd: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004559e6;
        }
L_004559c1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004559e6;
        }
L_004559cb: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004559e6;
        }
L_004559d7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00455a29;
        }
L_004559e6: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00455c7e;
        }
L_004559ef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + (cpu->edx * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00455c7e;
        }
L_00455a29: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e8u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x20u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00455a45;
        }
L_00455a3d: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_00455c7e;
        }
L_00455a45: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00455a53;
        }
L_00455a4f: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_00455a71;
L_00455a53: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00455a68;
        }
L_00455a5d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        goto L_00455a71;
L_00455a68: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00455a71: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_00455acb;
        }
L_00455a8b: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00455a9b;
        }
L_00455a8f: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        goto L_00455af6;
L_00455a9b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00455ab8;
        }
L_00455aa5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        goto L_00455af6;
L_00455ab8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        goto L_00455af6;
L_00455acb: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00455ad3;
        }
L_00455acf: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_00455aee;
L_00455ad3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00455ae5;
        }
L_00455add: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_00455aeb;
L_00455ae5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_00455aeb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00455aee: ;
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_00455af6: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00455b02;
        }
L_00455afa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_00455b20;
L_00455b02: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00455b17;
        }
L_00455b0c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_00455b20;
L_00455b17: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_00455b20: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00455b7b;
        }
L_00455b3a: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00455b4d;
        }
L_00455b3e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(cpu->edi);
        goto L_00455bac;
L_00455b4d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00455b69;
        }
L_00455b57: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(cpu->edi);
        goto L_00455bac;
L_00455b69: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(cpu->edi);
        goto L_00455bac;
L_00455b7b: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00455b87;
        }
L_00455b7f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_00455ba5;
L_00455b87: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00455b9c;
        }
L_00455b91: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        goto L_00455ba5;
L_00455b9c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
L_00455ba5: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(cpu->eax);
L_00455bac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x6u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00455c7e;
        }
L_00455bc9: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0xfffffff8u)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00455be5;
        }
L_00455bd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x144u));
        cpu->last_call_va = 0x00455bd9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455bdeu;
        fn_0046cc30(cpu, 0x0046cc30u);
        if (__builtin_expect(cpu->eip != 0x00455bdeu, 0)) cpu_run_trampoline(cpu, 0x00455bdeu);
L_00455bde: ;
        { uint32_t _a = (cpu->esi + 0x2e8u); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xdfu)); MEM8(cpu, _a) = _v; }
L_00455be5: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_00455c7e;
        }
L_00455bf4: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x7fu))));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e8u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x00455c07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455c0cu;
        fn_0047e6f0(cpu, 0x0047e6f0u);
        if (__builtin_expect(cpu->eip != 0x00455c0cu, 0)) cpu_run_trampoline(cpu, 0x00455c0cu);
L_00455c0c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00455c7e;
        }
L_00455c10: ;
        cpu->last_call_va = 0x00455c10u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455c15u;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x00455c15u, 0)) cpu_run_trampoline(cpu, 0x00455c15u);
L_00455c15: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00455c37;
        }
L_00455c19: ;
        cpu->last_call_va = 0x00455c19u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455c1eu;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x00455c1eu, 0)) cpu_run_trampoline(cpu, 0x00455c1eu);
L_00455c1e: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xfu));
        if (CC_NE(cpu)) {
            goto L_00455c37;
        }
L_00455c22: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esi + 0x2fcu)), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00455c37;
        }
L_00455c2b: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00455c2du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455c32u;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x00455c32u, 0)) cpu_run_trampoline(cpu, 0x00455c32u);
L_00455c32: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00455c7e;
        }
L_00455c37: ;
        cpu->last_call_va = 0x00455c37u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455c3cu;
        fn_004145a0(cpu, 0x004145a0u);
        if (__builtin_expect(cpu->eip != 0x00455c3cu, 0)) cpu_run_trampoline(cpu, 0x00455c3cu);
L_00455c3c: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00455c3eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455c43u;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x00455c43u, 0)) cpu_run_trampoline(cpu, 0x00455c43u);
L_00455c43: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00455c5au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455c5fu;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x00455c5fu, 0)) cpu_run_trampoline(cpu, 0x00455c5fu);
L_00455c5f: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00455c74u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455c79u;
        fn_00406570(cpu, 0x00406570u);
        if (__builtin_expect(cpu->eip != 0x00455c79u, 0)) cpu_run_trampoline(cpu, 0x00455c79u);
L_00455c79: ;
        cpu->last_call_va = 0x00455c79u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455c7eu;
        fn_00414900(cpu, 0x00414900u);
        if (__builtin_expect(cpu->eip != 0x00455c7eu, 0)) cpu_run_trampoline(cpu, 0x00455c7eu);
L_00455c7e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00455d96;
        }
L_00455c8d: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00455d37;
        }
L_00455c9c: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00455ccf;
        }
L_00455ca1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00455d37;
        }
L_00455ccf: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00455cf8;
        }
L_00455cd3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00455cf8;
        }
L_00455cdd: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00455cf8;
        }
L_00455ce9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00455d37;
        }
L_00455cf8: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00455d96;
        }
L_00455d01: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x400u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00455d96;
        }
L_00455d37: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_00455d45;
        }
L_00455d41: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_00455d60;
L_00455d45: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00455d57;
        }
L_00455d4f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_00455d5d;
L_00455d57: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_00455d5d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00455d60: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00455d72;
        }
L_00455d6a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_00455d90;
L_00455d72: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00455d87;
        }
L_00455d7c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_00455d90;
L_00455d87: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_00455d90: ;
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
L_00455d96: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00455daf;
        }
L_00455dab: ;
        cpu->edi = (uint32_t)(cpu->ecx);
        goto L_00455db3;
L_00455daf: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
L_00455db3: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x80u));
        if (CC_LE(cpu)) {
            goto L_00455dcc;
        }
L_00455dbb: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00455dc3;
        }
L_00455dbf: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
L_00455dc3: ;
        cpu->eax = (uint32_t)(0xffu);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        goto L_00455dd6;
L_00455dcc: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00455dd4;
        }
L_00455dd0: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_00455dd6;
L_00455dd4: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
L_00455dd6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x40u));
        cpu->edi = (uint32_t)(0x4000u);
        if (CC_GE(cpu)) {
            goto L_00455de7;
        }
L_00455de0: ;
        { uint32_t _a = (cpu->esi + 0x2e8u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(DI(cpu))); MEM16(cpu, _a) = _v; }
L_00455de7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00455e13;
        }
L_00455e00: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00455e2f;
        }
L_00455e13: ;
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->esi + 0x120u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00455e2au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455e2fu;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x00455e2fu, 0)) cpu_run_trampoline(cpu, 0x00455e2fu);
L_00455e2f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00455e31u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455e36u;
        fn_004550e0(cpu, 0x004550e0u);
        if (__builtin_expect(cpu->eip != 0x00455e36u, 0)) cpu_run_trampoline(cpu, 0x00455e36u);
L_00455e36: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x194u)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00455e47;
        }
L_00455e3e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00455e40u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455e45u;
        fn_00451620(cpu, 0x00451620u);
        if (__builtin_expect(cpu->eip != 0x00455e45u, 0)) cpu_run_trampoline(cpu, 0x00455e45u);
L_00455e45: ;
        goto L_00455e53;
L_00455e47: ;
        cpu->edx = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00455e4eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455e53u;
        fn_00451540(cpu, 0x00451540u);
        if (__builtin_expect(cpu->eip != 0x00455e53u, 0)) cpu_run_trampoline(cpu, 0x00455e53u);
L_00455e53: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00455e55u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455e5au;
        fn_00455480(cpu, 0x00455480u);
        if (__builtin_expect(cpu->eip != 0x00455e5au, 0)) cpu_run_trampoline(cpu, 0x00455e5au);
L_00455e5a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00455e5cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455e61u;
        fn_00455730(cpu, 0x00455730u);
        if (__builtin_expect(cpu->eip != 0x00455e61u, 0)) cpu_run_trampoline(cpu, 0x00455e61u);
L_00455e61: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x552dc8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d73e8u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x6u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x552dc8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4d7408u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)))));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x6u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00455ec7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455eccu;
        fn_00455600(cpu, 0x00455600u);
        if (__builtin_expect(cpu->eip != 0x00455eccu, 0)) cpu_run_trampoline(cpu, 0x00455eccu);
L_00455ecc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00455ef4;
        }
L_00455ed0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        op_test8(cpu, AH(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_00455ee9;
        }
L_00455edd: ;
        cpu->last_call_va = 0x00455eddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455ee2u;
        fn_004531e0(cpu, 0x004531e0u);
        if (__builtin_expect(cpu->eip != 0x00455ee2u, 0)) cpu_run_trampoline(cpu, 0x00455ee2u);
L_00455ee2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00455ee9: ;
        cpu->last_call_va = 0x00455ee9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455eeeu;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x00455eeeu, 0)) cpu_run_trampoline(cpu, 0x00455eeeu);
L_00455eee: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
L_00455ef4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00457560(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00457560u: goto L_00457560;
        case 0x0045757bu: goto L_0045757b;
        case 0x0045758bu: goto L_0045758b;
        case 0x00457593u: goto L_00457593;
        case 0x0045759au: goto L_0045759a;
        case 0x0045759du: goto L_0045759d;
        case 0x004575b0u: goto L_004575b0;
        case 0x004575bdu: goto L_004575bd;
        case 0x004575d9u: goto L_004575d9;
        case 0x004575e0u: goto L_004575e0;
        case 0x004575ebu: goto L_004575eb;
        case 0x004575f9u: goto L_004575f9;
        case 0x00457607u: goto L_00457607;
        case 0x00457615u: goto L_00457615;
        case 0x0045761fu: goto L_0045761f;
        case 0x0045762cu: goto L_0045762c;
        case 0x0045765au: goto L_0045765a;
        case 0x00457666u: goto L_00457666;
        case 0x00457671u: goto L_00457671;
        case 0x00457674u: goto L_00457674;
        case 0x00457678u: goto L_00457678;
        case 0x0045767bu: goto L_0045767b;
        case 0x00457681u: goto L_00457681;
        case 0x004576cau: goto L_004576ca;
        case 0x004576ddu: goto L_004576dd;
        case 0x004576e0u: goto L_004576e0;
        case 0x004576feu: goto L_004576fe;
        case 0x00457707u: goto L_00457707;
        case 0x0045770eu: goto L_0045770e;
        case 0x00457711u: goto L_00457711;
        case 0x00457715u: goto L_00457715;
        case 0x00457718u: goto L_00457718;
        case 0x0045771eu: goto L_0045771e;
        case 0x0045775fu: goto L_0045775f;
        case 0x0045776cu: goto L_0045776c;
        case 0x0045776fu: goto L_0045776f;
        case 0x00457783u: goto L_00457783;
        default: cpu->eip = entry_eip; return;
    }
L_00457560: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        if (CC_L(cpu)) {
            goto L_004575b0;
        }
L_0045757b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        cpu->edi = (uint32_t)((cpu->esi + cpu->eax));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0045759a;
        }
L_0045758b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00457783;
        }
L_00457593: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
        goto L_0045759d;
L_0045759a: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->esi);
L_0045759d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        goto L_004575d9;
L_004575b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00457783;
        }
L_004575bd: ;
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
L_004575d9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00457615;
        }
L_004575e0: ;
        cpu->esi = (uint32_t)((cpu->edx + cpu->eax));
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x5424e0u))));
        if (CC_L(cpu)) {
            goto L_00457607;
        }
L_004575eb: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00457783;
        }
L_004575f9: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        goto L_0045762c;
L_00457607: ;
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        goto L_0045762c;
L_00457615: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00457783;
        }
L_0045761f: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
L_0045762c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(0x1u);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_00457707;
        }
L_0045765a: ;
        op_cmp32(cpu, MEM32(cpu, (0x54ebecu)), (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00457707;
        }
L_00457666: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00457783;
        }
L_00457671: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_00457674: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004576e0;
        }
L_00457678: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
L_0045767b: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004576ca;
        }
L_00457681: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 2u)))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xffffffe8u))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xffffffecu))));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)((cpu->ecx + cpu->ebx));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4bb980u)))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x5u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x54cbe8u))));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_004576ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045767b;
        }
L_004576dd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
L_004576e0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)((cpu->esi + (cpu->edx * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_00457674;
        }
L_004576fe: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_00457707: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00457783;
        }
L_0045770e: ;
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
L_00457711: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045776f;
        }
L_00457715: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
L_00457718: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0045775f;
        }
L_0045771e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 2u)))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->edi = (uint32_t)((cpu->ecx + cpu->eax));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4bb97cu))));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 2u) + 0x54cbe8u))));
        SET_CX(cpu, (uint16_t)(op_or16(cpu, CX(cpu), (uint16_t)(DI(cpu)))));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(CX(cpu));
L_0045775f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00457718;
        }
L_0045776c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
L_0045776f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->edx * 2u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00457711;
        }
L_00457783: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_004593e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004593e0u: goto L_004593e0;
        case 0x00459400u: goto L_00459400;
        case 0x0045940eu: goto L_0045940e;
        case 0x00459480u: goto L_00459480;
        case 0x00459485u: goto L_00459485;
        case 0x00459550u: goto L_00459550;
        case 0x00459556u: goto L_00459556;
        case 0x0045955au: goto L_0045955a;
        case 0x004595b0u: goto L_004595b0;
        case 0x004595bdu: goto L_004595bd;
        case 0x004595c2u: goto L_004595c2;
        case 0x0045968au: goto L_0045968a;
        case 0x00459692u: goto L_00459692;
        case 0x00459695u: goto L_00459695;
        case 0x00459699u: goto L_00459699;
        case 0x004596ddu: goto L_004596dd;
        default: cpu->eip = entry_eip; return;
    }
L_004593e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_AX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->eax)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_LE(cpu)) {
            goto L_00459692;
        }
L_00459400: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004595bd;
        }
L_0045940e: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + (cpu->esi * 2u)))));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x54ebf4u))));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->esi * 2u) + 0x54cbe8u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_CX(cpu, (uint16_t)(op_or16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0x8u))))));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->esi);
        if (CC_LE(cpu)) {
            goto L_00459556;
        }
L_00459480: ;
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_00459485: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)((cpu->esi + cpu->ecx));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        SET_BX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ebx)))));
        MEM16(cpu, (cpu->ebp + 0xffffffecu)) = (uint16_t)(BX(cpu));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (0x54ebf4u))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->esi * 2u) + 0x54cbe8u))));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + (cpu->esi * 2u)))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->eax + cpu->ecx));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x54cbe8u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00459485;
        }
L_00459550: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00459556: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004595b0;
        }
L_0045955a: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xfu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + (cpu->esi * 2u)))));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x54ebf4u))));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, ((cpu->esi * 2u) + 0x54cbe8u))));
        SET_SI(cpu, (uint16_t)(op_or16(cpu, SI(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0x8u))))));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(SI(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
L_004595b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        goto L_00459695;
L_004595bd: ;
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
L_004595c2: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        { uint32_t _a = (cpu->edx); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x54ebf4u))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->esi * 2u) + 0x54cbe8u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->ebx * 2u)))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->eax + cpu->ecx));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x54cbe8u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_AX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_004595c2;
        }
L_0045968a: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        goto L_00459695;
L_00459692: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
L_00459695: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004596dd;
        }
L_00459699: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->ebx = (uint32_t)((cpu->eax + cpu->ecx));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x54ebf4u))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x54cbe8u))));
        SET_AX(cpu, (uint16_t)(op_or16(cpu, AX(cpu), (uint16_t)(BX(cpu)))));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
L_004596dd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045d390(CPU* cpu, uint32_t entry_eip) {
L_0045d390: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x543b00u)));
        MEM32(cpu, (cpu->eax + 0x38u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0045ea00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045ea00u: goto L_0045ea00;
        case 0x0045ea05u: goto L_0045ea05;
        case 0x0045ea0cu: goto L_0045ea0c;
        case 0x0045ea10u: goto L_0045ea10;
        case 0x0045ea25u: goto L_0045ea25;
        case 0x0045ea2fu: goto L_0045ea2f;
        case 0x0045ea33u: goto L_0045ea33;
        case 0x0045ea3fu: goto L_0045ea3f;
        case 0x0045ea47u: goto L_0045ea47;
        case 0x0045ea5du: goto L_0045ea5d;
        default: cpu->eip = entry_eip; return;
    }
L_0045ea00: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0045ea5d;
        }
L_0045ea05: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x24u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045ea5d;
        }
L_0045ea0c: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0045ea25;
        }
L_0045ea10: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1ecu)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x1ecu)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045ea25: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1ecu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045ea3f;
        }
L_0045ea2f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045ea3f;
        }
L_0045ea33: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1ecu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045ea2f;
        }
L_0045ea3f: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x1ecu)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0045ea5d;
        }
L_0045ea47: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1ecu)));
        MEM32(cpu, (cpu->esi + 0x1ecu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x1ecu)) = (uint32_t)(0x0u);
L_0045ea5d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045f8a0(CPU* cpu, uint32_t entry_eip) {
L_0045f8a0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebfcu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u) + 0x362bu));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        MEM32(cpu, (0x54ebfcu)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004606d0(CPU* cpu, uint32_t entry_eip) {
L_004606d0: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        MEM16(cpu, (cpu->ecx + 0x8u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x2u))));
        MEM16(cpu, (cpu->ecx + 0x10u)) = (uint16_t)(AX(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x4u))));
        MEM8(cpu, (cpu->ecx + 0x12u)) = (uint8_t)(AL(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x6u))));
        MEM16(cpu, (cpu->ecx + 0x14u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x8u))));
        MEM16(cpu, (cpu->ecx + 0x16u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0xau))));
        MEM16(cpu, (cpu->ecx + 0x18u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0xcu))));
        MEM16(cpu, (cpu->ecx + 0x1au)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x18u))));
        MEM8(cpu, (cpu->ecx + 0x28u)) = (uint8_t)(AL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x19u))));
        MEM8(cpu, (cpu->ecx + 0x29u)) = (uint8_t)(DL(cpu));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463190(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463190u: goto L_00463190;
        case 0x004631a9u: goto L_004631a9;
        case 0x004631b2u: goto L_004631b2;
        case 0x004631c5u: goto L_004631c5;
        case 0x004631d8u: goto L_004631d8;
        case 0x004631ddu: goto L_004631dd;
        case 0x004631f0u: goto L_004631f0;
        case 0x0046320fu: goto L_0046320f;
        case 0x0046321du: goto L_0046321d;
        case 0x0046322bu: goto L_0046322b;
        case 0x0046323fu: goto L_0046323f;
        case 0x00463249u: goto L_00463249;
        case 0x00463253u: goto L_00463253;
        case 0x0046325du: goto L_0046325d;
        case 0x00463266u: goto L_00463266;
        case 0x00463268u: goto L_00463268;
        case 0x0046326cu: goto L_0046326c;
        case 0x00463277u: goto L_00463277;
        case 0x0046327du: goto L_0046327d;
        case 0x004632aau: goto L_004632aa;
        case 0x004632bfu: goto L_004632bf;
        case 0x004632f6u: goto L_004632f6;
        case 0x0046331cu: goto L_0046331c;
        case 0x00463326u: goto L_00463326;
        case 0x0046332eu: goto L_0046332e;
        case 0x00463334u: goto L_00463334;
        case 0x00463348u: goto L_00463348;
        case 0x0046334fu: goto L_0046334f;
        case 0x0046335du: goto L_0046335d;
        case 0x00463364u: goto L_00463364;
        case 0x0046336fu: goto L_0046336f;
        case 0x00463373u: goto L_00463373;
        default: cpu->eip = entry_eip; return;
    }
L_00463190: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_BX(cpu, (uint16_t)(CX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        MEM16(cpu, (cpu->ebp + 0xfffffffeu)) = (uint16_t)(DX(cpu));
        if (CC_L(cpu)) {
            goto L_00463348;
        }
L_004631a9: ;
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_L(cpu)) {
            goto L_00463348;
        }
L_004631b2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        if (CC_GE(cpu)) {
            goto L_00463348;
        }
L_004631c5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        if (CC_GE(cpu)) {
            goto L_00463348;
        }
L_004631d8: ;
        cpu->last_call_va = 0x004631d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004631ddu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x004631ddu, 0)) cpu_run_trampoline(cpu, 0x004631ddu);
L_004631dd: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2fffu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        if (CC_GE(cpu)) {
            goto L_00463348;
        }
L_004631f0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x5u));
        if (CC_E(cpu)) {
            goto L_0046321d;
        }
L_0046320f: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x200u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00463348;
        }
L_0046321d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ec28u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x54ec28u));
        if (CC_E(cpu)) {
            goto L_00463253;
        }
L_0046322b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(BX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00463249;
        }
L_0046323f: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffeu))));
        if (CC_E(cpu)) {
            goto L_0046334f;
        }
L_00463249: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x54ec28u));
        if (CC_NE(cpu)) {
            goto L_0046322b;
        }
L_00463253: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ec3cu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00463266;
        }
L_0046325d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (0x54ec3cu)) = (uint32_t)(cpu->eax);
        goto L_00463268;
L_00463266: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00463268: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004632bf;
        }
L_0046326c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00463272u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463277u;
        fn_004630e0(cpu, 0x004630e0u);
        if (__builtin_expect(cpu->eip != 0x00463277u, 0)) cpu_run_trampoline(cpu, 0x00463277u);
L_00463277: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004632aa;
        }
L_0046327d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec28u)));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(0x54ec28u);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ec28u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (0x54ec28u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471c70u);
        goto L_004632f6;
L_004632aa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec3cu)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x54ec3cu)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004632bf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec2cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x4u));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54ec28u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(0x54ec28u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec28u)));
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x54ec28u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
L_004632f6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->last_call_va = 0x00463317u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046331cu;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x0046331cu, 0)) cpu_run_trampoline(cpu, 0x0046331cu);
L_0046331c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        if (CC_E(cpu)) {
            goto L_0046332e;
        }
L_00463326: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xbfffffffu)));
        goto L_00463334;
L_0046332e: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x40000000u)));
L_00463334: ;
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4bbe08u)));
        cpu->last_call_va = 0x00463343u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463348u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00463348u, 0)) cpu_run_trampoline(cpu, 0x00463348u);
L_00463348: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046334f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xdu));
        if (CC_L(cpu)) {
            goto L_00463364;
        }
L_0046335d: ;
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(0x0u);
L_00463364: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->last_call_va = 0x0046336au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046336fu;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x0046336fu, 0)) cpu_run_trampoline(cpu, 0x0046336fu);
L_0046336f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00463348;
        }
L_00463373: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xbfffffffu)));
        goto L_00463334;
}

void fn_00463f90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463f90u: goto L_00463f90;
        case 0x00463f9eu: goto L_00463f9e;
        case 0x00463fa4u: goto L_00463fa4;
        case 0x00463fabu: goto L_00463fab;
        case 0x00463fb1u: goto L_00463fb1;
        case 0x00463fb8u: goto L_00463fb8;
        case 0x00463fbeu: goto L_00463fbe;
        case 0x00463fd8u: goto L_00463fd8;
        case 0x00463fe4u: goto L_00463fe4;
        case 0x00463ff0u: goto L_00463ff0;
        case 0x00464003u: goto L_00464003;
        case 0x0046400bu: goto L_0046400b;
        case 0x0046400fu: goto L_0046400f;
        case 0x00464014u: goto L_00464014;
        case 0x00464018u: goto L_00464018;
        case 0x0046401du: goto L_0046401d;
        case 0x00464021u: goto L_00464021;
        case 0x00464023u: goto L_00464023;
        case 0x00464027u: goto L_00464027;
        case 0x00464029u: goto L_00464029;
        case 0x00464030u: goto L_00464030;
        case 0x00464035u: goto L_00464035;
        case 0x00464037u: goto L_00464037;
        case 0x0046403eu: goto L_0046403e;
        case 0x00464043u: goto L_00464043;
        case 0x00464048u: goto L_00464048;
        case 0x0046404eu: goto L_0046404e;
        case 0x00464053u: goto L_00464053;
        case 0x00464057u: goto L_00464057;
        case 0x0046405cu: goto L_0046405c;
        case 0x00464066u: goto L_00464066;
        case 0x00464071u: goto L_00464071;
        case 0x0046407fu: goto L_0046407f;
        default: cpu->eip = entry_eip; return;
    }
L_00463f90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00463fa4;
        }
L_00463f9e: ;
        MEM32(cpu, (cpu->edx)) = (uint32_t)(0x0u);
L_00463fa4: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00463fb1;
        }
L_00463fab: ;
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(0x0u);
L_00463fb1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00463fbe;
        }
L_00463fb8: ;
        MEM32(cpu, (cpu->edx)) = (uint32_t)(0x0u);
L_00463fbe: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0x4u));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x46464952u));
        if (CC_NE(cpu)) {
            goto L_0046407f;
        }
L_00463fd8: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x45564157u));
        if (CC_NE(cpu)) {
            goto L_0046407f;
        }
L_00463fe4: ;
        cpu->edi = (uint32_t)((cpu->esi + cpu->eax + 0xfffffffcu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_AE(cpu)) {
            goto L_0046407f;
        }
L_00463ff0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x20746d66u));
        if (CC_E(cpu)) {
            goto L_00464037;
        }
L_00464003: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x61746164u));
        if (CC_NE(cpu)) {
            goto L_0046405c;
        }
L_0046400b: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00464014;
        }
L_0046400f: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0046401d;
        }
L_00464014: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046405c;
        }
L_00464018: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0046405c;
        }
L_0046401d: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00464023;
        }
L_00464021: ;
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->eax);
L_00464023: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00464029;
        }
L_00464027: ;
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->esi);
L_00464029: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00464071;
        }
L_00464030: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00464071;
        }
L_00464035: ;
        goto L_0046405c;
L_00464037: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046405c;
        }
L_0046403e: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0046405c;
        }
L_00464043: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xeu));
        if (CC_B(cpu)) {
            goto L_0046407f;
        }
L_00464048: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00464053;
        }
L_0046404e: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0046405c;
        }
L_00464053: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00464071;
        }
L_00464057: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00464071;
        }
L_0046405c: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xfffffffeu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_B(cpu)) {
            goto L_00463ff0;
        }
L_00464066: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00464071: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0046407f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00465550(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465550u: goto L_00465550;
        case 0x00465558u: goto L_00465558;
        case 0x00465562u: goto L_00465562;
        case 0x00465570u: goto L_00465570;
        case 0x00465578u: goto L_00465578;
        case 0x0046557au: goto L_0046557a;
        default: cpu->eip = entry_eip; return;
    }
L_00465550: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046557a;
        }
L_00465558: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_AE(cpu)) {
            goto L_0046557a;
        }
L_00465562: ;
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x4u)), (uint32_t)(0x2u));
        if (CC_A(cpu)) {
            goto L_0046557a;
        }
L_00465570: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x00465573u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465578u;
        fn_00464e00(cpu, 0x00464e00u);
        if (__builtin_expect(cpu->eip != 0x00465578u, 0)) cpu_run_trampoline(cpu, 0x00465578u);
L_00465578: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046557a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004668e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004668e0u: goto L_004668e0;
        case 0x004668f2u: goto L_004668f2;
        case 0x00466900u: goto L_00466900;
        case 0x00466911u: goto L_00466911;
        case 0x0046692eu: goto L_0046692e;
        case 0x0046698eu: goto L_0046698e;
        case 0x00466995u: goto L_00466995;
        default: cpu->eip = entry_eip; return;
    }
L_004668e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00466900;
        }
L_004668f2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00466911;
L_00466900: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046690cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466911u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00466911u, 0)) cpu_run_trampoline(cpu, 0x00466911u);
L_00466911: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x00466929u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046692eu;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x0046692eu, 0)) cpu_run_trampoline(cpu, 0x0046692eu);
L_0046692e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        MEM8(cpu, (cpu->esi + 0x174u)) = (uint8_t)(0x1u);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x1000u)));
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1eu))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1000u)));
        MEM32(cpu, (cpu->esi + 0x180u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x17cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00466995;
        }
L_0046698e: ;
        MEM8(cpu, (cpu->esi + 0x174u)) = (uint8_t)(0x2u);
L_00466995: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4669b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00469950(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00469950u: goto L_00469950;
        case 0x00469966u: goto L_00469966;
        case 0x004699c4u: goto L_004699c4;
        case 0x004699c9u: goto L_004699c9;
        case 0x004699fau: goto L_004699fa;
        case 0x004699ffu: goto L_004699ff;
        case 0x00469a09u: goto L_00469a09;
        case 0x00469a2cu: goto L_00469a2c;
        case 0x00469a31u: goto L_00469a31;
        case 0x00469a62u: goto L_00469a62;
        case 0x00469a67u: goto L_00469a67;
        case 0x00469a71u: goto L_00469a71;
        case 0x00469a94u: goto L_00469a94;
        case 0x00469a99u: goto L_00469a99;
        case 0x00469acau: goto L_00469aca;
        case 0x00469acfu: goto L_00469acf;
        case 0x00469ad9u: goto L_00469ad9;
        case 0x00469afcu: goto L_00469afc;
        case 0x00469b01u: goto L_00469b01;
        case 0x00469b32u: goto L_00469b32;
        case 0x00469b37u: goto L_00469b37;
        case 0x00469b41u: goto L_00469b41;
        case 0x00469b64u: goto L_00469b64;
        case 0x00469b69u: goto L_00469b69;
        case 0x00469b9au: goto L_00469b9a;
        case 0x00469b9fu: goto L_00469b9f;
        case 0x00469ba9u: goto L_00469ba9;
        case 0x00469bccu: goto L_00469bcc;
        case 0x00469bd1u: goto L_00469bd1;
        case 0x00469c02u: goto L_00469c02;
        case 0x00469c07u: goto L_00469c07;
        case 0x00469c11u: goto L_00469c11;
        case 0x00469c34u: goto L_00469c34;
        case 0x00469c39u: goto L_00469c39;
        case 0x00469c6au: goto L_00469c6a;
        case 0x00469c6fu: goto L_00469c6f;
        case 0x00469c79u: goto L_00469c79;
        case 0x00469c9cu: goto L_00469c9c;
        case 0x00469ca1u: goto L_00469ca1;
        case 0x00469cd2u: goto L_00469cd2;
        case 0x00469cd7u: goto L_00469cd7;
        case 0x00469ce1u: goto L_00469ce1;
        case 0x00469cfbu: goto L_00469cfb;
        case 0x00469d04u: goto L_00469d04;
        case 0x00469d37u: goto L_00469d37;
        case 0x00469d3cu: goto L_00469d3c;
        case 0x00469d41u: goto L_00469d41;
        case 0x00469d4bu: goto L_00469d4b;
        case 0x00469d59u: goto L_00469d59;
        case 0x00469d5bu: goto L_00469d5b;
        case 0x00469d60u: goto L_00469d60;
        case 0x00469d6au: goto L_00469d6a;
        case 0x00469d6fu: goto L_00469d6f;
        case 0x00469d94u: goto L_00469d94;
        case 0x00469da2u: goto L_00469da2;
        case 0x00469daau: goto L_00469daa;
        case 0x00469dc4u: goto L_00469dc4;
        case 0x00469dcdu: goto L_00469dcd;
        case 0x00469e00u: goto L_00469e00;
        case 0x00469e05u: goto L_00469e05;
        case 0x00469e0au: goto L_00469e0a;
        case 0x00469e14u: goto L_00469e14;
        case 0x00469e22u: goto L_00469e22;
        case 0x00469e24u: goto L_00469e24;
        case 0x00469e29u: goto L_00469e29;
        case 0x00469e33u: goto L_00469e33;
        case 0x00469e38u: goto L_00469e38;
        case 0x00469e5du: goto L_00469e5d;
        case 0x00469e6bu: goto L_00469e6b;
        case 0x00469e73u: goto L_00469e73;
        case 0x00469e8du: goto L_00469e8d;
        case 0x00469e96u: goto L_00469e96;
        case 0x00469ec9u: goto L_00469ec9;
        case 0x00469eceu: goto L_00469ece;
        case 0x00469ed7u: goto L_00469ed7;
        case 0x00469ee1u: goto L_00469ee1;
        case 0x00469eefu: goto L_00469eef;
        case 0x00469ef1u: goto L_00469ef1;
        case 0x00469ef6u: goto L_00469ef6;
        case 0x00469f00u: goto L_00469f00;
        case 0x00469f05u: goto L_00469f05;
        case 0x00469f26u: goto L_00469f26;
        case 0x00469f34u: goto L_00469f34;
        case 0x00469f3cu: goto L_00469f3c;
        case 0x00469f45u: goto L_00469f45;
        case 0x00469f53u: goto L_00469f53;
        case 0x00469f79u: goto L_00469f79;
        case 0x00469f93u: goto L_00469f93;
        case 0x00469f9cu: goto L_00469f9c;
        case 0x00469fcfu: goto L_00469fcf;
        case 0x00469fd4u: goto L_00469fd4;
        case 0x00469fd9u: goto L_00469fd9;
        case 0x00469fe3u: goto L_00469fe3;
        case 0x00469ff1u: goto L_00469ff1;
        case 0x00469ff3u: goto L_00469ff3;
        case 0x00469ff8u: goto L_00469ff8;
        case 0x0046a002u: goto L_0046a002;
        case 0x0046a007u: goto L_0046a007;
        case 0x0046a02cu: goto L_0046a02c;
        case 0x0046a03au: goto L_0046a03a;
        case 0x0046a042u: goto L_0046a042;
        case 0x0046a05cu: goto L_0046a05c;
        case 0x0046a065u: goto L_0046a065;
        case 0x0046a098u: goto L_0046a098;
        case 0x0046a09du: goto L_0046a09d;
        case 0x0046a0a2u: goto L_0046a0a2;
        case 0x0046a0acu: goto L_0046a0ac;
        case 0x0046a0bau: goto L_0046a0ba;
        case 0x0046a0bcu: goto L_0046a0bc;
        case 0x0046a0c1u: goto L_0046a0c1;
        case 0x0046a0cbu: goto L_0046a0cb;
        case 0x0046a0d0u: goto L_0046a0d0;
        case 0x0046a0f5u: goto L_0046a0f5;
        case 0x0046a103u: goto L_0046a103;
        case 0x0046a10bu: goto L_0046a10b;
        case 0x0046a125u: goto L_0046a125;
        case 0x0046a12eu: goto L_0046a12e;
        case 0x0046a161u: goto L_0046a161;
        case 0x0046a166u: goto L_0046a166;
        case 0x0046a16bu: goto L_0046a16b;
        case 0x0046a175u: goto L_0046a175;
        case 0x0046a183u: goto L_0046a183;
        case 0x0046a185u: goto L_0046a185;
        case 0x0046a18au: goto L_0046a18a;
        case 0x0046a194u: goto L_0046a194;
        case 0x0046a199u: goto L_0046a199;
        case 0x0046a1beu: goto L_0046a1be;
        case 0x0046a1ccu: goto L_0046a1cc;
        case 0x0046a1d4u: goto L_0046a1d4;
        case 0x0046a1eeu: goto L_0046a1ee;
        case 0x0046a1f7u: goto L_0046a1f7;
        case 0x0046a22au: goto L_0046a22a;
        case 0x0046a22fu: goto L_0046a22f;
        case 0x0046a238u: goto L_0046a238;
        case 0x0046a242u: goto L_0046a242;
        case 0x0046a250u: goto L_0046a250;
        case 0x0046a252u: goto L_0046a252;
        case 0x0046a257u: goto L_0046a257;
        case 0x0046a261u: goto L_0046a261;
        case 0x0046a266u: goto L_0046a266;
        case 0x0046a287u: goto L_0046a287;
        case 0x0046a295u: goto L_0046a295;
        case 0x0046a29au: goto L_0046a29a;
        case 0x0046a29fu: goto L_0046a29f;
        case 0x0046a2a9u: goto L_0046a2a9;
        case 0x0046a2aeu: goto L_0046a2ae;
        case 0x0046a2cfu: goto L_0046a2cf;
        case 0x0046a2e9u: goto L_0046a2e9;
        case 0x0046a2f2u: goto L_0046a2f2;
        case 0x0046a325u: goto L_0046a325;
        case 0x0046a32au: goto L_0046a32a;
        case 0x0046a333u: goto L_0046a333;
        case 0x0046a33du: goto L_0046a33d;
        case 0x0046a34bu: goto L_0046a34b;
        case 0x0046a34du: goto L_0046a34d;
        case 0x0046a352u: goto L_0046a352;
        case 0x0046a35cu: goto L_0046a35c;
        case 0x0046a361u: goto L_0046a361;
        case 0x0046a382u: goto L_0046a382;
        case 0x0046a390u: goto L_0046a390;
        case 0x0046a392u: goto L_0046a392;
        case 0x0046a397u: goto L_0046a397;
        case 0x0046a3a1u: goto L_0046a3a1;
        case 0x0046a3a6u: goto L_0046a3a6;
        case 0x0046a3c7u: goto L_0046a3c7;
        default: cpu->eip = entry_eip; return;
    }
L_00469950: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->last_call_va = 0x00469961u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469966u;
        fn_0042cea0(cpu, 0x0042cea0u);
        if (__builtin_expect(cpu->eip != 0x00469966u, 0)) cpu_run_trampoline(cpu, 0x00469966u);
L_00469966: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f06a0u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->edx * 4u)));
        cpu->last_call_va = 0x004699bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004699c4u;
        fn_0042cea0(cpu, 0x0042cea0u);
        if (__builtin_expect(cpu->eip != 0x004699c4u, 0)) cpu_run_trampoline(cpu, 0x004699c4u);
L_004699c4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_GE(cpu)) {
            goto L_00469a09;
        }
L_004699c9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004699f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004699fau;
        fn_00468f60(cpu, 0x00468f60u);
        if (__builtin_expect(cpu->eip != 0x004699fau, 0)) cpu_run_trampoline(cpu, 0x004699fau);
L_004699fa: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00469a09;
        }
L_004699ff: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00469a09: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0x1u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x00469a27u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469a2cu;
        fn_0042cea0(cpu, 0x0042cea0u);
        if (__builtin_expect(cpu->eip != 0x00469a2cu, 0)) cpu_run_trampoline(cpu, 0x00469a2cu);
L_00469a2c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_GE(cpu)) {
            goto L_00469a71;
        }
L_00469a31: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469a5du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469a62u;
        fn_00468f60(cpu, 0x00468f60u);
        if (__builtin_expect(cpu->eip != 0x00469a62u, 0)) cpu_run_trampoline(cpu, 0x00469a62u);
L_00469a62: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00469a71;
        }
L_00469a67: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00469a71: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0xffffffffu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x00469a8fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469a94u;
        fn_0042cea0(cpu, 0x0042cea0u);
        if (__builtin_expect(cpu->eip != 0x00469a94u, 0)) cpu_run_trampoline(cpu, 0x00469a94u);
L_00469a94: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_GE(cpu)) {
            goto L_00469ad9;
        }
L_00469a99: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469ac5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469acau;
        fn_00468f60(cpu, 0x00468f60u);
        if (__builtin_expect(cpu->eip != 0x00469acau, 0)) cpu_run_trampoline(cpu, 0x00469acau);
L_00469aca: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00469ad9;
        }
L_00469acf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00469ad9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0x2u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x00469af7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469afcu;
        fn_0042cea0(cpu, 0x0042cea0u);
        if (__builtin_expect(cpu->eip != 0x00469afcu, 0)) cpu_run_trampoline(cpu, 0x00469afcu);
L_00469afc: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_GE(cpu)) {
            goto L_00469b41;
        }
L_00469b01: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469b2du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469b32u;
        fn_00468f60(cpu, 0x00468f60u);
        if (__builtin_expect(cpu->eip != 0x00469b32u, 0)) cpu_run_trampoline(cpu, 0x00469b32u);
L_00469b32: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00469b41;
        }
L_00469b37: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00469b41: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0xfffffffeu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x00469b5fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469b64u;
        fn_0042cea0(cpu, 0x0042cea0u);
        if (__builtin_expect(cpu->eip != 0x00469b64u, 0)) cpu_run_trampoline(cpu, 0x00469b64u);
L_00469b64: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_GE(cpu)) {
            goto L_00469ba9;
        }
L_00469b69: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469b95u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469b9au;
        fn_00468f60(cpu, 0x00468f60u);
        if (__builtin_expect(cpu->eip != 0x00469b9au, 0)) cpu_run_trampoline(cpu, 0x00469b9au);
L_00469b9a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00469ba9;
        }
L_00469b9f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00469ba9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0x3u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x00469bc7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469bccu;
        fn_0042cea0(cpu, 0x0042cea0u);
        if (__builtin_expect(cpu->eip != 0x00469bccu, 0)) cpu_run_trampoline(cpu, 0x00469bccu);
L_00469bcc: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_GE(cpu)) {
            goto L_00469c11;
        }
L_00469bd1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469bfdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469c02u;
        fn_00468f60(cpu, 0x00468f60u);
        if (__builtin_expect(cpu->eip != 0x00469c02u, 0)) cpu_run_trampoline(cpu, 0x00469c02u);
L_00469c02: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00469c11;
        }
L_00469c07: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00469c11: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0xfffffffdu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x00469c2fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469c34u;
        fn_0042cea0(cpu, 0x0042cea0u);
        if (__builtin_expect(cpu->eip != 0x00469c34u, 0)) cpu_run_trampoline(cpu, 0x00469c34u);
L_00469c34: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_GE(cpu)) {
            goto L_00469c79;
        }
L_00469c39: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469c65u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469c6au;
        fn_00468f60(cpu, 0x00468f60u);
        if (__builtin_expect(cpu->eip != 0x00469c6au, 0)) cpu_run_trampoline(cpu, 0x00469c6au);
L_00469c6a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00469c79;
        }
L_00469c6f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00469c79: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x00469c97u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469c9cu;
        fn_0042cea0(cpu, 0x0042cea0u);
        if (__builtin_expect(cpu->eip != 0x00469c9cu, 0)) cpu_run_trampoline(cpu, 0x00469c9cu);
L_00469c9c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_GE(cpu)) {
            goto L_00469ce1;
        }
L_00469ca1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469ccdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469cd2u;
        fn_00468f60(cpu, 0x00468f60u);
        if (__builtin_expect(cpu->eip != 0x00469cd2u, 0)) cpu_run_trampoline(cpu, 0x00469cd2u);
L_00469cd2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00469ce1;
        }
L_00469cd7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00469ce1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x00469cf6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469cfbu;
        fn_0042cea0(cpu, 0x0042cea0u);
        if (__builtin_expect(cpu->eip != 0x00469cfbu, 0)) cpu_run_trampoline(cpu, 0x00469cfbu);
L_00469cfb: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_GE(cpu)) {
            goto L_00469daa;
        }
L_00469d04: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469d32u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469d37u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x00469d37u, 0)) cpu_run_trampoline(cpu, 0x00469d37u);
L_00469d37: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00469d41;
        }
L_00469d3c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00469daa;
        }
L_00469d41: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00469d5b;
        }
L_00469d4b: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469d54u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469d59u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00469d59u, 0)) cpu_run_trampoline(cpu, 0x00469d59u);
L_00469d59: ;
        goto L_00469d6f;
L_00469d5b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00469d6a;
        }
L_00469d60: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00469d6f;
        }
L_00469d6a: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00469d6f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + 0x4b64b0u))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00469f3c;
        }
L_00469d94: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469d9du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469da2u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00469da2u, 0)) cpu_run_trampoline(cpu, 0x00469da2u);
L_00469da2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        goto L_0046a2ae;
L_00469daa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x00469dbfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469dc4u;
        fn_0042cea0(cpu, 0x0042cea0u);
        if (__builtin_expect(cpu->eip != 0x00469dc4u, 0)) cpu_run_trampoline(cpu, 0x00469dc4u);
L_00469dc4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_GE(cpu)) {
            goto L_00469e73;
        }
L_00469dcd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469dfbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469e00u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x00469e00u, 0)) cpu_run_trampoline(cpu, 0x00469e00u);
L_00469e00: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00469e0a;
        }
L_00469e05: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00469e73;
        }
L_00469e0a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00469e24;
        }
L_00469e14: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469e1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469e22u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00469e22u, 0)) cpu_run_trampoline(cpu, 0x00469e22u);
L_00469e22: ;
        goto L_00469e38;
L_00469e24: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00469e33;
        }
L_00469e29: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00469e38;
        }
L_00469e33: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00469e38: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + 0x4b64b0u))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00469f3c;
        }
L_00469e5d: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469e66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469e6bu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00469e6bu, 0)) cpu_run_trampoline(cpu, 0x00469e6bu);
L_00469e6b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        goto L_0046a2ae;
L_00469e73: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x00469e88u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469e8du;
        fn_0042cea0(cpu, 0x0042cea0u);
        if (__builtin_expect(cpu->eip != 0x00469e8du, 0)) cpu_run_trampoline(cpu, 0x00469e8du);
L_00469e8d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_GE(cpu)) {
            goto L_00469f79;
        }
L_00469e96: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469ec4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469ec9u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x00469ec9u, 0)) cpu_run_trampoline(cpu, 0x00469ec9u);
L_00469ec9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00469ed7;
        }
L_00469ece: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00469f79;
        }
L_00469ed7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00469ef1;
        }
L_00469ee1: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469eeau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469eefu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00469eefu, 0)) cpu_run_trampoline(cpu, 0x00469eefu);
L_00469eef: ;
        goto L_00469f05;
L_00469ef1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00469f00;
        }
L_00469ef6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00469f05;
        }
L_00469f00: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00469f05: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + 0x4b64b0u))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00469f3c;
        }
L_00469f26: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469f2fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469f34u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00469f34u, 0)) cpu_run_trampoline(cpu, 0x00469f34u);
L_00469f34: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        goto L_0046a2ae;
L_00469f3c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046a2a9;
        }
L_00469f45: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046a2ae;
        }
L_00469f53: ;
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + 0x4b64b8u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(0x1000u);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edx + 0xau));
        MEM32(cpu, (cpu->esi + 0x120u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00469f79: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x00469f8eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469f93u;
        fn_0042cea0(cpu, 0x0042cea0u);
        if (__builtin_expect(cpu->eip != 0x00469f93u, 0)) cpu_run_trampoline(cpu, 0x00469f93u);
L_00469f93: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_GE(cpu)) {
            goto L_0046a042;
        }
L_00469f9c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469fcau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469fcfu;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x00469fcfu, 0)) cpu_run_trampoline(cpu, 0x00469fcfu);
L_00469fcf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00469fd9;
        }
L_00469fd4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0046a042;
        }
L_00469fd9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00469ff3;
        }
L_00469fe3: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00469fecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469ff1u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00469ff1u, 0)) cpu_run_trampoline(cpu, 0x00469ff1u);
L_00469ff1: ;
        goto L_0046a007;
L_00469ff3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046a002;
        }
L_00469ff8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046a007;
        }
L_0046a002: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046a007: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + 0x4b64b0u))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046a29a;
        }
L_0046a02c: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046a035u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a03au;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0046a03au, 0)) cpu_run_trampoline(cpu, 0x0046a03au);
L_0046a03a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        goto L_0046a2ae;
L_0046a042: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x0046a057u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a05cu;
        fn_0042cea0(cpu, 0x0042cea0u);
        if (__builtin_expect(cpu->eip != 0x0046a05cu, 0)) cpu_run_trampoline(cpu, 0x0046a05cu);
L_0046a05c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_GE(cpu)) {
            goto L_0046a10b;
        }
L_0046a065: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046a093u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a098u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x0046a098u, 0)) cpu_run_trampoline(cpu, 0x0046a098u);
L_0046a098: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_0046a0a2;
        }
L_0046a09d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0046a10b;
        }
L_0046a0a2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046a0bc;
        }
L_0046a0ac: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046a0b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a0bau;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0046a0bau, 0)) cpu_run_trampoline(cpu, 0x0046a0bau);
L_0046a0ba: ;
        goto L_0046a0d0;
L_0046a0bc: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046a0cb;
        }
L_0046a0c1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046a0d0;
        }
L_0046a0cb: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046a0d0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + 0x4b64b0u))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046a29a;
        }
L_0046a0f5: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046a0feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a103u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0046a103u, 0)) cpu_run_trampoline(cpu, 0x0046a103u);
L_0046a103: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        goto L_0046a2ae;
L_0046a10b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x0046a120u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a125u;
        fn_0042cea0(cpu, 0x0042cea0u);
        if (__builtin_expect(cpu->eip != 0x0046a125u, 0)) cpu_run_trampoline(cpu, 0x0046a125u);
L_0046a125: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_GE(cpu)) {
            goto L_0046a1d4;
        }
L_0046a12e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046a15cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a161u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x0046a161u, 0)) cpu_run_trampoline(cpu, 0x0046a161u);
L_0046a161: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_0046a16b;
        }
L_0046a166: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0046a1d4;
        }
L_0046a16b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046a185;
        }
L_0046a175: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046a17eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a183u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0046a183u, 0)) cpu_run_trampoline(cpu, 0x0046a183u);
L_0046a183: ;
        goto L_0046a199;
L_0046a185: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046a194;
        }
L_0046a18a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046a199;
        }
L_0046a194: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046a199: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + 0x4b64b0u))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046a29a;
        }
L_0046a1be: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046a1c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a1ccu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0046a1ccu, 0)) cpu_run_trampoline(cpu, 0x0046a1ccu);
L_0046a1cc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        goto L_0046a2ae;
L_0046a1d4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x0046a1e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a1eeu;
        fn_0042cea0(cpu, 0x0042cea0u);
        if (__builtin_expect(cpu->eip != 0x0046a1eeu, 0)) cpu_run_trampoline(cpu, 0x0046a1eeu);
L_0046a1ee: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_GE(cpu)) {
            goto L_0046a2cf;
        }
L_0046a1f7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046a225u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a22au;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x0046a22au, 0)) cpu_run_trampoline(cpu, 0x0046a22au);
L_0046a22a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_0046a238;
        }
L_0046a22f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0046a2cf;
        }
L_0046a238: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046a252;
        }
L_0046a242: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046a24bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a250u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0046a250u, 0)) cpu_run_trampoline(cpu, 0x0046a250u);
L_0046a250: ;
        goto L_0046a266;
L_0046a252: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046a261;
        }
L_0046a257: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046a266;
        }
L_0046a261: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046a266: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + 0x4b64b0u))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046a29a;
        }
L_0046a287: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046a290u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a295u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0046a295u, 0)) cpu_run_trampoline(cpu, 0x0046a295u);
L_0046a295: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        goto L_0046a2ae;
L_0046a29a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046a2a9;
        }
L_0046a29f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046a2ae;
        }
L_0046a2a9: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046a2ae: ;
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + 0x4b64b8u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edx + 0xau));
        MEM32(cpu, (cpu->esi + 0x120u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046a2cf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x0046a2e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a2e9u;
        fn_0042cea0(cpu, 0x0042cea0u);
        if (__builtin_expect(cpu->eip != 0x0046a2e9u, 0)) cpu_run_trampoline(cpu, 0x0046a2e9u);
L_0046a2e9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_GE(cpu)) {
            goto L_0046a3c7;
        }
L_0046a2f2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046a320u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a325u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x0046a325u, 0)) cpu_run_trampoline(cpu, 0x0046a325u);
L_0046a325: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_0046a333;
        }
L_0046a32a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0046a3c7;
        }
L_0046a333: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046a34d;
        }
L_0046a33d: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046a346u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a34bu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0046a34bu, 0)) cpu_run_trampoline(cpu, 0x0046a34bu);
L_0046a34b: ;
        goto L_0046a361;
L_0046a34d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046a35c;
        }
L_0046a352: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046a361;
        }
L_0046a35c: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046a361: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x4b64b0u))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046a392;
        }
L_0046a382: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046a38bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a390u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0046a390u, 0)) cpu_run_trampoline(cpu, 0x0046a390u);
L_0046a390: ;
        goto L_0046a3a6;
L_0046a392: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046a3a1;
        }
L_0046a397: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046a3a6;
        }
L_0046a3a1: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046a3a6: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x4b64b8u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ebx + 0xau));
        MEM32(cpu, (cpu->esi + 0x120u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046a3c7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x8u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046cc30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046cc30u: goto L_0046cc30;
        case 0x0046cc41u: goto L_0046cc41;
        case 0x0046cc52u: goto L_0046cc52;
        case 0x0046cc73u: goto L_0046cc73;
        case 0x0046cc77u: goto L_0046cc77;
        case 0x0046cc7eu: goto L_0046cc7e;
        case 0x0046cc8au: goto L_0046cc8a;
        case 0x0046cc94u: goto L_0046cc94;
        case 0x0046cc99u: goto L_0046cc99;
        case 0x0046ccbfu: goto L_0046ccbf;
        case 0x0046ccc3u: goto L_0046ccc3;
        case 0x0046ccc8u: goto L_0046ccc8;
        case 0x0046cccau: goto L_0046ccca;
        case 0x0046ccceu: goto L_0046ccce;
        case 0x0046ccd8u: goto L_0046ccd8;
        case 0x0046cce2u: goto L_0046cce2;
        case 0x0046cce7u: goto L_0046cce7;
        case 0x0046cceau: goto L_0046ccea;
        case 0x0046ccf6u: goto L_0046ccf6;
        default: cpu->eip = entry_eip; return;
    }
L_0046cc30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0046ccbf;
        }
L_0046cc41: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046cc73;
        }
L_0046cc52: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        if (CC_NE(cpu)) {
            goto L_0046ccbf;
        }
L_0046cc73: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046cc94;
        }
L_0046cc77: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046cc94;
        }
L_0046cc7e: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046cc94;
        }
L_0046cc8a: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u))));
        if (CC_E(cpu)) {
            goto L_0046ccbf;
        }
L_0046cc94: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0046ccf6;
        }
L_0046cc99: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1cu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x400u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046ccf6;
        }
L_0046ccbf: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046ccc8;
        }
L_0046ccc3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        goto L_0046ccca;
L_0046ccc8: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0046ccca: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046ccf6;
        }
L_0046ccce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046cce7;
        }
L_0046ccd8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0046cce7;
        }
L_0046cce2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        goto L_0046ccea;
L_0046cce7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x58u)));
L_0046ccea: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0046ccf1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ccf6u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0046ccf6u, 0)) cpu_run_trampoline(cpu, 0x0046ccf6u);
L_0046ccf6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0046e250(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046e250u: goto L_0046e250;
        case 0x0046e268u: goto L_0046e268;
        default: cpu->eip = entry_eip; return;
    }
L_0046e250: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM16(cpu, (cpu->esi + 0x2eeu)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (cpu->esi + 0x2f0u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x0046e263u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e268u;
        fn_0042d080(cpu, 0x0042d080u);
        if (__builtin_expect(cpu->eip != 0x0046e268u, 0)) cpu_run_trampoline(cpu, 0x0046e268u);
L_0046e268: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46e280u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046f1d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046f1d0u: goto L_0046f1d0;
        case 0x0046f1d8u: goto L_0046f1d8;
        case 0x0046f1f1u: goto L_0046f1f1;
        default: cpu->eip = entry_eip; return;
    }
L_0046f1d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0046f1d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f1d8u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0046f1d8u, 0)) cpu_run_trampoline(cpu, 0x0046f1d8u);
L_0046f1d8: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x9fffu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x11940u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046f1ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f1f1u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0046f1f1u, 0)) cpu_run_trampoline(cpu, 0x0046f1f1u);
L_0046f1f1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46f1a0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00470100(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00470100u: goto L_00470100;
        case 0x00470125u: goto L_00470125;
        default: cpu->eip = entry_eip; return;
    }
L_00470100: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x16u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551500u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u))));
        cpu->last_call_va = 0x00470120u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470125u;
        fn_00402660(cpu, 0x00402660u);
        if (__builtin_expect(cpu->eip != 0x00470125u, 0)) cpu_run_trampoline(cpu, 0x00470125u);
L_00470125: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00471810(CPU* cpu, uint32_t entry_eip) {
L_00471810: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004726a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004726a0u: goto L_004726a0;
        case 0x004726abu: goto L_004726ab;
        case 0x004726bau: goto L_004726ba;
        case 0x004726beu: goto L_004726be;
        case 0x004726c7u: goto L_004726c7;
        case 0x004726ceu: goto L_004726ce;
        default: cpu->eip = entry_eip; return;
    }
L_004726a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004726a6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004726abu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004726abu, 0)) cpu_run_trampoline(cpu, 0x004726abu);
L_004726ab: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x004726b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004726bau;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x004726bau, 0)) cpu_run_trampoline(cpu, 0x004726bau);
L_004726ba: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004726c7;
        }
L_004726be: ;
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(0xffffeu);
        goto L_004726ce;
L_004726c7: ;
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(0x200000u);
L_004726ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x800u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xd8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004736e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004736e0u: goto L_004736e0;
        case 0x004736e8u: goto L_004736e8;
        case 0x004736f2u: goto L_004736f2;
        case 0x004736f7u: goto L_004736f7;
        case 0x00473707u: goto L_00473707;
        case 0x0047370eu: goto L_0047370e;
        default: cpu->eip = entry_eip; return;
    }
L_004736e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004736e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004736e8u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x004736e8u, 0)) cpu_run_trampoline(cpu, 0x004736e8u);
L_004736e8: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047370e;
        }
L_004736f2: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x1bu)));
        if (CC_E(cpu)) {
            goto L_00473707;
        }
L_004736f7: ;
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1u);
        cpu->eax = (uint32_t)(0x481870u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00473707: ;
        cpu->eax = (uint32_t)(0x481870u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047370e: ;
        cpu->eax = (uint32_t)(0x473a50u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00475320(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00475320u: goto L_00475320;
        case 0x00475340u: goto L_00475340;
        case 0x00475399u: goto L_00475399;
        case 0x0047539eu: goto L_0047539e;
        case 0x004753b0u: goto L_004753b0;
        case 0x004753b5u: goto L_004753b5;
        case 0x004753c7u: goto L_004753c7;
        case 0x004753ccu: goto L_004753cc;
        case 0x004753e0u: goto L_004753e0;
        case 0x004753e2u: goto L_004753e2;
        case 0x004753e6u: goto L_004753e6;
        case 0x004753f1u: goto L_004753f1;
        case 0x00475403u: goto L_00475403;
        case 0x00475410u: goto L_00475410;
        case 0x00475414u: goto L_00475414;
        case 0x00475427u: goto L_00475427;
        case 0x0047542eu: goto L_0047542e;
        default: cpu->eip = entry_eip; return;
    }
L_00475320: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x6u);
        cpu->edi = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b0u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004753f1;
        }
L_00475340: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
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
            goto L_004753cc;
        }
L_00475399: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x9u));
        if (CC_NE(cpu)) {
            goto L_004753b0;
        }
L_0047539e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x10000u)); MEM32(cpu, _a) = _v; }
        goto L_004753e2;
L_004753b0: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xau));
        if (CC_NE(cpu)) {
            goto L_004753c7;
        }
L_004753b5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x10000u)); MEM32(cpu, _a) = _v; }
        goto L_004753e2;
L_004753c7: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x7u));
        if (CC_NE(cpu)) {
            goto L_004753e0;
        }
L_004753cc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        SET_CH(cpu, (uint8_t)(op_or8(cpu, CH(cpu), (uint8_t)(0x80u))));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        goto L_004753e2;
L_004753e0: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_004753e2: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004753f1;
        }
L_004753e6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x004753ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004753f1u;
        fn_004638a0(cpu, 0x004638a0u);
        if (__builtin_expect(cpu->eip != 0x004753f1u, 0)) cpu_run_trampoline(cpu, 0x004753f1u);
L_004753f1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b0u)));
        cpu->ecx = (uint32_t)(0x5u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00475414;
        }
L_00475403: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x90u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00475414;
        }
L_00475410: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00475412u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475414u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00475414u, 0)) cpu_run_trampoline(cpu, 0x00475414u); }
L_00475414: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0047542e;
        }
L_00475427: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00475429u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047542eu;
        fn_00475440(cpu, 0x00475440u);
        if (__builtin_expect(cpu->eip != 0x0047542eu, 0)) cpu_run_trampoline(cpu, 0x0047542eu);
L_0047542e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047b9e0(CPU* cpu, uint32_t entry_eip) {
L_0047b9e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552da4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552da4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4cc920u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x60u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047dee0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047dee0u: goto L_0047dee0;
        case 0x0047def5u: goto L_0047def5;
        case 0x0047defbu: goto L_0047defb;
        case 0x0047df11u: goto L_0047df11;
        case 0x0047df1bu: goto L_0047df1b;
        case 0x0047df27u: goto L_0047df27;
        case 0x0047df36u: goto L_0047df36;
        case 0x0047df3bu: goto L_0047df3b;
        case 0x0047df3fu: goto L_0047df3f;
        case 0x0047df47u: goto L_0047df47;
        case 0x0047df4fu: goto L_0047df4f;
        case 0x0047df57u: goto L_0047df57;
        case 0x0047df67u: goto L_0047df67;
        case 0x0047df6du: goto L_0047df6d;
        case 0x0047df7bu: goto L_0047df7b;
        default: cpu->eip = entry_eip; return;
    }
L_0047dee0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x554c88u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x5543e8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0047df7b;
        }
L_0047def5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5537a4u)));
L_0047defb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x30fu))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        if (CC_NE(cpu)) {
            goto L_0047df57;
        }
L_0047df11: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0047df57;
        }
L_0047df1b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        op_test8(cpu, MEM8(cpu, (cpu->ebx + 0x99u)), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0047df3b;
        }
L_0047df27: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x5000u));
        if (CC_GE(cpu)) {
            goto L_0047df3b;
        }
L_0047df36: ;
        cpu->edx = (uint32_t)(0x5000u);
L_0047df3b: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0047df57;
        }
L_0047df3f: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x5543bcu))));
        if (CC_G(cpu)) {
            goto L_0047df57;
        }
L_0047df47: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x5543e4u))));
        if (CC_LE(cpu)) {
            goto L_0047df57;
        }
L_0047df4f: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x5543b8u))));
        if (CC_LE(cpu)) {
            goto L_0047df6d;
        }
L_0047df57: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x5543e8u));
        MEM32(cpu, (0x554c88u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0047defb;
        }
L_0047df67: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047df6d: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (0x554c88u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047df7b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047efe0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047efe0u: goto L_0047efe0;
        case 0x0047efe5u: goto L_0047efe5;
        case 0x0047efeau: goto L_0047efea;
        case 0x0047eff6u: goto L_0047eff6;
        case 0x0047effbu: goto L_0047effb;
        case 0x0047f005u: goto L_0047f005;
        case 0x0047f010u: goto L_0047f010;
        case 0x0047f02bu: goto L_0047f02b;
        default: cpu->eip = entry_eip; return;
    }
L_0047efe0: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0047eff6;
        }
L_0047efe5: ;
        cpu->last_call_va = 0x0047efe5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047efeau;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047efeau, 0)) cpu_run_trampoline(cpu, 0x0047efeau);
L_0047efea: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d7588u)));
        goto L_0047f005;
L_0047eff6: ;
        cpu->last_call_va = 0x0047eff6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047effbu;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047effbu, 0)) cpu_run_trampoline(cpu, 0x0047effbu);
L_0047effb: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d7578u)));
L_0047f005: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f00bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f010u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f010u, 0)) cpu_run_trampoline(cpu, 0x0047f010u);
L_0047f010: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0047f026u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f02bu;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047f02bu, 0)) cpu_run_trampoline(cpu, 0x0047f02bu);
L_0047f02b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00480aa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00480aa0u: goto L_00480aa0;
        case 0x00480aa8u: goto L_00480aa8;
        case 0x00480aafu: goto L_00480aaf;
        case 0x00480ac0u: goto L_00480ac0;
        case 0x00480ac7u: goto L_00480ac7;
        case 0x00480aceu: goto L_00480ace;
        case 0x00480ad5u: goto L_00480ad5;
        case 0x00480adcu: goto L_00480adc;
        case 0x00480ae3u: goto L_00480ae3;
        case 0x00480aeau: goto L_00480aea;
        case 0x00480af1u: goto L_00480af1;
        case 0x00480af8u: goto L_00480af8;
        case 0x00480affu: goto L_00480aff;
        case 0x00480b06u: goto L_00480b06;
        case 0x00480b0du: goto L_00480b0d;
        case 0x00480b14u: goto L_00480b14;
        case 0x00480b1bu: goto L_00480b1b;
        case 0x00480b22u: goto L_00480b22;
        case 0x00480b29u: goto L_00480b29;
        case 0x00480b30u: goto L_00480b30;
        case 0x00480b37u: goto L_00480b37;
        case 0x00480b3eu: goto L_00480b3e;
        case 0x00480b45u: goto L_00480b45;
        case 0x00480b4cu: goto L_00480b4c;
        case 0x00480b53u: goto L_00480b53;
        case 0x00480b5cu: goto L_00480b5c;
        default: cpu->eip = entry_eip; return;
    }
L_00480aa0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00480aa3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480aa8u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00480aa8u, 0)) cpu_run_trampoline(cpu, 0x00480aa8u);
L_00480aa8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480aaau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480aafu;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x00480aafu, 0)) cpu_run_trampoline(cpu, 0x00480aafu);
L_00480aaf: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x20u));
        if (CC_A(cpu)) {
            goto L_00480b53;
        }
L_00480ac0: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x480b64u))) {
            case 0x00480ac7u: goto L_00480ac7;
            case 0x00480aceu: goto L_00480ace;
            case 0x00480ad5u: goto L_00480ad5;
            case 0x00480adcu: goto L_00480adc;
            case 0x00480ae3u: goto L_00480ae3;
            case 0x00480aeau: goto L_00480aea;
            case 0x00480af1u: goto L_00480af1;
            case 0x00480af8u: goto L_00480af8;
            case 0x00480affu: goto L_00480aff;
            case 0x00480b06u: goto L_00480b06;
            case 0x00480b0du: goto L_00480b0d;
            case 0x00480b14u: goto L_00480b14;
            case 0x00480b22u: goto L_00480b22;
            case 0x00480b29u: goto L_00480b29;
            case 0x00480b30u: goto L_00480b30;
            case 0x00480b37u: goto L_00480b37;
            case 0x00480b3eu: goto L_00480b3e;
            case 0x00480b45u: goto L_00480b45;
            case 0x00480b4cu: goto L_00480b4c;
            case 0x00480b53u: goto L_00480b53;
            case 0x00480b5cu: goto L_00480b5c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x480b64u))); return;
        }
L_00480ac7: ;
        cpu->eax = (uint32_t)(0x4861f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480ace: ;
        cpu->eax = (uint32_t)(0x483280u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480ad5: ;
        cpu->eax = (uint32_t)(0x487000u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480adc: ;
        cpu->eax = (uint32_t)(0x486b00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480ae3: ;
        cpu->eax = (uint32_t)(0x485a50u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480aea: ;
        cpu->eax = (uint32_t)(0x482a90u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480af1: ;
        cpu->eax = (uint32_t)(0x486780u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480af8: ;
        cpu->eax = (uint32_t)(0x4841b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480aff: ;
        cpu->eax = (uint32_t)(0x4879a0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480b06: ;
        cpu->eax = (uint32_t)(0x4883f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480b0d: ;
        cpu->eax = (uint32_t)(0x483b50u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480b14: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480b16u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480b1bu;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00480b1bu, 0)) cpu_run_trampoline(cpu, 0x00480b1bu);
L_00480b1b: ;
        cpu->eax = (uint32_t)(0x481fb0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480b22: ;
        cpu->eax = (uint32_t)(0x484b00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480b29: ;
        cpu->eax = (uint32_t)(0x4852c0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480b30: ;
        cpu->eax = (uint32_t)(0x4847c0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480b37: ;
        cpu->eax = (uint32_t)(0x4880d0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480b3e: ;
        cpu->eax = (uint32_t)(0x481a00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480b45: ;
        cpu->eax = (uint32_t)(0x485720u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480b4c: ;
        cpu->eax = (uint32_t)(0x4837b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480b53: ;
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1u);
L_00480b5c: ;
        cpu->eax = (uint32_t)(0x481870u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00482a00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00482a00u: goto L_00482a00;
        case 0x00482a0eu: goto L_00482a0e;
        case 0x00482a1du: goto L_00482a1d;
        case 0x00482a2bu: goto L_00482a2b;
        case 0x00482a3cu: goto L_00482a3c;
        case 0x00482a59u: goto L_00482a59;
        case 0x00482a60u: goto L_00482a60;
        default: cpu->eip = entry_eip; return;
    }
L_00482a00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->esi + 0x144u));
        cpu->last_call_va = 0x00482a09u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482a0eu;
        fn_00467c10(cpu, 0x00467c10u);
        if (__builtin_expect(cpu->eip != 0x00482a0eu, 0)) cpu_run_trampoline(cpu, 0x00482a0eu);
L_00482a0e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00482a2b;
        }
L_00482a1d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00482a3c;
L_00482a2b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482a37u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482a3cu;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00482a3cu, 0)) cpu_run_trampoline(cpu, 0x00482a3cu);
L_00482a3c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x00482a54u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482a59u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x00482a59u, 0)) cpu_run_trampoline(cpu, 0x00482a59u);
L_00482a59: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482a5bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482a60u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00482a60u, 0)) cpu_run_trampoline(cpu, 0x00482a60u);
L_00482a60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x216u)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x218u)) = (uint16_t)(AX(cpu));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x482a90u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00485720(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00485720u: goto L_00485720;
        case 0x00485757u: goto L_00485757;
        case 0x0048576au: goto L_0048576a;
        case 0x00485778u: goto L_00485778;
        case 0x0048577du: goto L_0048577d;
        case 0x004857a9u: goto L_004857a9;
        case 0x004857abu: goto L_004857ab;
        case 0x004857adu: goto L_004857ad;
        case 0x004857ccu: goto L_004857cc;
        case 0x004857d9u: goto L_004857d9;
        case 0x004857e2u: goto L_004857e2;
        case 0x004857e5u: goto L_004857e5;
        case 0x004857ecu: goto L_004857ec;
        default: cpu->eip = entry_eip; return;
    }
L_00485720: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x140u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x13cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x00485752u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485757u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00485757u, 0)) cpu_run_trampoline(cpu, 0x00485757u);
L_00485757: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a0u)));
        MEM32(cpu, (cpu->esi + 0xe4u)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004857e5;
        }
L_0048576a: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x1a0u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00485773u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485778u;
        fn_00469230(cpu, 0x00469230u);
        if (__builtin_expect(cpu->eip != 0x00485778u, 0)) cpu_run_trampoline(cpu, 0x00485778u);
L_00485778: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        if (CC_GE(cpu)) {
            goto L_004857ab;
        }
L_0048577d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1dcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(0x1u);
        cpu->last_call_va = 0x004857a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004857a9u;
        fn_0042acc0(cpu, 0x0042acc0u);
        if (__builtin_expect(cpu->eip != 0x004857a9u, 0)) cpu_run_trampoline(cpu, 0x004857a9u);
L_004857a9: ;
        goto L_004857cc;
L_004857ab: ;
        if (CC_LE(cpu)) {
            goto L_004857e5;
        }
L_004857ad: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(0x1u);
L_004857cc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004857ec;
        }
L_004857d9: ;
        cpu->edx = (uint32_t)(0x485720u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004857e0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004857e2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004857e2u, 0)) cpu_run_trampoline(cpu, 0x004857e2u); }
L_004857e2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004857e5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004857e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004857ecu;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x004857ecu, 0)) cpu_run_trampoline(cpu, 0x004857ecu);
L_004857ec: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00487610(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00487610u: goto L_00487610;
        case 0x00487649u: goto L_00487649;
        case 0x00487660u: goto L_00487660;
        case 0x0048766au: goto L_0048766a;
        case 0x00487678u: goto L_00487678;
        case 0x0048767au: goto L_0048767a;
        case 0x0048767fu: goto L_0048767f;
        case 0x00487689u: goto L_00487689;
        case 0x0048768eu: goto L_0048768e;
        case 0x004876afu: goto L_004876af;
        case 0x004876bdu: goto L_004876bd;
        case 0x004876bfu: goto L_004876bf;
        case 0x004876c4u: goto L_004876c4;
        case 0x004876ceu: goto L_004876ce;
        case 0x004876d3u: goto L_004876d3;
        case 0x004876ffu: goto L_004876ff;
        case 0x00487713u: goto L_00487713;
        case 0x00487750u: goto L_00487750;
        case 0x00487754u: goto L_00487754;
        case 0x0048776cu: goto L_0048776c;
        case 0x00487782u: goto L_00487782;
        default: cpu->eip = entry_eip; return;
    }
L_00487610: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2deu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2dcu))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x00487644u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487649u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00487649u, 0)) cpu_run_trampoline(cpu, 0x00487649u);
L_00487649: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x6000u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048765bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487660u;
        fn_0046b900(cpu, 0x0046b900u);
        if (__builtin_expect(cpu->eip != 0x00487660u, 0)) cpu_run_trampoline(cpu, 0x00487660u);
L_00487660: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048767a;
        }
L_0048766a: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487673u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487678u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00487678u, 0)) cpu_run_trampoline(cpu, 0x00487678u);
L_00487678: ;
        goto L_0048768e;
L_0048767a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00487689;
        }
L_0048767f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0048768e;
        }
L_00487689: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0048768e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004876bf;
        }
L_004876af: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004876b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004876bdu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004876bdu, 0)) cpu_run_trampoline(cpu, 0x004876bdu);
L_004876bd: ;
        goto L_004876d3;
L_004876bf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004876ce;
        }
L_004876c4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004876d3;
        }
L_004876ce: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004876d3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004876fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004876ffu;
        fn_0046c8b0(cpu, 0x0046c8b0u);
        if (__builtin_expect(cpu->eip != 0x004876ffu, 0)) cpu_run_trampoline(cpu, 0x004876ffu);
L_004876ff: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048770eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487713u;
        fn_0046b4e0(cpu, 0x0046b4e0u);
        if (__builtin_expect(cpu->eip != 0x00487713u, 0)) cpu_run_trampoline(cpu, 0x00487713u);
L_00487713: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3910u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3920u);
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x41e930u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x16u);
        cpu->last_call_va = 0x0048774bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487750u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00487750u, 0)) cpu_run_trampoline(cpu, 0x00487750u);
L_00487750: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048776c;
        }
L_00487754: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
L_0048776c: ;
        cpu->edx = (uint32_t)(0x487790u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(0x1eu);
        cpu->last_call_va = 0x0048777du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487782u;
        fn_004817b0(cpu, 0x004817b0u);
        if (__builtin_expect(cpu->eip != 0x00487782u, 0)) cpu_run_trampoline(cpu, 0x00487782u);
L_00487782: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004895a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004895a0u: goto L_004895a0;
        case 0x004895b1u: goto L_004895b1;
        case 0x004895cau: goto L_004895ca;
        default: cpu->eip = entry_eip; return;
    }
L_004895a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2au))));
        cpu->last_call_va = 0x004895acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004895b1u;
        fn_0047c800(cpu, 0x0047c800u);
        if (__builtin_expect(cpu->eip != 0x004895b1u, 0)) cpu_run_trampoline(cpu, 0x004895b1u);
L_004895b1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2au))));
        cpu->last_call_va = 0x004895c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004895cau;
        fn_0047c880(cpu, 0x0047c880u);
        if (__builtin_expect(cpu->eip != 0x004895cau, 0)) cpu_run_trampoline(cpu, 0x004895cau);
L_004895ca: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4895e0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048ae60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048ae60u: goto L_0048ae60;
        case 0x0048ae82u: goto L_0048ae82;
        case 0x0048ae8au: goto L_0048ae8a;
        case 0x0048ae9au: goto L_0048ae9a;
        case 0x0048aea5u: goto L_0048aea5;
        case 0x0048aeaeu: goto L_0048aeae;
        case 0x0048aeb2u: goto L_0048aeb2;
        case 0x0048aebcu: goto L_0048aebc;
        case 0x0048aeceu: goto L_0048aece;
        case 0x0048aed9u: goto L_0048aed9;
        case 0x0048aee2u: goto L_0048aee2;
        case 0x0048aef2u: goto L_0048aef2;
        case 0x0048af16u: goto L_0048af16;
        case 0x0048af35u: goto L_0048af35;
        case 0x0048af3fu: goto L_0048af3f;
        case 0x0048af44u: goto L_0048af44;
        case 0x0048af4eu: goto L_0048af4e;
        case 0x0048af53u: goto L_0048af53;
        case 0x0048af55u: goto L_0048af55;
        case 0x0048af63u: goto L_0048af63;
        case 0x0048af67u: goto L_0048af67;
        case 0x0048af71u: goto L_0048af71;
        case 0x0048af80u: goto L_0048af80;
        case 0x0048af92u: goto L_0048af92;
        case 0x0048af96u: goto L_0048af96;
        case 0x0048af9bu: goto L_0048af9b;
        case 0x0048af9fu: goto L_0048af9f;
        case 0x0048afa4u: goto L_0048afa4;
        case 0x0048afa8u: goto L_0048afa8;
        case 0x0048afb1u: goto L_0048afb1;
        case 0x0048afb8u: goto L_0048afb8;
        case 0x0048afbdu: goto L_0048afbd;
        case 0x0048afc2u: goto L_0048afc2;
        case 0x0048afc9u: goto L_0048afc9;
        case 0x0048afe3u: goto L_0048afe3;
        case 0x0048affdu: goto L_0048affd;
        case 0x0048b002u: goto L_0048b002;
        case 0x0048b009u: goto L_0048b009;
        default: cpu->eip = entry_eip; return;
    }
L_0048ae60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x164u))));
        cpu->edi = (uint32_t)((cpu->esi + 0x164u));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        MEM8(cpu, (cpu->esi + 0x310u)) = (uint8_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0048ae8a;
        }
L_0048ae82: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        goto L_0048aeae;
L_0048ae8a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048aea5;
        }
L_0048ae9a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_0048aeae;
L_0048aea5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_0048aeae: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048aebc;
        }
L_0048aeb2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        goto L_0048aee2;
L_0048aebc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048aed9;
        }
L_0048aece: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_0048aee2;
L_0048aed9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_0048aee2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)))));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)))));
        cpu->last_call_va = 0x0048aeedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048aef2u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048aef2u, 0)) cpu_run_trampoline(cpu, 0x0048aef2u);
L_0048aef2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x0048af11u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048af16u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0048af16u, 0)) cpu_run_trampoline(cpu, 0x0048af16u);
L_0048af16: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x24u)));
        MEM32(cpu, (cpu->eax + 0x68u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_0048af44;
        }
L_0048af35: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048af53;
        }
L_0048af3f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048af55;
L_0048af44: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048af53;
        }
L_0048af4e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048af55;
L_0048af53: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048af55: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048af5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048af63u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x0048af63u, 0)) cpu_run_trampoline(cpu, 0x0048af63u);
L_0048af63: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048af71;
        }
L_0048af67: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048af6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048af71u;
        fn_0046cc30(cpu, 0x0046cc30u);
        if (__builtin_expect(cpu->eip != 0x0048af71u, 0)) cpu_run_trampoline(cpu, 0x0048af71u);
L_0048af71: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0048b002;
        }
L_0048af80: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x7fu))));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e8u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x0048af8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048af92u;
        fn_0047e6f0(cpu, 0x0047e6f0u);
        if (__builtin_expect(cpu->eip != 0x0048af92u, 0)) cpu_run_trampoline(cpu, 0x0048af92u);
L_0048af92: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048b002;
        }
L_0048af96: ;
        cpu->last_call_va = 0x0048af96u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048af9bu;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x0048af9bu, 0)) cpu_run_trampoline(cpu, 0x0048af9bu);
L_0048af9b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048afbd;
        }
L_0048af9f: ;
        cpu->last_call_va = 0x0048af9fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048afa4u;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x0048afa4u, 0)) cpu_run_trampoline(cpu, 0x0048afa4u);
L_0048afa4: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xfu));
        if (CC_NE(cpu)) {
            goto L_0048afbd;
        }
L_0048afa8: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esi + 0x2fcu)), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048afbd;
        }
L_0048afb1: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048afb3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048afb8u;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x0048afb8u, 0)) cpu_run_trampoline(cpu, 0x0048afb8u);
L_0048afb8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048b002;
        }
L_0048afbd: ;
        cpu->last_call_va = 0x0048afbdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048afc2u;
        fn_004145a0(cpu, 0x004145a0u);
        if (__builtin_expect(cpu->eip != 0x0048afc2u, 0)) cpu_run_trampoline(cpu, 0x0048afc2u);
L_0048afc2: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048afc4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048afc9u;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x0048afc9u, 0)) cpu_run_trampoline(cpu, 0x0048afc9u);
L_0048afc9: ;
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0048afdeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048afe3u;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x0048afe3u, 0)) cpu_run_trampoline(cpu, 0x0048afe3u);
L_0048afe3: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0048aff8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048affdu;
        fn_00406570(cpu, 0x00406570u);
        if (__builtin_expect(cpu->eip != 0x0048affdu, 0)) cpu_run_trampoline(cpu, 0x0048affdu);
L_0048affd: ;
        cpu->last_call_va = 0x0048affdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b002u;
        fn_00414900(cpu, 0x00414900u);
        if (__builtin_expect(cpu->eip != 0x0048b002u, 0)) cpu_run_trampoline(cpu, 0x0048b002u);
L_0048b002: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048b004u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b009u;
        fn_0048b020(cpu, 0x0048b020u);
        if (__builtin_expect(cpu->eip != 0x0048b009u, 0)) cpu_run_trampoline(cpu, 0x0048b009u);
L_0048b009: ;
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x48b020u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048d830(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048d830u: goto L_0048d830;
        case 0x0048d855u: goto L_0048d855;
        case 0x0048d859u: goto L_0048d859;
        case 0x0048d862u: goto L_0048d862;
        case 0x0048d87du: goto L_0048d87d;
        case 0x0048d889u: goto L_0048d889;
        case 0x0048d892u: goto L_0048d892;
        case 0x0048d8c6u: goto L_0048d8c6;
        case 0x0048d8c8u: goto L_0048d8c8;
        case 0x0048d927u: goto L_0048d927;
        case 0x0048d933u: goto L_0048d933;
        case 0x0048d97eu: goto L_0048d97e;
        case 0x0048d980u: goto L_0048d980;
        case 0x0048d9a2u: goto L_0048d9a2;
        case 0x0048d9a7u: goto L_0048d9a7;
        case 0x0048d9b0u: goto L_0048d9b0;
        case 0x0048d9bbu: goto L_0048d9bb;
        case 0x0048d9c4u: goto L_0048d9c4;
        case 0x0048d9d7u: goto L_0048d9d7;
        case 0x0048d9d9u: goto L_0048d9d9;
        case 0x0048d9ffu: goto L_0048d9ff;
        default: cpu->eip = entry_eip; return;
    }
L_0048d830: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x4d78c0u);
        MEM32(cpu, (0x5550f8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550f0u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0048d850u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d855u;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x0048d855u, 0)) cpu_run_trampoline(cpu, 0x0048d855u);
L_0048d855: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048d862;
        }
L_0048d859: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048d862: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x5550e4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->last_call_va = 0x0048d878u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d87du;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0048d87du, 0)) cpu_run_trampoline(cpu, 0x0048d87du);
L_0048d87d: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x555100u)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0048d892;
        }
L_0048d889: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048d892: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
        op_cmp32(cpu, MEM32(cpu, (0x5550e4u)), (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0048d9a2;
        }
L_0048d8c6: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0048d8c8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555100u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->eax + 0x50u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->eax = (uint32_t)((cpu->ecx + cpu->edi));
        MEM32(cpu, (cpu->eax + 0x54u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
        MEM32(cpu, (cpu->edx + cpu->edi + 0x314u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555100u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        MEM16(cpu, (cpu->ecx + cpu->edi + 0x31cu)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555100u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2u))));
        MEM16(cpu, (cpu->eax + cpu->edi + 0x31eu)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->edx + cpu->edi + 0x764u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0048d980;
        }
L_0048d927: ;
        cpu->eax = (uint32_t)((cpu->edi + 0x768u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esi + 0xau));
L_0048d933: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0xfffffffeu))));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x5u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ebx * 8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->edx * 8u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0xfffffff8u))));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xfffffffau)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0048d933;
        }
L_0048d97e: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_0048d980: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x7c8u)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->ecx * 8u) + 0x8u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0048d8c8;
        }
L_0048d9a2: ;
        cpu->last_call_va = 0x0048d9a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d9a7u;
        fn_0048dc40(cpu, 0x0048dc40u);
        if (__builtin_expect(cpu->eip != 0x0048d9a7u, 0)) cpu_run_trampoline(cpu, 0x0048d9a7u);
L_0048d9a7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x5550e8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0048d9c4;
        }
L_0048d9b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->last_call_va = 0x0048d9b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d9bbu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0048d9bbu, 0)) cpu_run_trampoline(cpu, 0x0048d9bbu);
L_0048d9bb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048d9c4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0048d9ff;
        }
L_0048d9d7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048d9d9: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        MEM16(cpu, (cpu->edi + cpu->eax + 0x1eu)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0048d9d9;
        }
L_0048d9ff: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048e950(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048e950u: goto L_0048e950;
        case 0x0048e960u: goto L_0048e960;
        case 0x0048e96du: goto L_0048e96d;
        case 0x0048e97fu: goto L_0048e97f;
        case 0x0048e989u: goto L_0048e989;
        case 0x0048e995u: goto L_0048e995;
        case 0x0048e99fu: goto L_0048e99f;
        case 0x0048e9c8u: goto L_0048e9c8;
        case 0x0048e9d8u: goto L_0048e9d8;
        case 0x0048e9deu: goto L_0048e9de;
        case 0x0048e9e8u: goto L_0048e9e8;
        case 0x0048e9edu: goto L_0048e9ed;
        case 0x0048e9f7u: goto L_0048e9f7;
        case 0x0048e9ffu: goto L_0048e9ff;
        case 0x0048ea05u: goto L_0048ea05;
        case 0x0048ea0bu: goto L_0048ea0b;
        case 0x0048ea28u: goto L_0048ea28;
        case 0x0048ea2du: goto L_0048ea2d;
        case 0x0048ea37u: goto L_0048ea37;
        case 0x0048ea3fu: goto L_0048ea3f;
        case 0x0048ea45u: goto L_0048ea45;
        case 0x0048ea48u: goto L_0048ea48;
        case 0x0048ea5bu: goto L_0048ea5b;
        case 0x0048ea65u: goto L_0048ea65;
        case 0x0048ea69u: goto L_0048ea69;
        case 0x0048ea73u: goto L_0048ea73;
        case 0x0048ea7eu: goto L_0048ea7e;
        case 0x0048ea87u: goto L_0048ea87;
        case 0x0048ea99u: goto L_0048ea99;
        case 0x0048ea9eu: goto L_0048ea9e;
        case 0x0048eaa8u: goto L_0048eaa8;
        case 0x0048eab3u: goto L_0048eab3;
        case 0x0048eabcu: goto L_0048eabc;
        case 0x0048eac7u: goto L_0048eac7;
        case 0x0048eaccu: goto L_0048eacc;
        case 0x0048eadcu: goto L_0048eadc;
        case 0x0048eae0u: goto L_0048eae0;
        case 0x0048eaeau: goto L_0048eaea;
        case 0x0048eaf5u: goto L_0048eaf5;
        case 0x0048eafeu: goto L_0048eafe;
        case 0x0048eb0du: goto L_0048eb0d;
        case 0x0048eb12u: goto L_0048eb12;
        case 0x0048eb1cu: goto L_0048eb1c;
        case 0x0048eb27u: goto L_0048eb27;
        case 0x0048eb30u: goto L_0048eb30;
        case 0x0048eb3fu: goto L_0048eb3f;
        case 0x0048eb44u: goto L_0048eb44;
        case 0x0048eb49u: goto L_0048eb49;
        case 0x0048eb51u: goto L_0048eb51;
        case 0x0048eb56u: goto L_0048eb56;
        case 0x0048eb5bu: goto L_0048eb5b;
        case 0x0048eb62u: goto L_0048eb62;
        case 0x0048eb77u: goto L_0048eb77;
        case 0x0048eb84u: goto L_0048eb84;
        case 0x0048ebefu: goto L_0048ebef;
        case 0x0048ebf4u: goto L_0048ebf4;
        case 0x0048ec01u: goto L_0048ec01;
        case 0x0048ec0cu: goto L_0048ec0c;
        case 0x0048ec15u: goto L_0048ec15;
        case 0x0048ec19u: goto L_0048ec19;
        case 0x0048ec1eu: goto L_0048ec1e;
        case 0x0048ec2bu: goto L_0048ec2b;
        case 0x0048ec36u: goto L_0048ec36;
        case 0x0048ec3fu: goto L_0048ec3f;
        case 0x0048ec44u: goto L_0048ec44;
        case 0x0048ec48u: goto L_0048ec48;
        case 0x0048ec62u: goto L_0048ec62;
        case 0x0048ec68u: goto L_0048ec68;
        case 0x0048ec74u: goto L_0048ec74;
        case 0x0048ec7bu: goto L_0048ec7b;
        default: cpu->eip = entry_eip; return;
    }
L_0048e950: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0048e95bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e960u;
        fn_0048e0c0(cpu, 0x0048e0c0u);
        if (__builtin_expect(cpu->eip != 0x0048e960u, 0)) cpu_run_trampoline(cpu, 0x0048e960u);
L_0048e960: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x7u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048e968u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e96du;
        fn_0048e0c0(cpu, 0x0048e0c0u);
        if (__builtin_expect(cpu->eip != 0x0048e96du, 0)) cpu_run_trampoline(cpu, 0x0048e96du);
L_0048e96d: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x7u)));
        cpu->edx = (uint32_t)(0x48e8d0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048e97au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e97fu;
        fn_0046e7e0(cpu, 0x0046e7e0u);
        if (__builtin_expect(cpu->eip != 0x0048e97fu, 0)) cpu_run_trampoline(cpu, 0x0048e97fu);
L_0048e97f: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048ec7b;
        }
L_0048e989: ;
        cpu->edx = (uint32_t)(0x40u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0048e990u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e995u;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x0048e995u, 0)) cpu_run_trampoline(cpu, 0x0048e995u);
L_0048e995: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048ec74;
        }
L_0048e99f: ;
        MEM32(cpu, (cpu->ebx + 0x3cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(0x48e920u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048ea5b;
        }
L_0048e9c8: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048ea5b;
        }
L_0048e9d8: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_0048ea5b;
        }
L_0048e9de: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        if (CC_E(cpu)) {
            goto L_0048e9ed;
        }
L_0048e9e8: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_0048ea0b;
L_0048e9ed: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0048e9ff;
        }
L_0048e9f7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        goto L_0048ea05;
L_0048e9ff: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_0048ea05: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
L_0048ea0b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048ea2d;
        }
L_0048ea28: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        goto L_0048ea48;
L_0048ea2d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0048ea3f;
        }
L_0048ea37: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        goto L_0048ea45;
L_0048ea3f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_0048ea45: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
L_0048ea48: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        goto L_0048eac7;
L_0048ea5b: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        if (CC_E(cpu)) {
            goto L_0048ea69;
        }
L_0048ea65: ;
        cpu->edx = (uint32_t)(cpu->eax);
        goto L_0048ea87;
L_0048ea69: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048ea7e;
        }
L_0048ea73: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        goto L_0048ea87;
L_0048ea7e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
L_0048ea87: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048ea9e;
        }
L_0048ea99: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        goto L_0048eabc;
L_0048ea9e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0048eab3;
        }
L_0048eaa8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_0048eabc;
L_0048eab3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
L_0048eabc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
L_0048eac7: ;
        cpu->last_call_va = 0x0048eac7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048eaccu;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048eaccu, 0)) cpu_run_trampoline(cpu, 0x0048eaccu);
L_0048eacc: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        if (CC_E(cpu)) {
            goto L_0048eae0;
        }
L_0048eadc: ;
        cpu->edx = (uint32_t)(cpu->eax);
        goto L_0048eafe;
L_0048eae0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048eaf5;
        }
L_0048eaea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        goto L_0048eafe;
L_0048eaf5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
L_0048eafe: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048eb12;
        }
L_0048eb0d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        goto L_0048eb30;
L_0048eb12: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0048eb27;
        }
L_0048eb1c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_0048eb30;
L_0048eb27: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
L_0048eb30: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(0xfffffff0u));
        if (CC_LE(cpu)) {
            goto L_0048eb44;
        }
L_0048eb3f: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        goto L_0048eb49;
L_0048eb44: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0048eb49: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(0xfffffff0u));
        if (CC_LE(cpu)) {
            goto L_0048eb56;
        }
L_0048eb51: ;
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0x4u)));
        goto L_0048eb5b;
L_0048eb56: ;
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_neg32(cpu, cpu->ebx));
L_0048eb5b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0048eb5du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048eb62u;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x0048eb62u, 0)) cpu_run_trampoline(cpu, 0x0048eb62u);
L_0048eb62: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)(0x471ff0u);
        cpu->ecx = (uint32_t)((cpu->edi + 0xcu));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x4u)));
        cpu->last_call_va = 0x0048eb72u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048eb77u;
        fn_0045dcf0(cpu, 0x0045dcf0u);
        if (__builtin_expect(cpu->eip != 0x0048eb77u, 0)) cpu_run_trampoline(cpu, 0x0048eb77u);
L_0048eb77: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048ec62;
        }
L_0048eb84: ;
        cpu->edx = (uint32_t)((cpu->edi + 0x14u));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->edi + 0x38u)) = (uint32_t)(0x4d7908u);
        MEM16(cpu, (cpu->edi + 0x34u)) = (uint16_t)(0x1u);
        MEM32(cpu, (cpu->edi + 0x30u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edi + 0x28u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edi + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x554710u))));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xeu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)))));
        MEM32(cpu, (cpu->edi + 0x20u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x554910u))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xeu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        MEM32(cpu, (cpu->edi + 0x24u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        MEM32(cpu, (cpu->esi + 0x34u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x3cu)) = (uint32_t)(0x0u);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048ebf4;
        }
L_0048ebef: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        goto L_0048ec15;
L_0048ebf4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0048ec0c;
        }
L_0048ec01: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        goto L_0048ec15;
L_0048ec0c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
L_0048ec15: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048ec1e;
        }
L_0048ec19: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        goto L_0048ec3f;
L_0048ec1e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048ec36;
        }
L_0048ec2b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_0048ec3f;
L_0048ec36: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_0048ec3f: ;
        cpu->last_call_va = 0x0048ec3fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ec44u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x0048ec44u, 0)) cpu_run_trampoline(cpu, 0x0048ec44u);
L_0048ec44: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048ec68;
        }
L_0048ec48: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048ec62: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(0x48e8e0u);
L_0048ec68: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048ec74: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0048ec76u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ec7bu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0048ec7bu, 0)) cpu_run_trampoline(cpu, 0x0048ec7bu);
L_0048ec7b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00490043(CPU* cpu, uint32_t entry_eip) {
L_00490043: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            cpu->eip = 0x0049005du; fn_00490005(cpu, 0x0049005du); return;
        }
        cpu->eip = 0x00490048u; fn_00490048(cpu, 0x00490048u); return;
}

void fn_00490a20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00490a20u: goto L_00490a20;
        case 0x00490a34u: goto L_00490a34;
        case 0x00490a3fu: goto L_00490a3f;
        case 0x00490a61u: goto L_00490a61;
        case 0x00490a65u: goto L_00490a65;
        case 0x00490a6cu: goto L_00490a6c;
        case 0x00490a78u: goto L_00490a78;
        case 0x00490a84u: goto L_00490a84;
        case 0x00490a8du: goto L_00490a8d;
        case 0x00490abcu: goto L_00490abc;
        case 0x00490ac7u: goto L_00490ac7;
        case 0x00490ad7u: goto L_00490ad7;
        case 0x00490ae1u: goto L_00490ae1;
        case 0x00490aeeu: goto L_00490aee;
        case 0x00490af6u: goto L_00490af6;
        case 0x00490b01u: goto L_00490b01;
        case 0x00490b12u: goto L_00490b12;
        case 0x00490b30u: goto L_00490b30;
        case 0x00490b34u: goto L_00490b34;
        case 0x00490b3bu: goto L_00490b3b;
        case 0x00490b47u: goto L_00490b47;
        case 0x00490b53u: goto L_00490b53;
        case 0x00490b5cu: goto L_00490b5c;
        case 0x00490b87u: goto L_00490b87;
        case 0x00490b8eu: goto L_00490b8e;
        case 0x00490b98u: goto L_00490b98;
        case 0x00490ba3u: goto L_00490ba3;
        case 0x00490bacu: goto L_00490bac;
        case 0x00490bb9u: goto L_00490bb9;
        case 0x00490bbeu: goto L_00490bbe;
        case 0x00490bcbu: goto L_00490bcb;
        case 0x00490bd6u: goto L_00490bd6;
        case 0x00490bdfu: goto L_00490bdf;
        case 0x00490becu: goto L_00490bec;
        case 0x00490bf1u: goto L_00490bf1;
        case 0x00490bfeu: goto L_00490bfe;
        case 0x00490c09u: goto L_00490c09;
        case 0x00490c12u: goto L_00490c12;
        case 0x00490c18u: goto L_00490c18;
        case 0x00490c25u: goto L_00490c25;
        case 0x00490c3bu: goto L_00490c3b;
        case 0x00490c44u: goto L_00490c44;
        case 0x00490c4du: goto L_00490c4d;
        case 0x00490c5cu: goto L_00490c5c;
        case 0x00490c66u: goto L_00490c66;
        case 0x00490c71u: goto L_00490c71;
        case 0x00490c75u: goto L_00490c75;
        case 0x00490c7cu: goto L_00490c7c;
        case 0x00490c80u: goto L_00490c80;
        case 0x00490c87u: goto L_00490c87;
        default: cpu->eip = entry_eip; return;
    }
L_00490a20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1cu))));
        cpu->edi = (uint32_t)((cpu->esi + 0x1cu));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00490abc;
        }
L_00490a34: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00490a61;
        }
L_00490a3f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00490abc;
        }
L_00490a61: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00490a84;
        }
L_00490a65: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00490a84;
        }
L_00490a6c: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00490a84;
        }
L_00490a78: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00490abc;
        }
L_00490a84: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00490c80;
        }
L_00490a8d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00490c80;
        }
L_00490abc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00490c80;
        }
L_00490ac7: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00490c80;
        }
L_00490ad7: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_00490c80;
        }
L_00490ae1: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->eax + 0x164u));
        cpu->last_call_va = 0x00490ae9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490aeeu;
        fn_0046b940(cpu, 0x0046b940u);
        if (__builtin_expect(cpu->eip != 0x00490aeeu, 0)) cpu_run_trampoline(cpu, 0x00490aeeu);
L_00490aee: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00490c80;
        }
L_00490af6: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00490b87;
        }
L_00490b01: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00490b30;
        }
L_00490b12: ;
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
            goto L_00490b87;
        }
L_00490b30: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00490b53;
        }
L_00490b34: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00490b53;
        }
L_00490b3b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00490b53;
        }
L_00490b47: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00490b87;
        }
L_00490b53: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00490c18;
        }
L_00490b5c: ;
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
            goto L_00490c18;
        }
L_00490b87: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00490bac;
        }
L_00490b8e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00490ba3;
        }
L_00490b98: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_00490bac;
L_00490ba3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00490bac: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00490bbe;
        }
L_00490bb9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        goto L_00490bdf;
L_00490bbe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00490bd6;
        }
L_00490bcb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_00490bdf;
L_00490bd6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_00490bdf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00490bf1;
        }
L_00490bec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        goto L_00490c12;
L_00490bf1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00490c09;
        }
L_00490bfe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        goto L_00490c12;
L_00490c09: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
L_00490c12: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->edx + 0x20u)) = (uint32_t)(cpu->eax);
L_00490c18: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x10000000u));
        if (CC_E(cpu)) {
            goto L_00490c87;
        }
L_00490c25: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xefffffffu)));
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(cpu->eax);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x50u))));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        SET_AL(cpu, (uint8_t)(CL(cpu)));
        MEM8(cpu, (cpu->esi + 0x50u)) = (uint8_t)(CL(cpu));
        op_test8(cpu, AL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00490c87;
        }
L_00490c3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x3cu)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00490c5c;
        }
L_00490c44: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x00490c48u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490c4du;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00490c4du, 0)) cpu_run_trampoline(cpu, 0x00490c4du);
L_00490c4d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x00490c57u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490c5cu;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x00490c5cu, 0)) cpu_run_trampoline(cpu, 0x00490c5cu);
L_00490c5c: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1cu))));
        cpu->ecx = (uint32_t)((cpu->esi + 0x1cu));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00490c75;
        }
L_00490c66: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x6u);
        cpu->last_call_va = 0x00490c6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490c71u;
        fn_0046cc30(cpu, 0x0046cc30u);
        if (__builtin_expect(cpu->eip != 0x00490c71u, 0)) cpu_run_trampoline(cpu, 0x00490c71u);
L_00490c71: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00490c75: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00490c77u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490c7cu;
        fn_0046ba00(cpu, 0x0046ba00u);
        if (__builtin_expect(cpu->eip != 0x00490c7cu, 0)) cpu_run_trampoline(cpu, 0x00490c7cu);
L_00490c7c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00490c80: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00490c82u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490c87u;
        fn_00490c90(cpu, 0x00490c90u);
        if (__builtin_expect(cpu->eip != 0x00490c87u, 0)) cpu_run_trampoline(cpu, 0x00490c87u);
L_00490c87: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491810(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491810u: goto L_00491810;
        case 0x0049181fu: goto L_0049181f;
        case 0x00491825u: goto L_00491825;
        case 0x00491830u: goto L_00491830;
        case 0x0049183cu: goto L_0049183c;
        case 0x00491843u: goto L_00491843;
        case 0x00491852u: goto L_00491852;
        case 0x00491859u: goto L_00491859;
        case 0x0049185fu: goto L_0049185f;
        case 0x00491869u: goto L_00491869;
        default: cpu->eip = entry_eip; return;
    }
L_00491810: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0xffffffffu)));
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0xcu)), (uint8_t)(0x83u));
        if (CC_E(cpu)) {
            goto L_00491869;
        }
L_0049181f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00491820u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491825u;
        fn_004954f0(cpu, 0x004954f0u);
        if (__builtin_expect(cpu->eip != 0x00491825u, 0)) cpu_run_trampoline(cpu, 0x00491825u);
L_00491825: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049182bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491830u;
        fn_00495470(cpu, 0x00495470u);
        if (__builtin_expect(cpu->eip != 0x00491830u, 0)) cpu_run_trampoline(cpu, 0x00491830u);
L_00491830: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00491837u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049183cu;
        fn_00495370(cpu, 0x00495370u);
        if (__builtin_expect(cpu->eip != 0x0049183cu, 0)) cpu_run_trampoline(cpu, 0x0049183cu);
L_0049183c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00491852;
        }
L_00491843: ;
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0xffffffffu)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491852: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00491869;
        }
L_00491859: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049185au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049185fu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049185fu, 0)) cpu_run_trampoline(cpu, 0x0049185fu);
L_0049185f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(0x0u);
L_00491869: ;
        cpu->eax = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492a40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492a40u: goto L_00492a40;
        case 0x00492a50u: goto L_00492a50;
        default: cpu->eip = entry_eip; return;
    }
L_00492a40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555564u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00492a4bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492a50u;
        fn_00492a60(cpu, 0x00492a60u);
        if (__builtin_expect(cpu->eip != 0x00492a50u, 0)) cpu_run_trampoline(cpu, 0x00492a50u);
L_00492a50: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00493340(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00493340u: goto L_00493340;
        case 0x0049334cu: goto L_0049334c;
        case 0x00493355u: goto L_00493355;
        case 0x00493360u: goto L_00493360;
        default: cpu->eip = entry_eip; return;
    }
L_00493340: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00493347u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049334cu;
        fn_00494eb0(cpu, 0x00494eb0u);
        if (__builtin_expect(cpu->eip != 0x0049334cu, 0)) cpu_run_trampoline(cpu, 0x0049334cu);
L_0049334c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00493350u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493355u;
        fn_00493370(cpu, 0x00493370u);
        if (__builtin_expect(cpu->eip != 0x00493355u, 0)) cpu_run_trampoline(cpu, 0x00493355u);
L_00493355: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049335bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493360u;
        fn_00494f20(cpu, 0x00494f20u);
        if (__builtin_expect(cpu->eip != 0x00493360u, 0)) cpu_run_trampoline(cpu, 0x00493360u);
L_00493360: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004951e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004951e0u: goto L_004951e0;
        case 0x004951f1u: goto L_004951f1;
        case 0x004951f9u: goto L_004951f9;
        case 0x004951fdu: goto L_004951fd;
        case 0x00495208u: goto L_00495208;
        case 0x00495214u: goto L_00495214;
        case 0x0049521au: goto L_0049521a;
        case 0x0049521fu: goto L_0049521f;
        case 0x00495224u: goto L_00495224;
        case 0x00495235u: goto L_00495235;
        case 0x0049523fu: goto L_0049523f;
        case 0x00495244u: goto L_00495244;
        case 0x0049524cu: goto L_0049524c;
        case 0x00495254u: goto L_00495254;
        case 0x0049526bu: goto L_0049526b;
        case 0x00495270u: goto L_00495270;
        case 0x0049527bu: goto L_0049527b;
        case 0x00495281u: goto L_00495281;
        case 0x0049528au: goto L_0049528a;
        case 0x00495292u: goto L_00495292;
        case 0x00495297u: goto L_00495297;
        case 0x0049529eu: goto L_0049529e;
        case 0x004952b0u: goto L_004952b0;
        case 0x004952c9u: goto L_004952c9;
        default: cpu->eip = entry_eip; return;
    }
L_004951e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x83u));
        if (CC_E(cpu)) {
            goto L_004952c9;
        }
L_004951f1: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_004952c9;
        }
L_004951f9: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00495208;
        }
L_004951fd: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00495208: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        op_test32(cpu, cpu->eax, (uint32_t)(0x10cu));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0049521f;
        }
L_00495214: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00495215u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049521au;
        fn_0049a300(cpu, 0x0049a300u);
        if (__builtin_expect(cpu->eip != 0x0049521au, 0)) cpu_run_trampoline(cpu, 0x0049521au);
L_0049521a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        goto L_00495224;
L_0049521f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
L_00495224: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00495230u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495235u;
        fn_00496600(cpu, 0x00496600u);
        if (__builtin_expect(cpu->eip != 0x00495235u, 0)) cpu_run_trampoline(cpu, 0x00495235u);
L_00495235: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004952b0;
        }
L_0049523f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004952b0;
        }
L_00495244: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test8(cpu, DL(cpu), (uint8_t)(0x82u));
        if (CC_NE(cpu)) {
            goto L_00495281;
        }
L_0049524c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049526b;
        }
L_00495254: ;
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1fu)));
        cpu->edi = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x556a60u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 8u)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->ecx * 4u)));
        goto L_00495270;
L_0049526b: ;
        cpu->ecx = (uint32_t)(0x4da040u);
L_00495270: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x4u))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x82u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x82u));
        if (CC_NE(cpu)) {
            goto L_00495281;
        }
L_0049527b: ;
        SET_DH(cpu, (uint8_t)(op_or8(cpu, DH(cpu), (uint8_t)(0x20u))));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edx);
L_00495281: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x18u)), (uint32_t)(0x200u));
        if (CC_NE(cpu)) {
            goto L_0049529e;
        }
L_0049528a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0049529e;
        }
L_00495292: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0049529e;
        }
L_00495297: ;
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(0x1000u);
L_0049529e: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004952b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ecx);
L_004952c9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00497270(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00497270u: goto L_00497270;
        case 0x0049728fu: goto L_0049728f;
        case 0x004972c2u: goto L_004972c2;
        case 0x004972d8u: goto L_004972d8;
        default: cpu->eip = entry_eip; return;
    }
L_00497270: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x28u)));
        cpu->eax = (uint32_t)((cpu->esp + 0x10u));
        cpu->ecx = (uint32_t)((cpu->esp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049728au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049728fu;
        fn_0049c840(cpu, 0x0049c840u);
        if (__builtin_expect(cpu->eip != 0x0049728fu, 0)) cpu_run_trampoline(cpu, 0x0049728fu);
L_0049728f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x48u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x8u));
        cpu->edx = (uint32_t)((cpu->esi + 0x1u));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        SET_AL(cpu, (uint8_t)((CC_G(cpu) ? 1u : 0u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2du));
        cpu->edx = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004972bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004972c2u;
        fn_0049c7a0(cpu, 0x0049c7a0u);
        if (__builtin_expect(cpu->eip != 0x004972c2u, 0)) cpu_run_trampoline(cpu, 0x004972c2u);
L_004972c2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)((cpu->esp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004972d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004972d8u;
        fn_004972f0(cpu, 0x004972f0u);
        if (__builtin_expect(cpu->eip != 0x004972d8u, 0)) cpu_run_trampoline(cpu, 0x004972d8u);
L_004972d8: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x28u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498a77(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00498a77u: goto L_00498a77;
        case 0x00498a80u: goto L_00498a80;
        default: cpu->eip = entry_eip; return;
    }
L_00498a77: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00498a7bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498a80u;
        fn_00498b20(cpu, 0x00498b20u);
        if (__builtin_expect(cpu->eip != 0x00498a80u, 0)) cpu_run_trampoline(cpu, 0x00498a80u);
L_00498a80: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00499860(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00499860u: goto L_00499860;
        case 0x0049988du: goto L_0049988d;
        case 0x00499896u: goto L_00499896;
        case 0x0049989bu: goto L_0049989b;
        case 0x004998a4u: goto L_004998a4;
        case 0x004998a8u: goto L_004998a8;
        case 0x004998b6u: goto L_004998b6;
        case 0x004998bfu: goto L_004998bf;
        case 0x004998c5u: goto L_004998c5;
        case 0x004998ceu: goto L_004998ce;
        case 0x004998d3u: goto L_004998d3;
        case 0x004998dcu: goto L_004998dc;
        case 0x004998e5u: goto L_004998e5;
        case 0x004998e9u: goto L_004998e9;
        case 0x004998eeu: goto L_004998ee;
        case 0x004998f1u: goto L_004998f1;
        case 0x004998fau: goto L_004998fa;
        case 0x004998ffu: goto L_004998ff;
        case 0x00499918u: goto L_00499918;
        case 0x00499921u: goto L_00499921;
        case 0x00499926u: goto L_00499926;
        case 0x00499927u: goto L_00499927;
        case 0x0049992cu: goto L_0049992c;
        case 0x00499930u: goto L_00499930;
        case 0x00499935u: goto L_00499935;
        case 0x00499939u: goto L_00499939;
        case 0x0049993cu: goto L_0049993c;
        case 0x00499940u: goto L_00499940;
        case 0x00499944u: goto L_00499944;
        case 0x0049994au: goto L_0049994a;
        case 0x00499953u: goto L_00499953;
        case 0x0049995au: goto L_0049995a;
        case 0x0049995fu: goto L_0049995f;
        case 0x00499962u: goto L_00499962;
        case 0x0049996bu: goto L_0049996b;
        case 0x0049996fu: goto L_0049996f;
        case 0x00499978u: goto L_00499978;
        case 0x0049997eu: goto L_0049997e;
        case 0x0049998cu: goto L_0049998c;
        case 0x00499996u: goto L_00499996;
        case 0x0049999bu: goto L_0049999b;
        case 0x004999a0u: goto L_004999a0;
        case 0x004999a4u: goto L_004999a4;
        case 0x004999aau: goto L_004999aa;
        case 0x004999adu: goto L_004999ad;
        case 0x004999afu: goto L_004999af;
        case 0x004999beu: goto L_004999be;
        case 0x004999c0u: goto L_004999c0;
        case 0x004999c7u: goto L_004999c7;
        case 0x004999c8u: goto L_004999c8;
        case 0x004999ccu: goto L_004999cc;
        case 0x004999d0u: goto L_004999d0;
        case 0x004999d8u: goto L_004999d8;
        case 0x004999deu: goto L_004999de;
        case 0x004999e2u: goto L_004999e2;
        case 0x004999e7u: goto L_004999e7;
        case 0x004999ecu: goto L_004999ec;
        case 0x004999f0u: goto L_004999f0;
        case 0x004999f4u: goto L_004999f4;
        case 0x00499a05u: goto L_00499a05;
        case 0x00499a0eu: goto L_00499a0e;
        case 0x00499a1eu: goto L_00499a1e;
        case 0x00499a2du: goto L_00499a2d;
        case 0x00499a33u: goto L_00499a33;
        case 0x00499a35u: goto L_00499a35;
        case 0x00499a3bu: goto L_00499a3b;
        case 0x00499a3fu: goto L_00499a3f;
        case 0x00499a43u: goto L_00499a43;
        case 0x00499a56u: goto L_00499a56;
        case 0x00499a5au: goto L_00499a5a;
        case 0x00499a61u: goto L_00499a61;
        default: cpu->eip = entry_eip; return;
    }
L_00499860: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ebx = (uint32_t)(0x4u);
        if (CC_E(cpu)) {
            goto L_00499896;
        }
L_0049988d: ;
        MEM32(cpu, (cpu->ebp)) = (uint32_t)(cpu->esi);
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->ebp);
L_00499896: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x22u));
        if (CC_NE(cpu)) {
            goto L_004998f1;
        }
L_0049989b: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x22u));
        if (CC_E(cpu)) {
            goto L_004998dc;
        }
L_004998a4: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_004998dc;
        }
L_004998a8: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x555681u)), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004998c5;
        }
L_004998b6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_004998c5;
        }
L_004998bf: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(CL(cpu));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_004998c5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_004998d3;
        }
L_004998ce: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_004998d3: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x22u));
        if (CC_NE(cpu)) {
            goto L_004998a4;
        }
L_004998dc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_004998e9;
        }
L_004998e5: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_004998e9: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x22u));
        if (CC_NE(cpu)) {
            goto L_00499944;
        }
L_004998ee: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        goto L_00499944;
L_004998f1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_004998ff;
        }
L_004998fa: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(CL(cpu));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_004998ff: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM8(cpu, (cpu->esp + 0x24u)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x555681u)), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00499927;
        }
L_00499918: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00499926;
        }
L_00499921: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_00499926: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_00499927: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00499935;
        }
L_0049992c: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00499939;
        }
L_00499930: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x9u));
        if (CC_NE(cpu)) {
            goto L_004998f1;
        }
L_00499935: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049993c;
        }
L_00499939: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        goto L_00499944;
L_0049993c: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00499944;
        }
L_00499940: ;
        MEM8(cpu, (cpu->esi + 0xffffffffu)) = (uint8_t)(0x0u);
L_00499944: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->edx);
L_0049994a: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00499a56;
        }
L_00499953: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0049995f;
        }
L_0049995a: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x9u));
        if (CC_NE(cpu)) {
            goto L_00499962;
        }
L_0049995f: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        goto L_00499953;
L_00499962: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00499a56;
        }
L_0049996b: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_E(cpu)) {
            goto L_00499978;
        }
L_0049996f: ;
        MEM32(cpu, (cpu->ebp)) = (uint32_t)(cpu->esi);
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->ebp);
L_00499978: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        { uint32_t _a = (cpu->ecx); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0049997e: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x5cu));
        cpu->ebp = (uint32_t)(0x1u);
        if (CC_NE(cpu)) {
            goto L_00499996;
        }
L_0049998c: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x5cu));
        if (CC_E(cpu)) {
            goto L_0049998c;
        }
L_00499996: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x22u));
        if (CC_NE(cpu)) {
            goto L_004999c0;
        }
L_0049999b: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004999be;
        }
L_004999a0: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004999ad;
        }
L_004999a4: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax + 0x1u)), (uint8_t)(0x22u));
        if (CC_NE(cpu)) {
            goto L_004999ad;
        }
L_004999aa: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        goto L_004999af;
L_004999ad: ;
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
L_004999af: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        SET_DL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->edx);
L_004999be: ;
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
L_004999c0: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004999d8;
        }
L_004999c7: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
L_004999c8: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004999d0;
        }
L_004999cc: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x5cu);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_004999d0: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_004999c8;
        }
L_004999d8: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00499a3b;
        }
L_004999de: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004999ec;
        }
L_004999e2: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00499a3b;
        }
L_004999e7: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x9u));
        if (CC_E(cpu)) {
            goto L_00499a3b;
        }
L_004999ec: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_E(cpu)) {
            goto L_00499a35;
        }
L_004999f0: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00499a1e;
        }
L_004999f4: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffu)));
        op_test8(cpu, MEM8(cpu, (cpu->ebx + 0x555681u)), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00499a0e;
        }
L_00499a05: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
L_00499a0e: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        goto L_0049997e;
L_00499a1e: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x555681u)), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00499a33;
        }
L_00499a2d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
L_00499a33: ;
        { uint32_t _a = (cpu->edi); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_00499a35: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        goto L_0049997e;
L_00499a3b: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00499a43;
        }
L_00499a3f: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_00499a43: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->ebx = (uint32_t)(0x4u);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        goto L_0049994a;
L_00499a56: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_E(cpu)) {
            goto L_00499a61;
        }
L_00499a5a: ;
        MEM32(cpu, (cpu->ebp)) = (uint32_t)(0x0u);
L_00499a61: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049b2d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049b2d0u: goto L_0049b2d0;
        case 0x0049b2e1u: goto L_0049b2e1;
        case 0x0049b2e7u: goto L_0049b2e7;
        case 0x0049b2edu: goto L_0049b2ed;
        case 0x0049b2f1u: goto L_0049b2f1;
        case 0x0049b2f7u: goto L_0049b2f7;
        case 0x0049b2feu: goto L_0049b2fe;
        default: cpu->eip = entry_eip; return;
    }
L_0049b2d0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0049b2fe;
        }
L_0049b2e1: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0049b2ed;
        }
L_0049b2e7: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0049b2e1;
        }
L_0049b2ed: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0049b2fe;
        }
L_0049b2f1: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0049b2fe;
        }
L_0049b2f7: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b2fe: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049c9a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c9a0u: goto L_0049c9a0;
        case 0x0049c9aau: goto L_0049c9aa;
        case 0x0049c9b6u: goto L_0049c9b6;
        case 0x0049c9bfu: goto L_0049c9bf;
        case 0x0049c9c6u: goto L_0049c9c6;
        case 0x0049c9ccu: goto L_0049c9cc;
        case 0x0049c9d3u: goto L_0049c9d3;
        case 0x0049c9d9u: goto L_0049c9d9;
        case 0x0049c9e2u: goto L_0049c9e2;
        case 0x0049c9ecu: goto L_0049c9ec;
        case 0x0049c9fdu: goto L_0049c9fd;
        case 0x0049ca0cu: goto L_0049ca0c;
        case 0x0049ca19u: goto L_0049ca19;
        case 0x0049ca2fu: goto L_0049ca2f;
        case 0x0049ca3du: goto L_0049ca3d;
        default: cpu->eip = entry_eip; return;
    }
L_0049c9a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555554u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049ca19;
        }
L_0049c9aa: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xacu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049c9b1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c9b6u;
        fn_00498f80(cpu, 0x00498f80u);
        if (__builtin_expect(cpu->eip != 0x0049c9b6u, 0)) cpu_run_trampoline(cpu, 0x0049c9b6u);
L_0049c9b6: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0049c9c6;
        }
L_0049c9bf: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049c9c6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049c9c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c9ccu;
        fn_0049ca50(cpu, 0x0049ca50u);
        if (__builtin_expect(cpu->eip != 0x0049c9ccu, 0)) cpu_run_trampoline(cpu, 0x0049c9ccu);
L_0049c9cc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049c9ec;
        }
L_0049c9d3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049c9d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c9d9u;
        fn_0049cdd0(cpu, 0x0049cdd0u);
        if (__builtin_expect(cpu->eip != 0x0049c9d9u, 0)) cpu_run_trampoline(cpu, 0x0049c9d9u);
L_0049c9d9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049c9ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c9e2u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049c9e2u, 0)) cpu_run_trampoline(cpu, 0x0049c9e2u);
L_0049c9e2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049c9ec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555974u)));
        MEM32(cpu, (0x4dadfcu)) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049c9f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c9fdu;
        fn_0049cdd0(cpu, 0x0049cdd0u);
        if (__builtin_expect(cpu->eip != 0x0049c9fdu, 0)) cpu_run_trampoline(cpu, 0x0049c9fdu);
L_0049c9fd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555974u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049ca07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ca0cu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049ca0cu, 0)) cpu_run_trampoline(cpu, 0x0049ca0cu);
L_0049ca0c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x555974u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049ca19: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555974u)));
        MEM32(cpu, (0x4dadfcu)) = (uint32_t)(0x4dad50u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049ca2au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ca2fu;
        fn_0049cdd0(cpu, 0x0049cdd0u);
        if (__builtin_expect(cpu->eip != 0x0049ca2fu, 0)) cpu_run_trampoline(cpu, 0x0049ca2fu);
L_0049ca2f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555974u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049ca38u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ca3du;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049ca3du, 0)) cpu_run_trampoline(cpu, 0x0049ca3du);
L_0049ca3d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x555974u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049e5c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049e5c0u: goto L_0049e5c0;
        case 0x0049e611u: goto L_0049e611;
        case 0x0049e619u: goto L_0049e619;
        case 0x0049e61eu: goto L_0049e61e;
        case 0x0049e623u: goto L_0049e623;
        case 0x0049e628u: goto L_0049e628;
        case 0x0049e62bu: goto L_0049e62b;
        case 0x0049e632u: goto L_0049e632;
        case 0x0049e636u: goto L_0049e636;
        case 0x0049e647u: goto L_0049e647;
        case 0x0049e64eu: goto L_0049e64e;
        case 0x0049e653u: goto L_0049e653;
        case 0x0049e658u: goto L_0049e658;
        case 0x0049e662u: goto L_0049e662;
        case 0x0049e66au: goto L_0049e66a;
        case 0x0049e674u: goto L_0049e674;
        case 0x0049e67cu: goto L_0049e67c;
        case 0x0049e681u: goto L_0049e681;
        case 0x0049e68au: goto L_0049e68a;
        case 0x0049e691u: goto L_0049e691;
        case 0x0049e6a3u: goto L_0049e6a3;
        case 0x0049e6b5u: goto L_0049e6b5;
        case 0x0049e6beu: goto L_0049e6be;
        case 0x0049e6c3u: goto L_0049e6c3;
        case 0x0049e6cdu: goto L_0049e6cd;
        case 0x0049e6d5u: goto L_0049e6d5;
        case 0x0049e6dfu: goto L_0049e6df;
        case 0x0049e6eeu: goto L_0049e6ee;
        case 0x0049e6fdu: goto L_0049e6fd;
        case 0x0049e702u: goto L_0049e702;
        case 0x0049e707u: goto L_0049e707;
        case 0x0049e711u: goto L_0049e711;
        case 0x0049e719u: goto L_0049e719;
        case 0x0049e723u: goto L_0049e723;
        case 0x0049e728u: goto L_0049e728;
        case 0x0049e734u: goto L_0049e734;
        case 0x0049e73bu: goto L_0049e73b;
        case 0x0049e73fu: goto L_0049e73f;
        case 0x0049e747u: goto L_0049e747;
        case 0x0049e758u: goto L_0049e758;
        case 0x0049e762u: goto L_0049e762;
        case 0x0049e777u: goto L_0049e777;
        case 0x0049e77bu: goto L_0049e77b;
        case 0x0049e780u: goto L_0049e780;
        case 0x0049e799u: goto L_0049e799;
        case 0x0049e7acu: goto L_0049e7ac;
        case 0x0049e7b9u: goto L_0049e7b9;
        case 0x0049e7c3u: goto L_0049e7c3;
        case 0x0049e7d2u: goto L_0049e7d2;
        case 0x0049e7e1u: goto L_0049e7e1;
        case 0x0049e7edu: goto L_0049e7ed;
        case 0x0049e7f2u: goto L_0049e7f2;
        case 0x0049e800u: goto L_0049e800;
        case 0x0049e804u: goto L_0049e804;
        case 0x0049e80cu: goto L_0049e80c;
        case 0x0049e81du: goto L_0049e81d;
        case 0x0049e827u: goto L_0049e827;
        case 0x0049e83cu: goto L_0049e83c;
        case 0x0049e840u: goto L_0049e840;
        case 0x0049e845u: goto L_0049e845;
        case 0x0049e85du: goto L_0049e85d;
        case 0x0049e867u: goto L_0049e867;
        case 0x0049e87au: goto L_0049e87a;
        case 0x0049e889u: goto L_0049e889;
        case 0x0049e893u: goto L_0049e893;
        case 0x0049e89eu: goto L_0049e89e;
        case 0x0049e8abu: goto L_0049e8ab;
        case 0x0049e8bcu: goto L_0049e8bc;
        case 0x0049e8c1u: goto L_0049e8c1;
        case 0x0049e8d7u: goto L_0049e8d7;
        case 0x0049e8dbu: goto L_0049e8db;
        case 0x0049e8ebu: goto L_0049e8eb;
        case 0x0049e8fcu: goto L_0049e8fc;
        case 0x0049e908u: goto L_0049e908;
        case 0x0049e90du: goto L_0049e90d;
        case 0x0049e917u: goto L_0049e917;
        case 0x0049e923u: goto L_0049e923;
        case 0x0049e92cu: goto L_0049e92c;
        case 0x0049e931u: goto L_0049e931;
        case 0x0049e93au: goto L_0049e93a;
        case 0x0049e943u: goto L_0049e943;
        case 0x0049e94cu: goto L_0049e94c;
        case 0x0049e955u: goto L_0049e955;
        case 0x0049e95fu: goto L_0049e95f;
        case 0x0049e964u: goto L_0049e964;
        case 0x0049e969u: goto L_0049e969;
        case 0x0049e973u: goto L_0049e973;
        case 0x0049e976u: goto L_0049e976;
        case 0x0049e978u: goto L_0049e978;
        case 0x0049e984u: goto L_0049e984;
        case 0x0049e98eu: goto L_0049e98e;
        case 0x0049e994u: goto L_0049e994;
        case 0x0049e99cu: goto L_0049e99c;
        case 0x0049e9afu: goto L_0049e9af;
        case 0x0049e9b4u: goto L_0049e9b4;
        case 0x0049e9ccu: goto L_0049e9cc;
        case 0x0049e9d0u: goto L_0049e9d0;
        case 0x0049e9e2u: goto L_0049e9e2;
        case 0x0049e9f1u: goto L_0049e9f1;
        case 0x0049e9f6u: goto L_0049e9f6;
        case 0x0049e9fau: goto L_0049e9fa;
        case 0x0049ea03u: goto L_0049ea03;
        case 0x0049ea11u: goto L_0049ea11;
        case 0x0049ea16u: goto L_0049ea16;
        case 0x0049ea28u: goto L_0049ea28;
        case 0x0049ea2cu: goto L_0049ea2c;
        case 0x0049ea3au: goto L_0049ea3a;
        case 0x0049ea4fu: goto L_0049ea4f;
        case 0x0049ea5au: goto L_0049ea5a;
        case 0x0049ea69u: goto L_0049ea69;
        case 0x0049ea6eu: goto L_0049ea6e;
        case 0x0049ea77u: goto L_0049ea77;
        case 0x0049ea86u: goto L_0049ea86;
        case 0x0049ea8du: goto L_0049ea8d;
        case 0x0049ea92u: goto L_0049ea92;
        case 0x0049ea93u: goto L_0049ea93;
        case 0x0049ea9cu: goto L_0049ea9c;
        case 0x0049eaaeu: goto L_0049eaae;
        case 0x0049eab3u: goto L_0049eab3;
        case 0x0049eabbu: goto L_0049eabb;
        case 0x0049eac1u: goto L_0049eac1;
        case 0x0049ead6u: goto L_0049ead6;
        case 0x0049eadeu: goto L_0049eade;
        case 0x0049eae6u: goto L_0049eae6;
        case 0x0049eaeeu: goto L_0049eaee;
        case 0x0049eaf8u: goto L_0049eaf8;
        case 0x0049eafcu: goto L_0049eafc;
        case 0x0049eb0cu: goto L_0049eb0c;
        case 0x0049eb1bu: goto L_0049eb1b;
        case 0x0049eb1du: goto L_0049eb1d;
        case 0x0049eb2bu: goto L_0049eb2b;
        case 0x0049eb32u: goto L_0049eb32;
        case 0x0049eb3au: goto L_0049eb3a;
        case 0x0049eb41u: goto L_0049eb41;
        case 0x0049eb4cu: goto L_0049eb4c;
        case 0x0049eb54u: goto L_0049eb54;
        case 0x0049eb64u: goto L_0049eb64;
        case 0x0049eb6cu: goto L_0049eb6c;
        case 0x0049eb7bu: goto L_0049eb7b;
        case 0x0049eb83u: goto L_0049eb83;
        case 0x0049eb98u: goto L_0049eb98;
        case 0x0049eba0u: goto L_0049eba0;
        case 0x0049ebafu: goto L_0049ebaf;
        case 0x0049ebb3u: goto L_0049ebb3;
        case 0x0049ebd4u: goto L_0049ebd4;
        case 0x0049ebdbu: goto L_0049ebdb;
        case 0x0049ebe8u: goto L_0049ebe8;
        case 0x0049ebfbu: goto L_0049ebfb;
        case 0x0049ec13u: goto L_0049ec13;
        default: cpu->eip = entry_eip; return;
    }
L_0049e5c0: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x6cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->esp + 0x48u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esp + 0x34u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x30u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x38u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x3cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x40u)) = (uint32_t)(cpu->eax);
        cpu->ebp = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->edi);
L_0049e611: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0049e628;
        }
L_0049e619: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x9u));
        if (CC_E(cpu)) {
            goto L_0049e628;
        }
L_0049e61e: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0xau));
        if (CC_E(cpu)) {
            goto L_0049e628;
        }
L_0049e623: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0xdu));
        if (CC_NE(cpu)) {
            goto L_0049e62b;
        }
L_0049e628: ;
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        goto L_0049e611;
L_0049e62b: ;
        cpu->ecx = (uint32_t)(0x1u);
        goto L_0049e636;
L_0049e632: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
L_0049e636: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp))));
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xbu));
        MEM8(cpu, (cpu->esp + 0x7cu)) = (uint8_t)(BL(cpu));
        if (CC_A(cpu)) {
            goto L_0049ea93;
        }
L_0049e647: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x49ec20u))) {
            case 0x0049e64eu: goto L_0049e64e;
            case 0x0049e6b5u: goto L_0049e6b5;
            case 0x0049e6fdu: goto L_0049e6fd;
            case 0x0049e734u: goto L_0049e734;
            case 0x0049e73bu: goto L_0049e73b;
            case 0x0049e7e1u: goto L_0049e7e1;
            case 0x0049e889u: goto L_0049e889;
            case 0x0049e893u: goto L_0049e893;
            case 0x0049e89eu: goto L_0049e89e;
            case 0x0049e8fcu: goto L_0049e8fc;
            case 0x0049e931u: goto L_0049e931;
            case 0x0049e95fu: goto L_0049e95f;
            case 0x0049e98eu: goto L_0049e98e;
            case 0x0049ea4fu: goto L_0049ea4f;
            case 0x0049ea8du: goto L_0049ea8d;
            case 0x0049ea93u: goto L_0049ea93;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x49ec20u))); return;
        }
L_0049e64e: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x31u));
        if (CC_L(cpu)) {
            goto L_0049e662;
        }
L_0049e653: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x39u));
        if (CC_G(cpu)) {
            goto L_0049e662;
        }
L_0049e658: ;
        cpu->eax = (uint32_t)(0x3u);
        goto L_0049ea92;
L_0049e662: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(MEM8(cpu, (0x4d7c80u))));
        if (CC_NE(cpu)) {
            goto L_0049e674;
        }
L_0049e66a: ;
        cpu->eax = (uint32_t)(0x5u);
        goto L_0049ea93;
L_0049e674: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(BL(cpu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2bu)));
        if (CC_E(cpu)) {
            goto L_0049e6a3;
        }
L_0049e67c: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        if (CC_E(cpu)) {
            goto L_0049e691;
        }
L_0049e681: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x3u)));
        if (CC_NE(cpu)) {
            goto L_0049ea8d;
        }
L_0049e68a: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_0049ea93;
L_0049e691: ;
        cpu->eax = (uint32_t)(0x2u);
        MEM32(cpu, (cpu->esp + 0x34u)) = (uint32_t)(0x8000u);
        goto L_0049ea93;
L_0049e6a3: ;
        cpu->eax = (uint32_t)(0x2u);
        MEM32(cpu, (cpu->esp + 0x34u)) = (uint32_t)(0x0u);
        goto L_0049ea93;
L_0049e6b5: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x31u));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0049e6cd;
        }
L_0049e6be: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x39u));
        if (CC_G(cpu)) {
            goto L_0049e6cd;
        }
L_0049e6c3: ;
        cpu->eax = (uint32_t)(0x3u);
        goto L_0049ea92;
L_0049e6cd: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(MEM8(cpu, (0x4d7c80u))));
        if (CC_NE(cpu)) {
            goto L_0049e6df;
        }
L_0049e6d5: ;
        cpu->eax = (uint32_t)(0x4u);
        goto L_0049ea93;
L_0049e6df: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(BL(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffffd5u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3au));
        if (CC_A(cpu)) {
            goto L_0049ea8d;
        }
L_0049e6ee: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x49ec68u))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x49ec50u))) {
            case 0x0049e734u: goto L_0049e734;
            case 0x0049e7e1u: goto L_0049e7e1;
            case 0x0049e889u: goto L_0049e889;
            case 0x0049e893u: goto L_0049e893;
            case 0x0049e89eu: goto L_0049e89e;
            case 0x0049e8fcu: goto L_0049e8fc;
            case 0x0049e931u: goto L_0049e931;
            case 0x0049e95fu: goto L_0049e95f;
            case 0x0049e98eu: goto L_0049e98e;
            case 0x0049ea4fu: goto L_0049ea4f;
            case 0x0049ea8du: goto L_0049ea8d;
            case 0x0049ea93u: goto L_0049ea93;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x49ec50u))); return;
        }
L_0049e6fd: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x31u));
        if (CC_L(cpu)) {
            goto L_0049e711;
        }
L_0049e702: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x39u));
        if (CC_G(cpu)) {
            goto L_0049e711;
        }
L_0049e707: ;
        cpu->eax = (uint32_t)(0x3u);
        goto L_0049ea92;
L_0049e711: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(MEM8(cpu, (0x4d7c80u))));
        if (CC_NE(cpu)) {
            goto L_0049e723;
        }
L_0049e719: ;
        cpu->eax = (uint32_t)(0x5u);
        goto L_0049ea93;
L_0049e723: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x30u));
        if (CC_E(cpu)) {
            goto L_0049e734;
        }
L_0049e728: ;
        cpu->eax = (uint32_t)(0xau);
        cpu->ebp = (uint32_t)(cpu->edi);
        goto L_0049ea93;
L_0049e734: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_0049ea93;
L_0049e73b: ;
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->ecx);
L_0049e73f: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0049e762;
        }
L_0049e747: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x7cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049e753u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e758u;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x0049e758u, 0)) cpu_run_trampoline(cpu, 0x0049e758u);
L_0049e758: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)(0x1u);
        goto L_0049e777;
L_0049e762: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x7cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
L_0049e777: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049e7ac;
        }
L_0049e77b: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x19u));
        if (CC_AE(cpu)) {
            goto L_0049e799;
        }
L_0049e780: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        SET_BL(cpu, (uint8_t)(op_sub8(cpu, BL(cpu), (uint8_t)(0x30u))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(BL(cpu));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM8(cpu, (cpu->esp + 0x7cu)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        goto L_0049e73f;
L_0049e799: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM8(cpu, (cpu->esp + 0x7cu)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        goto L_0049e73f;
L_0049e7ac: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4d7c80u))));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->esi);
        op_cmp8(cpu, BL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049e7c3;
        }
L_0049e7b9: ;
        cpu->eax = (uint32_t)(0x4u);
        goto L_0049ea93;
L_0049e7c3: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(BL(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffffd5u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3au));
        if (CC_A(cpu)) {
            goto L_0049ea8d;
        }
L_0049e7d2: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x49ecb8u))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x49eca4u))) {
            case 0x0049e889u: goto L_0049e889;
            case 0x0049e893u: goto L_0049e893;
            case 0x0049ea8du: goto L_0049ea8d;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x49eca4u))); return;
        }
L_0049e7e1: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esp + 0x30u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0049e804;
        }
L_0049e7ed: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x30u));
        if (CC_NE(cpu)) {
            goto L_0049e804;
        }
L_0049e7f2: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp))));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x30u));
        MEM8(cpu, (cpu->esp + 0x7cu)) = (uint8_t)(BL(cpu));
        if (CC_E(cpu)) {
            goto L_0049e7f2;
        }
L_0049e800: ;
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->edx);
L_0049e804: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0049e827;
        }
L_0049e80c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x7cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049e818u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e81du;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x0049e81du, 0)) cpu_run_trampoline(cpu, 0x0049e81du);
L_0049e81d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)(0x1u);
        goto L_0049e83c;
L_0049e827: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x7cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
L_0049e83c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049e867;
        }
L_0049e840: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x19u));
        if (CC_AE(cpu)) {
            goto L_0049e85d;
        }
L_0049e845: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        SET_BL(cpu, (uint8_t)(op_sub8(cpu, BL(cpu), (uint8_t)(0x30u))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(BL(cpu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
L_0049e85d: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp))));
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        MEM8(cpu, (cpu->esp + 0x7cu)) = (uint8_t)(BL(cpu));
        goto L_0049e804;
L_0049e867: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(BL(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffffd5u)));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3au));
        if (CC_A(cpu)) {
            goto L_0049ea8d;
        }
L_0049e87a: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x49ed08u))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x49ecf4u))) {
            case 0x0049e889u: goto L_0049e889;
            case 0x0049e893u: goto L_0049e893;
            case 0x0049ea8du: goto L_0049ea8d;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x49ecf4u))); return;
        }
L_0049e889: ;
        cpu->eax = (uint32_t)(0x6u);
        goto L_0049ea93;
L_0049e893: ;
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        cpu->eax = (uint32_t)(0xbu);
        goto L_0049ea93;
L_0049e89e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7c7cu)));
        MEM32(cpu, (cpu->esp + 0x30u)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0049e8c1;
        }
L_0049e8ab: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x7cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049e8b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e8bcu;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x0049e8bcu, 0)) cpu_run_trampoline(cpu, 0x0049e8bcu);
L_0049e8bc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_0049e8d7;
L_0049e8c1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x7cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + (cpu->ecx * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
L_0049e8d7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049e8eb;
        }
L_0049e8db: ;
        cpu->eax = (uint32_t)(0x4u);
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        cpu->ecx = (uint32_t)(0x1u);
        goto L_0049ea93;
L_0049e8eb: ;
        cpu->eax = (uint32_t)(0xau);
        cpu->ebp = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x1u);
        goto L_0049ea93;
L_0049e8fc: ;
        cpu->edi = (uint32_t)((cpu->ebp + 0xfffffffeu));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x31u));
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_0049e917;
        }
L_0049e908: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x39u));
        if (CC_G(cpu)) {
            goto L_0049e917;
        }
L_0049e90d: ;
        cpu->eax = (uint32_t)(0x9u);
        goto L_0049ea92;
L_0049e917: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(BL(cpu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2bu)));
        if (CC_E(cpu)) {
            goto L_0049ea86;
        }
L_0049e923: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        if (CC_E(cpu)) {
            goto L_0049ea77;
        }
L_0049e92c: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x3u)));
        goto L_0049e976;
L_0049e931: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x30u));
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0049e943;
        }
L_0049e93a: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp))));
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x30u));
        if (CC_E(cpu)) {
            goto L_0049e93a;
        }
L_0049e943: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x31u));
        if (CC_L(cpu)) {
            goto L_0049ea8d;
        }
L_0049e94c: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x39u));
        if (CC_G(cpu)) {
            goto L_0049ea8d;
        }
L_0049e955: ;
        cpu->eax = (uint32_t)(0x9u);
        goto L_0049ea92;
L_0049e95f: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x31u));
        if (CC_L(cpu)) {
            goto L_0049e973;
        }
L_0049e964: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x39u));
        if (CC_G(cpu)) {
            goto L_0049e973;
        }
L_0049e969: ;
        cpu->eax = (uint32_t)(0x9u);
        goto L_0049ea92;
L_0049e973: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x30u));
L_0049e976: ;
        if (CC_E(cpu)) {
            goto L_0049e984;
        }
L_0049e978: ;
        cpu->eax = (uint32_t)(0xau);
        cpu->ebp = (uint32_t)(cpu->edi);
        goto L_0049ea93;
L_0049e984: ;
        cpu->eax = (uint32_t)(0x8u);
        goto L_0049ea93;
L_0049e98e: ;
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0049e994: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0049e9b4;
        }
L_0049e99c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x7cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049e9aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e9afu;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x0049e9afu, 0)) cpu_run_trampoline(cpu, 0x0049e9afu);
L_0049e9af: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_0049e9cc;
L_0049e9b4: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x7cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + (cpu->ecx * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
L_0049e9cc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049e9f6;
        }
L_0049e9d0: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(BL(cpu)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->eax * 2u) + 0xffffffd0u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x1450u));
        if (CC_G(cpu)) {
            goto L_0049e9f1;
        }
L_0049e9e2: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp))));
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        MEM8(cpu, (cpu->esp + 0x7cu)) = (uint8_t)(BL(cpu));
        cpu->ecx = (uint32_t)(0x1u);
        goto L_0049e994;
L_0049e9f1: ;
        cpu->edi = (uint32_t)(0x1451u);
L_0049e9f6: ;
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(cpu->edi);
L_0049e9fa: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0049ea16;
        }
L_0049ea03: ;
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049ea0cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ea11u;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x0049ea11u, 0)) cpu_run_trampoline(cpu, 0x0049ea11u);
L_0049ea11: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_0049ea28;
L_0049ea16: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + (cpu->esi * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
L_0049ea28: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049ea3a;
        }
L_0049ea2c: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp))));
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        MEM8(cpu, (cpu->esp + 0x7cu)) = (uint8_t)(AL(cpu));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x7cu)));
        goto L_0049e9fa;
L_0049ea3a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->eax = (uint32_t)(0xau);
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        cpu->ecx = (uint32_t)(0x1u);
        goto L_0049ea93;
L_0049ea4f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049ea8d;
        }
L_0049ea5a: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(BL(cpu)));
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffffffu));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2bu)));
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0049ea86;
        }
L_0049ea69: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        if (CC_E(cpu)) {
            goto L_0049ea77;
        }
L_0049ea6e: ;
        cpu->eax = (uint32_t)(0xau);
        cpu->ebp = (uint32_t)(cpu->edi);
        goto L_0049ea93;
L_0049ea77: ;
        cpu->eax = (uint32_t)(0x7u);
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(0xffffffffu);
        goto L_0049ea93;
L_0049ea86: ;
        cpu->eax = (uint32_t)(0x7u);
        goto L_0049ea93;
L_0049ea8d: ;
        cpu->eax = (uint32_t)(0xau);
L_0049ea92: ;
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
L_0049ea93: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xau));
        if (CC_NE(cpu)) {
            goto L_0049e632;
        }
L_0049ea9c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x78u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->ebp);
        if (CC_E(cpu)) {
            goto L_0049eb54;
        }
L_0049eaae: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x18u));
        if (CC_BE(cpu)) {
            goto L_0049ead6;
        }
L_0049eab3: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x6bu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x5u));
        if (CC_L(cpu)) {
            goto L_0049eac1;
        }
L_0049eabb: ;
        SET_AL(cpu, (uint8_t)(op_inc8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->esp + 0x6bu)) = (uint8_t)(AL(cpu));
L_0049eac1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(0x18u);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ecx);
        goto L_0049eade;
L_0049ead6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
L_0049eade: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_BE(cpu)) {
            goto L_0049ec13;
        }
L_0049eae6: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049eafc;
        }
L_0049eaee: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049eaee;
        }
L_0049eaf8: ;
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ecx);
L_0049eafc: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x44u));
        cpu->eax = (uint32_t)((cpu->esp + 0x54u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049eb07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049eb0cu;
        fn_0049e4c0(cpu, 0x0049e4c0u);
        if (__builtin_expect(cpu->eip != 0x0049eb0cu, 0)) cpu_run_trampoline(cpu, 0x0049eb0cu);
L_0049eb0c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        if (CC_GE(cpu)) {
            goto L_0049eb1d;
        }
L_0049eb1b: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0049eb1d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0049eb32;
        }
L_0049eb2b: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esp + 0x84u)))));
L_0049eb32: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0049eb41;
        }
L_0049eb3a: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esp + 0x88u)))));
L_0049eb41: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1450u));
        if (CC_LE(cpu)) {
            goto L_0049ebd4;
        }
L_0049eb4c: ;
        MEM32(cpu, (cpu->esp + 0x38u)) = (uint32_t)(0x1u);
L_0049eb54: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x7cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x7cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x7cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x7cu)));
L_0049eb64: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0049eb7b;
        }
L_0049eb6c: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(0x4u);
        goto L_0049ebb3;
L_0049eb7b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0049eb98;
        }
L_0049eb83: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(0x7fffu);
        cpu->edx = (uint32_t)(0x80000000u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(0x2u);
        goto L_0049ebb3;
L_0049eb98: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0049ebaf;
        }
L_0049eba0: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(0x1u);
        goto L_0049ebb3;
L_0049ebaf: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x40u)));
L_0049ebb3: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x74u)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x34u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x2u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edi + 0x6u)) = (uint32_t)(cpu->edx);
        MEM16(cpu, (cpu->edi + 0xau)) = (uint16_t)(AX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x60u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049ebd4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffebb0u));
        if (CC_GE(cpu)) {
            goto L_0049ebe8;
        }
L_0049ebdb: ;
        MEM32(cpu, (cpu->esp + 0x3cu)) = (uint32_t)(0x1u);
        goto L_0049eb54;
L_0049ebe8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x80u)));
        cpu->edx = (uint32_t)((cpu->esp + 0x44u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049ebf6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ebfbu;
        fn_0049f860(cpu, 0x0049f860u);
        if (__builtin_expect(cpu->eip != 0x0049ebfbu, 0)) cpu_run_trampoline(cpu, 0x0049ebfbu);
L_0049ebfb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x50u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x52u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x56u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x5au)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        goto L_0049eb64;
L_0049ec13: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        goto L_0049eb64;
}

void fn_004a0ae0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a0ae0u: goto L_004a0ae0;
        case 0x004a0aedu: goto L_004a0aed;
        case 0x004a0afcu: goto L_004a0afc;
        default: cpu->eip = entry_eip; return;
    }
L_004a0ae0: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->esp + 0x4u));
        cpu->last_call_va = 0x004a0ae8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0aedu;
        fn_004a0980(cpu, 0x004a0980u);
        if (__builtin_expect(cpu->eip != 0x004a0aedu, 0)) cpu_run_trampoline(cpu, 0x004a0aedu);
L_004a0aed: ;
        cpu->eax = (uint32_t)((cpu->esp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4acf70u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a0af7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0afcu;
        fn_004a8ad0(cpu, 0x004a8ad0u);
        if (__builtin_expect(cpu->eip != 0x004a0afcu, 0)) cpu_run_trampoline(cpu, 0x004a0afcu);
L_004a0afc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a12e2(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a12e2u: goto L_004a12e2;
        case 0x004a12e9u: goto L_004a12e9;
        case 0x004a1312u: goto L_004a1312;
        default: cpu->eip = entry_eip; return;
    }
L_004a12e2: ;
        cpu->eax = (uint32_t)((uint32_t)(MEM8(cpu, (cpu->ebx))));
        op_test8(cpu, AL(cpu), (uint8_t)(0xc0u));
        if (CC_NE(cpu)) {
            goto L_004a1312;
        }
L_004a12e9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4db380u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(MEM16(cpu, (cpu->ebx + 0x3u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u)))));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)((uint32_t)(MEM16(cpu, (cpu->ebx + 0x1u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u)))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x5u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eax = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4db384u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu_jmp_indirect(cpu, cpu->eax); return;
L_004a1312: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4db380u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(MEM16(cpu, (cpu->ebx + 0x1u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u)))));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u)))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x3u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eax = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4db384u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x4db178u)))));
        cpu_jmp_indirect(cpu, cpu->eax); return;
}

void fn_004a1e11(CPU* cpu, uint32_t entry_eip) {
L_004a1e11: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a28a8(CPU* cpu, uint32_t entry_eip) {
L_004a28a8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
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
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a3351(CPU* cpu, uint32_t entry_eip) {
L_004a3351: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a3e44(CPU* cpu, uint32_t entry_eip) {
L_004a3e44: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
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
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a4833(CPU* cpu, uint32_t entry_eip) {
L_004a4833: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x4u))));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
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

void fn_004a51ef(CPU* cpu, uint32_t entry_eip) {
L_004a51ef: ;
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi))));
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
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6112(CPU* cpu, uint32_t entry_eip) {
L_004a6112: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a68d2(CPU* cpu, uint32_t entry_eip) {
L_004a68d2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a7063(CPU* cpu, uint32_t entry_eip) {
L_004a7063: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u)))));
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

void fn_004a783b(CPU* cpu, uint32_t entry_eip) {
L_004a783b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a7f6f(CPU* cpu, uint32_t entry_eip) {
L_004a7f6f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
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

void fn_004a858b(CPU* cpu, uint32_t entry_eip) {
L_004a858b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi))));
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

void fn_004a9ac2(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492d20u: goto L_00492d20;
        case 0x00492d4cu: goto L_00492d4c;
        case 0x004a9ac2u: goto L_004a9ac2;
        default: cpu->eip = entry_eip; return;
    }
L_00492d20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->df = 0;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00492d47u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492d4cu;
        fn_004983e0(cpu, 0x004983e0u);
        if (__builtin_expect(cpu->eip != 0x00492d4cu, 0)) cpu_run_trampoline(cpu, 0x00492d4cu);
L_00492d4c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a9ac2: ;
        cpu->eax = (uint32_t)(0x4ac698u);
        goto L_00492d20;
}

void fn_004a9c80(CPU* cpu, uint32_t entry_eip) {
L_004a9c80: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x0044b2e0u; fn_0044b2e0(cpu, 0x0044b2e0u); return;
}

void fn_004a9e68(CPU* cpu, uint32_t entry_eip) {
L_004a9e68: ;
        cpu->eax = (uint32_t)(0x4acb50u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004aa02e(CPU* cpu, uint32_t entry_eip) {
L_004aa02e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xd4u)));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_004aa1c8(CPU* cpu, uint32_t entry_eip) {
L_004aa1c8: ;
        cpu->eax = (uint32_t)(0x4acf80u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

