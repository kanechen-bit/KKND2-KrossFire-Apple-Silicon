#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00402250(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402250u: goto L_00402250;
        case 0x0040225fu: goto L_0040225f;
        case 0x0040226bu: goto L_0040226b;
        case 0x0040226fu: goto L_0040226f;
        case 0x00402276u: goto L_00402276;
        case 0x00402288u: goto L_00402288;
        default: cpu->eip = entry_eip; return;
    }
L_00402250: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        cpu->last_call_va = 0x0040225au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040225fu;
        fn_004054c0(cpu, 0x004054c0u);
        if (__builtin_expect(cpu->eip != 0x0040225fu, 0)) cpu_run_trampoline(cpu, 0x0040225fu);
L_0040225f: ;
        { uint32_t _a = (cpu->esi + 0x4au); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x4au))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040226f;
        }
L_0040226b: ;
        MEM16(cpu, (cpu->esi + 0x4au)) = (uint16_t)(AX(cpu));
L_0040226f: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00402271u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402276u;
        fn_0042e290(cpu, 0x0042e290u);
        if (__builtin_expect(cpu->eip != 0x00402276u, 0)) cpu_run_trampoline(cpu, 0x00402276u);
L_00402276: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x4au))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4ae1c0u)));
        cpu->last_call_va = 0x00402283u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402288u;
        fn_004042c0(cpu, 0x004042c0u);
        if (__builtin_expect(cpu->eip != 0x00402288u, 0)) cpu_run_trampoline(cpu, 0x00402288u);
L_00402288: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00402f20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402f20u: goto L_00402f20;
        case 0x00402f33u: goto L_00402f33;
        case 0x00402f3cu: goto L_00402f3c;
        case 0x00402f5fu: goto L_00402f5f;
        default: cpu->eip = entry_eip; return;
    }
L_00402f20: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x200000u));
        if (CC_NE(cpu)) {
            goto L_00402f5f;
        }
L_00402f33: ;
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x198u)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00402f5f;
        }
L_00402f3c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(0x66666667u);
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)((cpu->edx + cpu->eax + 0xffffffffu));
        MEM16(cpu, (cpu->ecx + 0x20cu)) = (uint16_t)(DX(cpu));
        MEM32(cpu, (cpu->esi + 0x38u)) = (uint32_t)(0x3u);
L_00402f5f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004048b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004048b0u: goto L_004048b0;
        case 0x004048d8u: goto L_004048d8;
        case 0x004048e4u: goto L_004048e4;
        case 0x004048eau: goto L_004048ea;
        case 0x004048f3u: goto L_004048f3;
        case 0x004048f8u: goto L_004048f8;
        case 0x00404907u: goto L_00404907;
        case 0x00404913u: goto L_00404913;
        case 0x00404917u: goto L_00404917;
        case 0x00404927u: goto L_00404927;
        case 0x0040492au: goto L_0040492a;
        case 0x00404933u: goto L_00404933;
        case 0x00404940u: goto L_00404940;
        case 0x00404964u: goto L_00404964;
        case 0x00404970u: goto L_00404970;
        case 0x0040498au: goto L_0040498a;
        case 0x004049aau: goto L_004049aa;
        case 0x004049b0u: goto L_004049b0;
        case 0x004049b9u: goto L_004049b9;
        case 0x004049c2u: goto L_004049c2;
        case 0x004049cau: goto L_004049ca;
        case 0x004049d0u: goto L_004049d0;
        case 0x004049d5u: goto L_004049d5;
        case 0x004049d8u: goto L_004049d8;
        case 0x004049e5u: goto L_004049e5;
        case 0x004049efu: goto L_004049ef;
        case 0x004049f6u: goto L_004049f6;
        default: cpu->eip = entry_eip; return;
    }
L_004048b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x8u);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x70u)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(0x471610u);
L_004048d8: ;
        cpu->edx = (uint32_t)(0x4047e0u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004048dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004048e4u;
        fn_00419700(cpu, 0x00419700u);
        if (__builtin_expect(cpu->eip != 0x004048e4u, 0)) cpu_run_trampoline(cpu, 0x004048e4u);
L_004048e4: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004048f3;
        }
L_004048ea: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->edx + 0x3cu)) = (uint32_t)(cpu->eax);
L_004048f3: ;
        cpu->last_call_va = 0x004048f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004048f8u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x004048f8u, 0)) cpu_run_trampoline(cpu, 0x004048f8u);
L_004048f8: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00404902u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404907u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00404907u, 0)) cpu_run_trampoline(cpu, 0x00404907u);
L_00404907: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004048d8;
        }
L_00404913: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040492a;
        }
L_00404917: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00404922u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404927u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00404927u, 0)) cpu_run_trampoline(cpu, 0x00404927u);
L_00404927: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_0040492a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0040492eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404933u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00404933u, 0)) cpu_run_trampoline(cpu, 0x00404933u);
L_00404933: ;
        cpu->edx = (uint32_t)(0x93u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040493bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404940u;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x00404940u, 0)) cpu_run_trampoline(cpu, 0x00404940u);
L_00404940: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x70u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x80000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x20u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xa00u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebx + 0x20u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040495fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404964u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00404964u, 0)) cpu_run_trampoline(cpu, 0x00404964u);
L_00404964: ;
        cpu->edx = (uint32_t)(0x1e0u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040496bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404970u;
        fn_00463440(cpu, 0x00463440u);
        if (__builtin_expect(cpu->eip != 0x00404970u, 0)) cpu_run_trampoline(cpu, 0x00404970u);
L_00404970: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx + 0x90u)) = (uint32_t)(0x4040a0u);
        cpu->last_call_va = 0x00404985u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040498au;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0040498au, 0)) cpu_run_trampoline(cpu, 0x0040498au);
L_0040498a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((cpu->eax + 0xffffffffu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_G(cpu)) {
            goto L_004049d8;
        }
L_004049aa: ;
        cpu->edx = (uint32_t)((cpu->ecx + 0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
L_004049b0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_004049d0;
        }
L_004049b9: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004049bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004049c2u;
        fn_00463190(cpu, 0x00463190u);
        if (__builtin_expect(cpu->eip != 0x004049c2u, 0)) cpu_run_trampoline(cpu, 0x004049c2u);
L_004049c2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004049b9;
        }
L_004049ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_004049d0: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004049b0;
        }
L_004049d5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_004049d8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004049e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004049e5u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x004049e5u, 0)) cpu_run_trampoline(cpu, 0x004049e5u);
L_004049e5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004049eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004049efu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004049efu, 0)) cpu_run_trampoline(cpu, 0x004049efu);
L_004049ef: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004049f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004049f6u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x004049f6u, 0)) cpu_run_trampoline(cpu, 0x004049f6u);
L_004049f6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405d10(CPU* cpu, uint32_t entry_eip) {
L_00405d10: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x3au);
        cpu->eip = 0x00405a90u; fn_00405a90(cpu, 0x00405a90u); return;
}

void fn_00406640(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406640u: goto L_00406640;
        case 0x00406649u: goto L_00406649;
        case 0x0040664cu: goto L_0040664c;
        case 0x0040664eu: goto L_0040664e;
        case 0x00406653u: goto L_00406653;
        case 0x00406667u: goto L_00406667;
        case 0x0040666eu: goto L_0040666e;
        case 0x0040667au: goto L_0040667a;
        default: cpu->eip = entry_eip; return;
    }
L_00406640: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x12u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0040664e;
        }
L_00406649: ;
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x20u));
          cpu->last_call_va = 0x00406649u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040664cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0040664cu, 0)) cpu_run_trampoline(cpu, 0x0040664cu); }
L_0040664c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040664e: ;
        cpu->last_call_va = 0x0040664eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406653u;
        fn_00405ac0(cpu, 0x00405ac0u);
        if (__builtin_expect(cpu->eip != 0x00406653u, 0)) cpu_run_trampoline(cpu, 0x00406653u);
L_00406653: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        cpu->edx = (uint32_t)(0x17u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00406662u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406667u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00406667u, 0)) cpu_run_trampoline(cpu, 0x00406667u);
L_00406667: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00406669u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040666eu;
        fn_004209a0(cpu, 0x004209a0u);
        if (__builtin_expect(cpu->eip != 0x0040666eu, 0)) cpu_run_trampoline(cpu, 0x0040666eu);
L_0040666e: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00406675u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040667au;
        fn_00407660(cpu, 0x00407660u);
        if (__builtin_expect(cpu->eip != 0x0040667au, 0)) cpu_run_trampoline(cpu, 0x0040667au);
L_0040667a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00407660(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00407660u: goto L_00407660;
        case 0x00407671u: goto L_00407671;
        case 0x00407674u: goto L_00407674;
        default: cpu->eip = entry_eip; return;
    }
L_00407660: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        SET_SI(cpu, (uint16_t)(DX(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e20u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00407674;
        }
L_00407671: ;
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x20u));
          cpu->last_call_va = 0x00407671u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407674u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00407674u, 0)) cpu_run_trampoline(cpu, 0x00407674u); }
L_00407674: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(SI(cpu)));
        MEM32(cpu, (0x4e0e20u)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4e0e24u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004084b0(CPU* cpu, uint32_t entry_eip) {
L_004084b0: ;
        MEM32(cpu, (0x4e1ec4u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00409510(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00409510u: goto L_00409510;
        case 0x0040952cu: goto L_0040952c;
        case 0x00409535u: goto L_00409535;
        case 0x0040953fu: goto L_0040953f;
        case 0x0040954au: goto L_0040954a;
        case 0x00409553u: goto L_00409553;
        case 0x00409558u: goto L_00409558;
        case 0x00409565u: goto L_00409565;
        case 0x00409569u: goto L_00409569;
        case 0x00409574u: goto L_00409574;
        case 0x0040957fu: goto L_0040957f;
        default: cpu->eip = entry_eip; return;
    }
L_00409510: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(0x4afba0u);
        MEM32(cpu, (0x4e1f10u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4e1ef4u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00409527u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040952cu;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x0040952cu, 0)) cpu_run_trampoline(cpu, 0x0040952cu);
L_0040952c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (0x4e1efcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040953f;
        }
L_00409535: ;
        MEM32(cpu, (0x4e1ef4u)) = (uint32_t)(0x1u);
L_0040953f: ;
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->last_call_va = 0x00409545u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040954au;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0040954au, 0)) cpu_run_trampoline(cpu, 0x0040954au);
L_0040954a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (0x4e1f20u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00409558;
        }
L_00409553: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00409558: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4e1f1cu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00409560u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00409565u;
        fn_004095a0(cpu, 0x004095a0u);
        if (__builtin_expect(cpu->eip != 0x00409565u, 0)) cpu_run_trampoline(cpu, 0x00409565u);
L_00409565: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040957f;
        }
L_00409569: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f20u)));
        cpu->last_call_va = 0x0040956fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00409574u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00409574u, 0)) cpu_run_trampoline(cpu, 0x00409574u);
L_00409574: ;
        MEM32(cpu, (0x4e1f20u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040957f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4e1f10u)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0040b360(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040b360u: goto L_0040b360;
        case 0x0040b3b9u: goto L_0040b3b9;
        case 0x0040b3c2u: goto L_0040b3c2;
        case 0x0040b3c9u: goto L_0040b3c9;
        case 0x0040b3d2u: goto L_0040b3d2;
        case 0x0040b3fau: goto L_0040b3fa;
        case 0x0040b405u: goto L_0040b405;
        case 0x0040b41bu: goto L_0040b41b;
        case 0x0040b471u: goto L_0040b471;
        case 0x0040b489u: goto L_0040b489;
        case 0x0040b497u: goto L_0040b497;
        case 0x0040b49du: goto L_0040b49d;
        case 0x0040b4aau: goto L_0040b4aa;
        case 0x0040b4acu: goto L_0040b4ac;
        case 0x0040b4aeu: goto L_0040b4ae;
        case 0x0040b4bdu: goto L_0040b4bd;
        case 0x0040b4d3u: goto L_0040b4d3;
        case 0x0040b4e2u: goto L_0040b4e2;
        case 0x0040b4e8u: goto L_0040b4e8;
        case 0x0040b4f5u: goto L_0040b4f5;
        case 0x0040b519u: goto L_0040b519;
        case 0x0040b527u: goto L_0040b527;
        case 0x0040b52eu: goto L_0040b52e;
        case 0x0040b533u: goto L_0040b533;
        case 0x0040b53au: goto L_0040b53a;
        case 0x0040b546u: goto L_0040b546;
        case 0x0040b562u: goto L_0040b562;
        case 0x0040b569u: goto L_0040b569;
        case 0x0040b56eu: goto L_0040b56e;
        case 0x0040b575u: goto L_0040b575;
        case 0x0040b581u: goto L_0040b581;
        case 0x0040b5a0u: goto L_0040b5a0;
        default: cpu->eip = entry_eip; return;
    }
L_0040b360: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x8u)));
        cpu->edx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + cpu->edx)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x2cu)));
        cpu->edx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->eax + cpu->edx)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3b4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x3b4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->esi + 0x8u));
        MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0x6cu)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x34u)), (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040b3d2;
        }
L_0040b3b9: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x3a0u)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0040b3d2;
        }
L_0040b3c2: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040b3c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040b3c9u;
        fn_0040aea0(cpu, 0x0040aea0u);
        if (__builtin_expect(cpu->eip != 0x0040b3c9u, 0)) cpu_run_trampoline(cpu, 0x0040b3c9u);
L_0040b3c9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0040b3d2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3b8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4afbd0u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x3b8u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->esi + 0x340u));
        cpu->last_call_va = 0x0040b3f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040b3fau;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x0040b3fau, 0)) cpu_run_trampoline(cpu, 0x0040b3fau);
L_0040b3fa: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_0040b405: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ecx + cpu->eax); uint32_t _v = op_sub32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->edi + 0x14u); uint32_t _v = op_sub32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0040b405;
        }
L_0040b41b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(0xae147ae1u);
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->ecx * 4u) + 0x18u));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        cpu->eax = (uint32_t)(0xae147ae1u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->edi + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3dcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040b4ac;
        }
L_0040b471: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x3dcu)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->esi + 0x8u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x34u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0040b4ae;
        }
L_0040b489: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x3dcu))));
        if (CC_LE(cpu)) {
            goto L_0040b49d;
        }
L_0040b497: ;
        MEM32(cpu, (cpu->esi + 0x3dcu)) = (uint32_t)(cpu->ecx);
L_0040b49d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0040b489;
        }
L_0040b4aa: ;
        goto L_0040b4ae;
L_0040b4ac: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0040b4ae: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x2d4u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x3e0u))));
        if (CC_NE(cpu)) {
            goto L_0040b4f5;
        }
L_0040b4bd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->esi + 0x3e0u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->esi + 0x8u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x34u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0040b4f5;
        }
L_0040b4d3: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x2d4u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x3e0u))));
        if (CC_LE(cpu)) {
            goto L_0040b4e8;
        }
L_0040b4e2: ;
        MEM32(cpu, (cpu->esi + 0x3e0u)) = (uint32_t)(cpu->ecx);
L_0040b4e8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0040b4d3;
        }
L_0040b4f5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->esi + 0x3bcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x3c0u)) = (uint32_t)(0x7u);
        cpu->edi = (uint32_t)((cpu->esi + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x34u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040b5a0;
        }
L_0040b519: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, DH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0040b52e;
        }
L_0040b527: ;
        cpu->eax = (uint32_t)(0x7u);
        goto L_0040b546;
L_0040b52e: ;
        op_test8(cpu, DH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0040b53a;
        }
L_0040b533: ;
        cpu->eax = (uint32_t)(0x3u);
        goto L_0040b546;
L_0040b53a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5u)));
L_0040b546: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3bcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x3bcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, DH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0040b569;
        }
L_0040b562: ;
        cpu->eax = (uint32_t)(0x7u);
        goto L_0040b581;
L_0040b569: ;
        op_test8(cpu, DH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0040b575;
        }
L_0040b56e: ;
        cpu->eax = (uint32_t)(0x3u);
        goto L_0040b581;
L_0040b575: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5u)));
L_0040b581: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3c0u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x3c0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0040b519;
        }
L_0040b5a0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00410580(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00410580u: goto L_00410580;
        case 0x00410588u: goto L_00410588;
        case 0x004105c6u: goto L_004105c6;
        case 0x004105cfu: goto L_004105cf;
        case 0x004105d3u: goto L_004105d3;
        case 0x004105dfu: goto L_004105df;
        case 0x004105e3u: goto L_004105e3;
        case 0x0041061cu: goto L_0041061c;
        default: cpu->eip = entry_eip; return;
    }
L_00410580: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00410583u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410588u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00410588u, 0)) cpu_run_trampoline(cpu, 0x00410588u);
L_00410588: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f30u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xffffffffu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM32(cpu, (0x4e1f40u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4e1f34u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        MEM32(cpu, (0x4e1f64u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (0x4e1f28u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e1f4cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        MEM32(cpu, (0x4e1f50u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4e1f54u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0041061c;
        }
L_004105c6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4e1f48u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004105df;
        }
L_004105cf: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004105e3;
        }
L_004105d3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4e1f48u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004105cf;
        }
L_004105df: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004105e3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffc001u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xffffc001u)));
        MEM32(cpu, (0x4e1f38u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x54ec88u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e1f44u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00410617u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041061cu;
        fn_00410eb0(cpu, 0x00410eb0u);
        if (__builtin_expect(cpu->eip != 0x0041061cu, 0)) cpu_run_trampoline(cpu, 0x0041061cu);
L_0041061c: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00411580(CPU* cpu, uint32_t entry_eip) {
L_00411580: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x2eu);
        cpu->eip = 0x00404700u; fn_00404700(cpu, 0x00404700u); return;
}

void fn_0041776f(CPU* cpu, uint32_t entry_eip) {
L_0041776f: ;
        MEM32(cpu, (cpu->ebp + (cpu->edx * 4u) + 0xffffffa4u)) = (uint32_t)(cpu->eax);
        cpu->eip = 0x00417773u; fn_00417690(cpu, 0x00417773u); return;
}

void fn_0041a200(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041a200u: goto L_0041a200;
        case 0x0041a23fu: goto L_0041a23f;
        case 0x0041a243u: goto L_0041a243;
        case 0x0041a276u: goto L_0041a276;
        case 0x0041a279u: goto L_0041a279;
        case 0x0041a2a8u: goto L_0041a2a8;
        case 0x0041a2f5u: goto L_0041a2f5;
        case 0x0041a363u: goto L_0041a363;
        case 0x0041a36eu: goto L_0041a36e;
        case 0x0041a372u: goto L_0041a372;
        case 0x0041a387u: goto L_0041a387;
        case 0x0041a38bu: goto L_0041a38b;
        case 0x0041a393u: goto L_0041a393;
        case 0x0041a3dcu: goto L_0041a3dc;
        default: cpu->eip = entry_eip; return;
    }
L_0041a200: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041a23au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a23fu;
        fn_0042c000(cpu, 0x0042c000u);
        if (__builtin_expect(cpu->eip != 0x0041a23fu, 0)) cpu_run_trampoline(cpu, 0x0041a23fu);
L_0041a23f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041a279;
        }
L_0041a243: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c7e48u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c7e28u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4afe54u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041a271u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a276u;
        fn_00411490(cpu, 0x00411490u);
        if (__builtin_expect(cpu->eip != 0x0041a276u, 0)) cpu_run_trampoline(cpu, 0x0041a276u);
L_0041a276: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
L_0041a279: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)((cpu->edi + (cpu->ecx * 2u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->eax + cpu->edi));
        cpu->last_call_va = 0x0041a2a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a2a8u;
        fn_0042c7f0(cpu, 0x0042c7f0u);
        if (__builtin_expect(cpu->eip != 0x0041a2a8u, 0)) cpu_run_trampoline(cpu, 0x0041a2a8u);
L_0041a2a8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xeu)));
        MEM32(cpu, (cpu->eax + cpu->edi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM32(cpu, (cpu->ecx + cpu->edi + 0x10u)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM32(cpu, (cpu->edx + cpu->edi)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->eax + 0x34u)) = (uint32_t)(0x41a0a0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x78u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041a38b;
        }
L_0041a2f5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _a = (cpu->eax + cpu->edi + 0x1cu); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x80u)); MEM8(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->edi + 0x18u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffc000u)));
        MEM32(cpu, (cpu->eax + cpu->edi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi + 0x18u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + cpu->edi + 0x18u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xbfffffffu)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x41a1d0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x30u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x0041a35eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a363u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0041a363u, 0)) cpu_run_trampoline(cpu, 0x0041a363u);
L_0041a363: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x0041a369u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a36eu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0041a36eu, 0)) cpu_run_trampoline(cpu, 0x0041a36eu);
L_0041a36e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041a3dc;
        }
L_0041a372: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x23u);
        cpu->last_call_va = 0x0041a382u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a387u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0041a387u, 0)) cpu_run_trampoline(cpu, 0x0041a387u);
L_0041a387: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041a38b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->last_call_va = 0x0041a38eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a393u;
        fn_00402da0(cpu, 0x00402da0u);
        if (__builtin_expect(cpu->eip != 0x0041a393u, 0)) cpu_run_trampoline(cpu, 0x0041a393u);
L_0041a393: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x800u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->edi + 0x18u)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffc000u)));
        MEM32(cpu, (cpu->eax + cpu->edi + 0x18u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->edi + 0x18u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3fffu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + cpu->edi + 0x18u)) = (uint32_t)(cpu->ecx);
L_0041a3dc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041c500(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041c500u: goto L_0041c500;
        case 0x0041c514u: goto L_0041c514;
        case 0x0041c521u: goto L_0041c521;
        case 0x0041c532u: goto L_0041c532;
        case 0x0041c54eu: goto L_0041c54e;
        case 0x0041c562u: goto L_0041c562;
        case 0x0041c56fu: goto L_0041c56f;
        case 0x0041c57bu: goto L_0041c57b;
        case 0x0041c58cu: goto L_0041c58c;
        case 0x0041c591u: goto L_0041c591;
        case 0x0041c59bu: goto L_0041c59b;
        case 0x0041c59fu: goto L_0041c59f;
        case 0x0041c5a3u: goto L_0041c5a3;
        case 0x0041c5a8u: goto L_0041c5a8;
        case 0x0041c5b1u: goto L_0041c5b1;
        case 0x0041c5b2u: goto L_0041c5b2;
        case 0x0041c5beu: goto L_0041c5be;
        case 0x0041c5cau: goto L_0041c5ca;
        case 0x0041c5e1u: goto L_0041c5e1;
        case 0x0041c5e7u: goto L_0041c5e7;
        case 0x0041c5f6u: goto L_0041c5f6;
        default: cpu->eip = entry_eip; return;
    }
L_0041c500: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1e8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0041c50fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c514u;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x0041c514u, 0)) cpu_run_trampoline(cpu, 0x0041c514u);
L_0041c514: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffe18u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041c51cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c521u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0041c521u, 0)) cpu_run_trampoline(cpu, 0x0041c521u);
L_0041c521: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe18u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff80u));
        cpu->last_call_va = 0x0041c52du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c532u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0041c532u, 0)) cpu_run_trampoline(cpu, 0x0041c532u);
L_0041c532: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f63e8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff80u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff08u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1714u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041c549u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c54eu;
        fn_004912c0(cpu, 0x004912c0u);
        if (__builtin_expect(cpu->eip != 0x0041c54eu, 0)) cpu_run_trampoline(cpu, 0x0041c54eu);
L_0041c54e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff08u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1734u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041c55du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c562u;
        fn_00491a80(cpu, 0x00491a80u);
        if (__builtin_expect(cpu->eip != 0x0041c562u, 0)) cpu_run_trampoline(cpu, 0x0041c562u);
L_0041c562: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041c5f6;
        }
L_0041c56f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041c576u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c57bu;
        fn_00491b40(cpu, 0x00491b40u);
        if (__builtin_expect(cpu->eip != 0x0041c57bu, 0)) cpu_run_trampoline(cpu, 0x0041c57bu);
L_0041c57b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x4b0220u);
L_0041c58c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0041c591: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041c596u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c59bu;
        fn_00434100(cpu, 0x00434100u);
        if (__builtin_expect(cpu->eip != 0x0041c59bu, 0)) cpu_run_trampoline(cpu, 0x0041c59bu);
L_0041c59b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041c5a3;
        }
L_0041c59f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        goto L_0041c5b2;
L_0041c5a3: ;
        cpu->last_call_va = 0x0041c5a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c5a8u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0041c5a8u, 0)) cpu_run_trampoline(cpu, 0x0041c5a8u);
L_0041c5a8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3fu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0041c5b2;
        }
L_0041c5b1: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_0041c5b2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1704u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041c5b9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c5beu;
        fn_00491af0(cpu, 0x00491af0u);
        if (__builtin_expect(cpu->eip != 0x0041c5beu, 0)) cpu_run_trampoline(cpu, 0x0041c5beu);
L_0041c5be: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x11u));
        if (CC_L(cpu)) {
            goto L_0041c591;
        }
L_0041c5ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4b022cu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0041c58c;
        }
L_0041c5e1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041c5e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c5e7u;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x0041c5e7u, 0)) cpu_run_trampoline(cpu, 0x0041c5e7u);
L_0041c5e7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041c5f6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041d6f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041d6f0u: goto L_0041d6f0;
        case 0x0041d704u: goto L_0041d704;
        case 0x0041d70du: goto L_0041d70d;
        case 0x0041d70eu: goto L_0041d70e;
        case 0x0041d722u: goto L_0041d722;
        case 0x0041d72bu: goto L_0041d72b;
        case 0x0041d736u: goto L_0041d736;
        case 0x0041d743u: goto L_0041d743;
        default: cpu->eip = entry_eip; return;
    }
L_0041d6f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->last_call_va = 0x0041d6ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d704u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0041d704u, 0)) cpu_run_trampoline(cpu, 0x0041d704u);
L_0041d704: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4e38d4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0041d70e;
        }
L_0041d70d: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041d70e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->last_call_va = 0x0041d71du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d722u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0041d722u, 0)) cpu_run_trampoline(cpu, 0x0041d722u);
L_0041d722: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4e38d8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0041d743;
        }
L_0041d72b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e38d4u)));
        cpu->last_call_va = 0x0041d731u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d736u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0041d736u, 0)) cpu_run_trampoline(cpu, 0x0041d736u);
L_0041d736: ;
        MEM32(cpu, (0x4e38d4u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041d743: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041f9b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041f9b0u: goto L_0041f9b0;
        case 0x0041f9bcu: goto L_0041f9bc;
        case 0x0041f9c1u: goto L_0041f9c1;
        case 0x0041f9ccu: goto L_0041f9cc;
        case 0x0041f9ffu: goto L_0041f9ff;
        case 0x0041fa15u: goto L_0041fa15;
        default: cpu->eip = entry_eip; return;
    }
L_0041f9b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3ba8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041fa15;
        }
L_0041f9bc: ;
        cpu->last_call_va = 0x0041f9bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f9c1u;
        fn_0041fa20(cpu, 0x0041fa20u);
        if (__builtin_expect(cpu->eip != 0x0041f9c1u, 0)) cpu_run_trampoline(cpu, 0x0041f9c1u);
L_0041f9c1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3ba8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041f9c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f9ccu;
        fn_004a55af(cpu, 0x004a55afu);
        if (__builtin_expect(cpu->eip != 0x0041f9ccu, 0)) cpu_run_trampoline(cpu, 0x0041f9ccu);
L_0041f9cc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3bacu)));
        MEM32(cpu, (0x4e3ba8u)) = (uint32_t)(cpu->esi);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bacu)));
        cpu->ecx = (uint32_t)(0x80000000u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bb0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (0x4e3bacu)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0041fa15;
        }
L_0041f9ff: ;
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bb0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4e3bb0u)) = (uint32_t)(cpu->esi);
L_0041fa15: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004208d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004208d0u: goto L_004208d0;
        case 0x004208dcu: goto L_004208dc;
        case 0x004208edu: goto L_004208ed;
        default: cpu->eip = entry_eip; return;
    }
L_004208d0: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004208ed;
        }
L_004208dc: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x18u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x14u))));
        cpu->last_call_va = 0x004208e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004208edu;
        fn_00470160(cpu, 0x00470160u);
        if (__builtin_expect(cpu->eip != 0x004208edu, 0)) cpu_run_trampoline(cpu, 0x004208edu);
L_004208ed: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421000(CPU* cpu, uint32_t entry_eip) {
L_00421000: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e4908u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00422160(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00422160u: goto L_00422160;
        case 0x0042217bu: goto L_0042217b;
        case 0x00422183u: goto L_00422183;
        case 0x00422188u: goto L_00422188;
        case 0x0042218au: goto L_0042218a;
        default: cpu->eip = entry_eip; return;
    }
L_00422160: ;
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x551b78u))));
        cpu->eax = (uint32_t)(((cpu->eax * 4u) + 0x551b78u));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        if (CC_NS(cpu)) {
            goto L_00422183;
        }
L_0042217b: ;
        cpu->edx = (uint32_t)(0x7u);
        MEM8(cpu, (cpu->eax)) = (uint8_t)(DL(cpu));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00422183: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_0042218a;
        }
L_00422188: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_0042218a: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(DL(cpu));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00423eb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00423eb0u: goto L_00423eb0;
        case 0x00423eb5u: goto L_00423eb5;
        case 0x00423ebeu: goto L_00423ebe;
        case 0x00423ec3u: goto L_00423ec3;
        default: cpu->eip = entry_eip; return;
    }
L_00423eb0: ;
        cpu->last_call_va = 0x00423eb0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423eb5u;
        fn_00423380(cpu, 0x00423380u);
        if (__builtin_expect(cpu->eip != 0x00423eb5u, 0)) cpu_run_trampoline(cpu, 0x00423eb5u);
L_00423eb5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(0x42a2e0u);
        if (CC_NE(cpu)) {
            goto L_00423ec3;
        }
L_00423ebe: ;
        cpu->eax = (uint32_t)(0x422ac0u);
L_00423ec3: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004251f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004251f0u: goto L_004251f0;
        case 0x004251fbu: goto L_004251fb;
        case 0x00425205u: goto L_00425205;
        case 0x0042520au: goto L_0042520a;
        case 0x0042520fu: goto L_0042520f;
        default: cpu->eip = entry_eip; return;
    }
L_004251f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004251f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004251fbu;
        fn_00425b50(cpu, 0x00425b50u);
        if (__builtin_expect(cpu->eip != 0x004251fbu, 0)) cpu_run_trampoline(cpu, 0x004251fbu);
L_004251fb: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00425200u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425205u;
        fn_00422160(cpu, 0x00422160u);
        if (__builtin_expect(cpu->eip != 0x00425205u, 0)) cpu_run_trampoline(cpu, 0x00425205u);
L_00425205: ;
        cpu->last_call_va = 0x00425205u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042520au;
        fn_004258f0(cpu, 0x004258f0u);
        if (__builtin_expect(cpu->eip != 0x0042520au, 0)) cpu_run_trampoline(cpu, 0x0042520au);
L_0042520a: ;
        cpu->last_call_va = 0x0042520au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042520fu;
        fn_00425060(cpu, 0x00425060u);
        if (__builtin_expect(cpu->eip != 0x0042520fu, 0)) cpu_run_trampoline(cpu, 0x0042520fu);
L_0042520f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00427410(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00427410u: goto L_00427410;
        case 0x0042741du: goto L_0042741d;
        case 0x00427424u: goto L_00427424;
        default: cpu->eip = entry_eip; return;
    }
L_00427410: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x3u);
        cpu->last_call_va = 0x00427418u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042741du;
        fn_00433b90(cpu, 0x00433b90u);
        if (__builtin_expect(cpu->eip != 0x0042741du, 0)) cpu_run_trampoline(cpu, 0x0042741du);
L_0042741d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042741fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427424u;
        fn_00423dd0(cpu, 0x00423dd0u);
        if (__builtin_expect(cpu->eip != 0x00427424u, 0)) cpu_run_trampoline(cpu, 0x00427424u);
L_00427424: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00429a40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00429a40u: goto L_00429a40;
        case 0x00429a47u: goto L_00429a47;
        case 0x00429a4eu: goto L_00429a4e;
        case 0x00429a53u: goto L_00429a53;
        case 0x00429a5au: goto L_00429a5a;
        case 0x00429a61u: goto L_00429a61;
        default: cpu->eip = entry_eip; return;
    }
L_00429a40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00429a61;
        }
L_00429a47: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00429a5a;
        }
L_00429a4e: ;
        cpu->last_call_va = 0x00429a4eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429a53u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x00429a53u, 0)) cpu_run_trampoline(cpu, 0x00429a53u);
L_00429a53: ;
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x0u);
L_00429a5a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00429a5cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429a61u;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x00429a61u, 0)) cpu_run_trampoline(cpu, 0x00429a61u);
L_00429a61: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042bae0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042bae0u: goto L_0042bae0;
        case 0x0042baefu: goto L_0042baef;
        case 0x0042baf4u: goto L_0042baf4;
        case 0x0042baf7u: goto L_0042baf7;
        case 0x0042bb04u: goto L_0042bb04;
        case 0x0042bb0cu: goto L_0042bb0c;
        case 0x0042bb11u: goto L_0042bb11;
        case 0x0042bb14u: goto L_0042bb14;
        case 0x0042bb30u: goto L_0042bb30;
        case 0x0042bb35u: goto L_0042bb35;
        case 0x0042bb38u: goto L_0042bb38;
        case 0x0042bb53u: goto L_0042bb53;
        case 0x0042bb5eu: goto L_0042bb5e;
        case 0x0042bb64u: goto L_0042bb64;
        default: cpu->eip = entry_eip; return;
    }
L_0042bae0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x1cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042baf4;
        }
L_0042baef: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x20u))));
        goto L_0042baf7;
L_0042baf4: ;
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xdfu))));
L_0042baf7: ;
        MEM16(cpu, (cpu->edx + 0x1cu)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x68u)), (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0042bb64;
        }
L_0042bb04: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x48u))));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042bb11;
        }
L_0042bb0c: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x20u))));
        goto L_0042bb14;
L_0042bb11: ;
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xdfu))));
L_0042bb14: ;
        MEM16(cpu, (cpu->edx + 0x48u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 4u) + 0x1cu));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        if (CC_E(cpu)) {
            goto L_0042bb35;
        }
L_0042bb30: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x20u))));
        goto L_0042bb38;
L_0042bb35: ;
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xdfu))));
L_0042bb38: ;
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 4u) + 0x48u));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x48u))));
        if (CC_E(cpu)) {
            goto L_0042bb5e;
        }
L_0042bb53: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x20u))));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(AX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0042bb5e: ;
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xdfu))));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(AX(cpu));
L_0042bb64: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0042d350(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d350u: goto L_0042d350;
        case 0x0042d366u: goto L_0042d366;
        case 0x0042d371u: goto L_0042d371;
        case 0x0042d373u: goto L_0042d373;
        case 0x0042d377u: goto L_0042d377;
        case 0x0042d379u: goto L_0042d379;
        case 0x0042d382u: goto L_0042d382;
        case 0x0042d38bu: goto L_0042d38b;
        default: cpu->eip = entry_eip; return;
    }
L_0042d350: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0xeu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4f0990u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042d371;
        }
L_0042d366: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, ((cpu->edx * 4u) + 0x4f0990u)) = (uint32_t)(cpu->esi);
        goto L_0042d373;
L_0042d371: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0042d373: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042d379;
        }
L_0042d377: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042d379: ;
        { uint32_t _a = (0x4f06d4u); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_0042d38b;
        }
L_0042d382: ;
        MEM16(cpu, (0x4f06d4u)) = (uint16_t)(0x1u);
L_0042d38b: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4f06d4u))));
        MEM16(cpu, (cpu->eax + 0x8u)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        { uint32_t _a = (cpu->ecx + 0xau); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        { uint32_t _a = (cpu->edx + 0x14u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfffdu)); MEM16(cpu, _a) = _v; }
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0xeu))));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->eax + 0xeu)) = (uint16_t)(SI(cpu));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x10u))));
        MEM16(cpu, (cpu->eax + 0x10u)) = (uint16_t)(SI(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0xcu))));
        MEM16(cpu, (cpu->eax + 0xcu)) = (uint16_t)(DX(cpu));
        MEM16(cpu, (cpu->eax + 0x14u)) = (uint16_t)(0x2u);
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(0x0u);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        MEM16(cpu, (cpu->eax + 0x12u)) = (uint16_t)(CX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042e550(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042e550u: goto L_0042e550;
        case 0x0042e572u: goto L_0042e572;
        case 0x0042e58au: goto L_0042e58a;
        default: cpu->eip = entry_eip; return;
    }
L_0042e550: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x20cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0042e58a;
        }
L_0042e572: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0bdcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u))));
        cpu->ecx = (uint32_t)(0x14u);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x10u)));
        op_rep_movsd(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0042e58a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042f970(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042f970u: goto L_0042f970;
        case 0x0042f977u: goto L_0042f977;
        case 0x0042f97eu: goto L_0042f97e;
        default: cpu->eip = entry_eip; return;
    }
L_0042f970: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f97e;
        }
L_0042f977: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu_jmp_indirect(cpu, MEM32(cpu, (cpu->eax))); return;
L_0042f97e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004316a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004316a0u: goto L_004316a0;
        case 0x004316b3u: goto L_004316b3;
        case 0x004316b8u: goto L_004316b8;
        case 0x004316c8u: goto L_004316c8;
        case 0x004316cau: goto L_004316ca;
        case 0x004316d4u: goto L_004316d4;
        case 0x004316d9u: goto L_004316d9;
        case 0x004316deu: goto L_004316de;
        case 0x004316e9u: goto L_004316e9;
        default: cpu->eip = entry_eip; return;
    }
L_004316a0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f0d80u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (0x4f0e64u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004316d9;
        }
L_004316b3: ;
        cpu->ecx = (uint32_t)(0x4f1010u);
L_004316b8: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(AL(cpu)));
        SET_AL(cpu, (uint8_t)(op_inc8(cpu, AL(cpu))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4f0d88u)));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x28u));
        if (CC_L(cpu)) {
            goto L_004316ca;
        }
L_004316c8: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
L_004316ca: ;
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_cmp8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004316b8;
        }
L_004316d4: ;
        MEM8(cpu, (0x4f0d80u)) = (uint8_t)(AL(cpu));
L_004316d9: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x28u));
        if (CC_GE(cpu)) {
            goto L_004316e9;
        }
L_004316de: ;
        MEM32(cpu, ((cpu->esi * 4u) + 0x4f1010u)) = (uint32_t)(0x0u);
L_004316e9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004329c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004329c0u: goto L_004329c0;
        case 0x004329d0u: goto L_004329d0;
        default: cpu->eip = entry_eip; return;
    }
L_004329c0: ;
        goto L_004329d0;
L_004329d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f5eecu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4f5f04u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4f5f1cu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c88d8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4c88c8u)));
        MEM32(cpu, (0x4f5f38u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c88dcu)));
        cpu->edx = (uint32_t)(0x4c2240u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4c88ccu)));
        MEM32(cpu, (0x4f5ee8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f5f00u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f5f18u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4c88d4u)));
        MEM32(cpu, (0x4f5f50u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c88e0u)));
        cpu->ecx = (uint32_t)(0x4c8e50u);
        MEM32(cpu, (0x4f5edcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f5ef0u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4c88d0u)));
        MEM32(cpu, (0x4f5ef4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f5f20u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f5f3cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f5f54u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f5f68u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c88e4u)));
        MEM32(cpu, (0x4f5f84u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4c88e8u)));
        cpu->edx = (uint32_t)(0x4c2250u);
        MEM32(cpu, (0x4f5ed8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f5f08u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f5f30u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f5f48u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f5f60u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f5f78u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f5f80u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c88ecu)));
        MEM32(cpu, (0x4f5f90u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f5f98u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x4c21e8u);
        cpu->esi = (uint32_t)(0x4c2208u);
        cpu->edi = (uint32_t)(0x4c8e54u);
        cpu->edx = (uint32_t)(0x4c2260u);
        cpu->ecx = (uint32_t)(0x5u);
        MEM32(cpu, (0x4f5ee0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f5ee4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f5ef8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f5efcu)) = (uint32_t)(0x4c2218u);
        MEM32(cpu, (0x4f5f0cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f5f10u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f5f14u)) = (uint32_t)(0x4c2218u);
        MEM32(cpu, (0x4f5f24u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f5f28u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f5f2cu)) = (uint32_t)(0x4c2218u);
        MEM32(cpu, (0x4f5f34u)) = (uint32_t)(0x2u);
        MEM32(cpu, (0x4f5f40u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f5f44u)) = (uint32_t)(0x4c2230u);
        MEM32(cpu, (0x4f5f4cu)) = (uint32_t)(0x2u);
        MEM32(cpu, (0x4f5f58u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f5f5cu)) = (uint32_t)(0x4c2230u);
        MEM32(cpu, (0x4f5f64u)) = (uint32_t)(0x3u);
        MEM32(cpu, (0x4f5f6cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f5f70u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f5f74u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f5f7cu)) = (uint32_t)(0x4u);
        MEM32(cpu, (0x4f5f88u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f5f8cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f5f94u)) = (uint32_t)(0x4u);
        MEM32(cpu, (0x4f5f9cu)) = (uint32_t)(0x4c8e68u);
        MEM32(cpu, (0x4f5fa0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f5fa4u)) = (uint32_t)(0x4c2230u);
        MEM32(cpu, (0x4f5fa8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f5facu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f5fb0u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4f5fb4u)) = (uint32_t)(0x4c8e50u);
        MEM32(cpu, (0x4f5fb8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f5fbcu)) = (uint32_t)(0x4c2230u);
        MEM32(cpu, (0x4f5fc0u)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c88f0u)));
        MEM32(cpu, (0x4f5ffcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f5fc8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c88f4u)));
        MEM32(cpu, (0x4f5fe0u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c88f8u)));
        MEM32(cpu, (0x4f5ff8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c88fcu)));
        MEM32(cpu, (0x4f6010u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8900u)));
        MEM32(cpu, (0x4f6028u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8904u)));
        MEM32(cpu, (0x4f6040u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8908u)));
        MEM32(cpu, (0x4f6058u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c890cu)));
        MEM32(cpu, (0x4f6070u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8914u)));
        MEM32(cpu, (0x4f6014u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f602cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f6044u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f6074u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4c8910u)));
        MEM32(cpu, (0x4f60a0u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8918u)));
        MEM32(cpu, (0x4f6088u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f60b8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c891cu)));
        cpu->edi = (uint32_t)(0x4c8e4cu);
        MEM32(cpu, (0x4f5fc4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f5fccu)) = (uint32_t)(0x4c8e50u);
        MEM32(cpu, (0x4f5fd0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f5fd4u)) = (uint32_t)(0x4c2230u);
        MEM32(cpu, (0x4f5fd8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f5fdcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f5fe4u)) = (uint32_t)(0x4c8e50u);
        MEM32(cpu, (0x4f5fe8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f5fecu)) = (uint32_t)(0x4c2230u);
        MEM32(cpu, (0x4f5ff0u)) = (uint32_t)(0x4c2270u);
        MEM32(cpu, (0x4f5ff4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f6000u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6004u)) = (uint32_t)(0x4c2218u);
        MEM32(cpu, (0x4f6008u)) = (uint32_t)(0x4c2250u);
        MEM32(cpu, (0x4f600cu)) = (uint32_t)(0x4u);
        MEM32(cpu, (0x4f6018u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f601cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6020u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f6024u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f6030u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6034u)) = (uint32_t)(0x4c2218u);
        MEM32(cpu, (0x4f6038u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f603cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f6048u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f604cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6050u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f6054u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f605cu)) = (uint32_t)(0x4c8e68u);
        MEM32(cpu, (0x4f6060u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6064u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6068u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f606cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f6078u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f607cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6080u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f6084u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f608cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f6090u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6094u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6098u)) = (uint32_t)(0x4c2240u);
        MEM32(cpu, (0x4f609cu)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f60a4u)) = (uint32_t)(0x4c8e54u);
        MEM32(cpu, (0x4f60a8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f60acu)) = (uint32_t)(0x4c2230u);
        MEM32(cpu, (0x4f60b0u)) = (uint32_t)(0x4c2240u);
        MEM32(cpu, (0x4f60b4u)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f60bcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f60c0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f60c4u)) = (uint32_t)(0x4c2230u);
        MEM32(cpu, (0x4f60c8u)) = (uint32_t)(0x4c2240u);
        MEM32(cpu, (0x4f60ccu)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f60d0u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8920u)));
        MEM32(cpu, (0x4f60d4u)) = (uint32_t)(0x4c8e54u);
        MEM32(cpu, (0x4f60e8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8924u)));
        MEM32(cpu, (0x4f6100u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8928u)));
        MEM32(cpu, (0x4f6118u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c892cu)));
        MEM32(cpu, (0x4f6130u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8930u)));
        MEM32(cpu, (0x4f6148u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8934u)));
        MEM32(cpu, (0x4f6160u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8938u)));
        MEM32(cpu, (0x4f6178u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c893cu)));
        MEM32(cpu, (0x4f6190u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8940u)));
        MEM32(cpu, (0x4f61a8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8944u)));
        MEM32(cpu, (0x4f61c0u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8948u)));
        MEM32(cpu, (0x4f60d8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f60dcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f60e0u)) = (uint32_t)(0x4c2240u);
        MEM32(cpu, (0x4f60e4u)) = (uint32_t)(0x2u);
        MEM32(cpu, (0x4f60ecu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f60f0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f60f4u)) = (uint32_t)(0x4c2230u);
        MEM32(cpu, (0x4f60f8u)) = (uint32_t)(0x4c2240u);
        MEM32(cpu, (0x4f60fcu)) = (uint32_t)(0x2u);
        MEM32(cpu, (0x4f6104u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f6108u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f610cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6110u)) = (uint32_t)(0x4c2250u);
        MEM32(cpu, (0x4f6114u)) = (uint32_t)(0x3u);
        MEM32(cpu, (0x4f611cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f6120u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6124u)) = (uint32_t)(0x4c2230u);
        MEM32(cpu, (0x4f6128u)) = (uint32_t)(0x4c2250u);
        MEM32(cpu, (0x4f612cu)) = (uint32_t)(0x4u);
        MEM32(cpu, (0x4f6134u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f6138u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f613cu)) = (uint32_t)(0x4c2230u);
        MEM32(cpu, (0x4f6140u)) = (uint32_t)(0x4c2250u);
        MEM32(cpu, (0x4f6144u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f614cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f6150u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6154u)) = (uint32_t)(0x4c2218u);
        MEM32(cpu, (0x4f6158u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f615cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f6164u)) = (uint32_t)(0x4c8e60u);
        MEM32(cpu, (0x4f6168u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f616cu)) = (uint32_t)(0x4c2218u);
        MEM32(cpu, (0x4f6170u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f6174u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f617cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f6180u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6184u)) = (uint32_t)(0x4c2218u);
        MEM32(cpu, (0x4f6188u)) = (uint32_t)(0x4c2240u);
        MEM32(cpu, (0x4f618cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f6194u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f6198u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f619cu)) = (uint32_t)(0x4c2218u);
        MEM32(cpu, (0x4f61a0u)) = (uint32_t)(0x4c2270u);
        MEM32(cpu, (0x4f61a4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f61acu)) = (uint32_t)(0x4c8e54u);
        MEM32(cpu, (0x4f61b0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f61b4u)) = (uint32_t)(0x4c2218u);
        MEM32(cpu, (0x4f61b8u)) = (uint32_t)(0x4c2250u);
        MEM32(cpu, (0x4f61bcu)) = (uint32_t)(0x4u);
        MEM32(cpu, (0x4f61c4u)) = (uint32_t)(0x4c8e54u);
        MEM32(cpu, (0x4f61c8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f61ccu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f61d0u)) = (uint32_t)(0x4c2250u);
        MEM32(cpu, (0x4f61d4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f61d8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4f61dcu)) = (uint32_t)(0x4c8e54u);
        MEM32(cpu, (0x4f61e0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f61e4u)) = (uint32_t)(0x4c2218u);
        MEM32(cpu, (0x4f61e8u)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c894cu)));
        MEM32(cpu, (0x4f61ecu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f61f0u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8950u)));
        MEM32(cpu, (0x4f6208u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8954u)));
        MEM32(cpu, (0x4f6220u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8958u)));
        MEM32(cpu, (0x4f6238u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c895cu)));
        MEM32(cpu, (0x4f6250u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8960u)));
        MEM32(cpu, (0x4f6268u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8964u)));
        MEM32(cpu, (0x4f6280u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8968u)));
        MEM32(cpu, (0x4f6298u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c896cu)));
        MEM32(cpu, (0x4f62b0u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8970u)));
        MEM32(cpu, (0x4f62c8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8974u)));
        MEM32(cpu, (0x4f62e0u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8978u)));
        MEM32(cpu, (0x4f61f4u)) = (uint32_t)(0x4c8e54u);
        MEM32(cpu, (0x4f61f8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f61fcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6200u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f6204u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f620cu)) = (uint32_t)(0x4c8e54u);
        MEM32(cpu, (0x4f6210u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6214u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6218u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f621cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f6224u)) = (uint32_t)(0x4c8e54u);
        MEM32(cpu, (0x4f6228u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f622cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6230u)) = (uint32_t)(0x4c2270u);
        MEM32(cpu, (0x4f6234u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f623cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f6240u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6244u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6248u)) = (uint32_t)(0x4c2240u);
        MEM32(cpu, (0x4f624cu)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f6254u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f6258u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f625cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6260u)) = (uint32_t)(0x4c2240u);
        MEM32(cpu, (0x4f6264u)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f626cu)) = (uint32_t)(0x4c8e50u);
        MEM32(cpu, (0x4f6270u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6274u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6278u)) = (uint32_t)(0x4c2240u);
        MEM32(cpu, (0x4f627cu)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f6284u)) = (uint32_t)(0x4c8e58u);
        MEM32(cpu, (0x4f6288u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f628cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6290u)) = (uint32_t)(0x4c2240u);
        MEM32(cpu, (0x4f6294u)) = (uint32_t)(0x2u);
        MEM32(cpu, (0x4f629cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f62a0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f62a4u)) = (uint32_t)(0x4c2218u);
        MEM32(cpu, (0x4f62a8u)) = (uint32_t)(0x4c2240u);
        MEM32(cpu, (0x4f62acu)) = (uint32_t)(0x2u);
        MEM32(cpu, (0x4f62b4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f62b8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f62bcu)) = (uint32_t)(0x4c2218u);
        MEM32(cpu, (0x4f62c0u)) = (uint32_t)(0x4c2250u);
        MEM32(cpu, (0x4f62c4u)) = (uint32_t)(0x3u);
        MEM32(cpu, (0x4f62ccu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f62d0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f62d4u)) = (uint32_t)(0x4c2230u);
        MEM32(cpu, (0x4f62d8u)) = (uint32_t)(0x4c2250u);
        MEM32(cpu, (0x4f62dcu)) = (uint32_t)(0x4u);
        MEM32(cpu, (0x4f62e4u)) = (uint32_t)(0x4c8e58u);
        MEM32(cpu, (0x4f62e8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f62ecu)) = (uint32_t)(0x4c2230u);
        MEM32(cpu, (0x4f62f0u)) = (uint32_t)(0x4c2250u);
        MEM32(cpu, (0x4f62f4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f62f8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4f62fcu)) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c897cu)));
        MEM32(cpu, (0x4f6314u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f6310u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8980u)));
        MEM32(cpu, (0x4f6328u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8984u)));
        MEM32(cpu, (0x4f6340u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c898cu)));
        MEM32(cpu, (0x4f6344u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4c8988u)));
        MEM32(cpu, (0x4f6364u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6394u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4c8994u)));
        MEM32(cpu, (0x4f6370u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8990u)));
        MEM32(cpu, (0x4f6358u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(0x4c8e50u);
        MEM32(cpu, (0x4f63a0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6388u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4c8998u)));
        cpu->esi = (uint32_t)(0x4c2230u);
        MEM32(cpu, (0x4f6308u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f6320u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f6338u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f635cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f6374u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f6380u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f638cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f6398u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f63a4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f63b0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f63c8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4c899cu)));
        MEM32(cpu, (0x4f63d4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f63acu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f63c4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f63dcu)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4f63b8u)) = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4f6300u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6304u)) = (uint32_t)(0x4c2218u);
        MEM32(cpu, (0x4f630cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f6318u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f631cu)) = (uint32_t)(0x4c2218u);
        MEM32(cpu, (0x4f6324u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f632cu)) = (uint32_t)(0x4c8e58u);
        MEM32(cpu, (0x4f6330u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6334u)) = (uint32_t)(0x4c2218u);
        MEM32(cpu, (0x4f633cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f6348u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f634cu)) = (uint32_t)(0x4c2218u);
        MEM32(cpu, (0x4f6350u)) = (uint32_t)(0x4c2270u);
        MEM32(cpu, (0x4f6354u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f6360u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6368u)) = (uint32_t)(0x4c2250u);
        MEM32(cpu, (0x4f636cu)) = (uint32_t)(0x4u);
        MEM32(cpu, (0x4f6378u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f637cu)) = (uint32_t)(0x4c2230u);
        MEM32(cpu, (0x4f6384u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f6390u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f639cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f63a8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f63b4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f63bcu)) = (uint32_t)(0x4c8e58u);
        MEM32(cpu, (0x4f63c0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f63ccu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f63d0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f63d8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f63e0u)) = (uint32_t)(0x4c2270u);
        MEM32(cpu, (0x4f63e4u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00433c00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00433c00u: goto L_00433c00;
        case 0x00433c0du: goto L_00433c0d;
        case 0x00433c12u: goto L_00433c12;
        case 0x00433c1au: goto L_00433c1a;
        case 0x00433c26u: goto L_00433c26;
        case 0x00433c2fu: goto L_00433c2f;
        case 0x00433c41u: goto L_00433c41;
        case 0x00433c60u: goto L_00433c60;
        case 0x00433c7eu: goto L_00433c7e;
        default: cpu->eip = entry_eip; return;
    }
L_00433c00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x9u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00433c08u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433c0du;
        fn_00410630(cpu, 0x00410630u);
        if (__builtin_expect(cpu->eip != 0x00433c0du, 0)) cpu_run_trampoline(cpu, 0x00433c0du);
L_00433c0d: ;
        cpu->last_call_va = 0x00433c0du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433c12u;
        fn_00420c60(cpu, 0x00420c60u);
        if (__builtin_expect(cpu->eip != 0x00433c12u, 0)) cpu_run_trampoline(cpu, 0x00433c12u);
L_00433c12: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (0x4f64e0u)) = (uint32_t)(cpu->esi);
L_00433c1a: ;
        cpu->edx = (uint32_t)(0x47eb90u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00433c21u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433c26u;
        fn_00410ea0(cpu, 0x00410ea0u);
        if (__builtin_expect(cpu->eip != 0x00433c26u, 0)) cpu_run_trampoline(cpu, 0x00433c26u);
L_00433c26: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x114u));
        if (CC_L(cpu)) {
            goto L_00433c1a;
        }
L_00433c2f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x18u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00433c3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433c41u;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x00433c41u, 0)) cpu_run_trampoline(cpu, 0x00433c41u);
L_00433c41: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(0xffffffc0u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4000u);
        cpu->last_call_va = 0x00433c5bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433c60u;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x00433c60u, 0)) cpu_run_trampoline(cpu, 0x00433c60u);
L_00433c60: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0xffffffe0u);
        cpu->ecx = (uint32_t)(0x4000u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->last_call_va = 0x00433c79u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433c7eu;
        fn_00463b20(cpu, 0x00463b20u);
        if (__builtin_expect(cpu->eip != 0x00433c7eu, 0)) cpu_run_trampoline(cpu, 0x00433c7eu);
L_00433c7e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00435ba0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00435ba0u: goto L_00435ba0;
        case 0x00435c0fu: goto L_00435c0f;
        case 0x00435c11u: goto L_00435c11;
        case 0x00435c2au: goto L_00435c2a;
        case 0x00435c3bu: goto L_00435c3b;
        case 0x00435c61u: goto L_00435c61;
        case 0x00435c6du: goto L_00435c6d;
        case 0x00435c74u: goto L_00435c74;
        case 0x00435c98u: goto L_00435c98;
        case 0x00435ca3u: goto L_00435ca3;
        case 0x00435cbau: goto L_00435cba;
        case 0x00435cc7u: goto L_00435cc7;
        case 0x00435cccu: goto L_00435ccc;
        case 0x00435cdau: goto L_00435cda;
        case 0x00435cdfu: goto L_00435cdf;
        case 0x00435cedu: goto L_00435ced;
        case 0x00435d14u: goto L_00435d14;
        case 0x00435d18u: goto L_00435d18;
        case 0x00435d3au: goto L_00435d3a;
        case 0x00435d5eu: goto L_00435d5e;
        case 0x00435d63u: goto L_00435d63;
        case 0x00435d7cu: goto L_00435d7c;
        case 0x00435d81u: goto L_00435d81;
        case 0x00435d8bu: goto L_00435d8b;
        case 0x00435d90u: goto L_00435d90;
        case 0x00435dabu: goto L_00435dab;
        case 0x00435db2u: goto L_00435db2;
        case 0x00435db7u: goto L_00435db7;
        case 0x00435dbeu: goto L_00435dbe;
        case 0x00435dc5u: goto L_00435dc5;
        case 0x00435dd3u: goto L_00435dd3;
        case 0x00435ddbu: goto L_00435ddb;
        case 0x00435ddeu: goto L_00435dde;
        case 0x00435de2u: goto L_00435de2;
        case 0x00435e17u: goto L_00435e17;
        case 0x00435e1au: goto L_00435e1a;
        case 0x00435e1fu: goto L_00435e1f;
        case 0x00435e24u: goto L_00435e24;
        case 0x00435e2bu: goto L_00435e2b;
        case 0x00435e3eu: goto L_00435e3e;
        case 0x00435e52u: goto L_00435e52;
        case 0x00435e56u: goto L_00435e56;
        case 0x00435e5du: goto L_00435e5d;
        case 0x00435e64u: goto L_00435e64;
        case 0x00435e70u: goto L_00435e70;
        case 0x00435e7cu: goto L_00435e7c;
        case 0x00435e92u: goto L_00435e92;
        case 0x00435e97u: goto L_00435e97;
        case 0x00435e9eu: goto L_00435e9e;
        case 0x00435eb4u: goto L_00435eb4;
        case 0x00435eb9u: goto L_00435eb9;
        case 0x00435ec0u: goto L_00435ec0;
        case 0x00435ec3u: goto L_00435ec3;
        case 0x00435ed2u: goto L_00435ed2;
        case 0x00435edau: goto L_00435eda;
        case 0x00435ee8u: goto L_00435ee8;
        case 0x00435eeeu: goto L_00435eee;
        case 0x00435efau: goto L_00435efa;
        case 0x00435f01u: goto L_00435f01;
        case 0x00435f0bu: goto L_00435f0b;
        case 0x00435f0fu: goto L_00435f0f;
        case 0x00435f13u: goto L_00435f13;
        case 0x00435f1au: goto L_00435f1a;
        case 0x00435f28u: goto L_00435f28;
        case 0x00435f2cu: goto L_00435f2c;
        case 0x00435f30u: goto L_00435f30;
        case 0x00435f3eu: goto L_00435f3e;
        case 0x00435f42u: goto L_00435f42;
        case 0x00435f50u: goto L_00435f50;
        case 0x00435f5bu: goto L_00435f5b;
        case 0x00435f5fu: goto L_00435f5f;
        case 0x00435f63u: goto L_00435f63;
        case 0x00435f6au: goto L_00435f6a;
        case 0x00435f78u: goto L_00435f78;
        case 0x00435fb5u: goto L_00435fb5;
        case 0x00435fb9u: goto L_00435fb9;
        case 0x00435fc7u: goto L_00435fc7;
        case 0x00435fd5u: goto L_00435fd5;
        case 0x00435febu: goto L_00435feb;
        default: cpu->eip = entry_eip; return;
    }
L_00435ba0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x78u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_DI(cpu, (uint16_t)(CX(cpu)));
        MEM16(cpu, (cpu->esi + 0x2c4u)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (cpu->esi + 0x2c2u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM16(cpu, (cpu->ebp + 0xfffffff0u)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DI(cpu));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xcu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)((cpu->eax + cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0x14u)), (uint16_t)(0x0u));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        if (CC_G(cpu)) {
            goto L_00435c11;
        }
L_00435c0f: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_00435c11: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0xau);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffff88u));
        op_rep_stosd(cpu);
        cpu->edx = (uint32_t)((cpu->esi + 0x256u));
        cpu->eax = (uint32_t)(0xau);
L_00435c2a: ;
        MEM16(cpu, (cpu->edx + 0xffffffecu)) = (uint16_t)(0xffffu);
        MEM16(cpu, (cpu->edx)) = (uint16_t)(0xffffu);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00435c2a;
        }
L_00435c3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        SET_CX(cpu, (uint16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x18u)) = (uint32_t)(cpu->edx);
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00435eee;
        }
L_00435c61: ;
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->ebx * 4u)));
        cpu->ebx = (uint32_t)((cpu->ebx + (cpu->edx * 2u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ebx);
L_00435c6d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00435c98;
        }
L_00435c74: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        goto L_00435ca3;
L_00435c98: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
L_00435ca3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00435cb5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00435cbau;
        fn_0042b3b0(cpu, 0x0042b3b0u);
        if (__builtin_expect(cpu->eip != 0x00435cbau, 0)) cpu_run_trampoline(cpu, 0x00435cbau);
L_00435cba: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff0u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00435feb;
        }
L_00435cc7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00435cda;
        }
L_00435ccc: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f9u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00435feb;
        }
L_00435cda: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00435ced;
        }
L_00435cdf: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f8u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00435feb;
        }
L_00435ced: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edi = (uint32_t)(0x1u);
        MEM16(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x26au)) = (uint16_t)(BX(cpu));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        MEM16(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x27eu)) = (uint16_t)(DX(cpu));
L_00435d14: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00435d5e;
        }
L_00435d18: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM16(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x292u)) = (uint16_t)(BX(cpu));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        MEM16(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x2a6u)) = (uint16_t)(DX(cpu));
        if (CC_NE(cpu)) {
            goto L_00435d5e;
        }
L_00435d3a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x8000000u)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        MEM32(cpu, (cpu->ebp + (cpu->ecx * 4u) + 0xffffff88u)) = (uint32_t)(cpu->eax);
L_00435d5e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00435d7c;
        }
L_00435d63: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x2000000u)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
L_00435d7c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00435d8b;
        }
L_00435d81: ;
        { uint32_t _a = (cpu->esi + 0x194u); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x4000000u)); MEM32(cpu, _a) = _v; }
L_00435d8b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00435dab;
        }
L_00435d90: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x1000000u)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        goto L_00435db2;
L_00435dab: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0x1u);
L_00435db2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00435dd3;
        }
L_00435db7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00435dd3;
        }
L_00435dbe: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00435dd3;
        }
L_00435dc5: ;
        MEM16(cpu, (cpu->esi + 0x2c2u)) = (uint16_t)(BX(cpu));
        MEM16(cpu, (cpu->esi + 0x2c4u)) = (uint16_t)(DX(cpu));
L_00435dd3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_00435e52;
        }
L_00435ddb: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00435e5d;
        }
L_00435dde: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00435e1a;
        }
L_00435de2: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        MEM16(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x242u)) = (uint16_t)(BX(cpu));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        MEM16(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x256u)) = (uint16_t)(DX(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0xau));
        MEM8(cpu, (cpu->esi + 0x2f4u)) = (uint8_t)(CL(cpu));
        if (CC_E(cpu)) {
            goto L_00435eda;
        }
L_00435e17: ;
        MEM32(cpu, (cpu->ebp + 0x18u)) = (uint32_t)(cpu->edi);
L_00435e1a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00435e24;
        }
L_00435e1f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00435e5d;
        }
L_00435e24: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00435e5d;
        }
L_00435e2b: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + (cpu->eax * 4u) + 0xffffff88u)));
        cpu->ecx = (uint32_t)((cpu->ebp + (cpu->eax * 4u) + 0xffffff88u));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00435e5d;
        }
L_00435e3e: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(0x1u);
        MEM16(cpu, (cpu->ebp + cpu->eax + 0xffffffc4u)) = (uint16_t)(BX(cpu));
        MEM16(cpu, (cpu->ebp + cpu->eax + 0xffffffb0u)) = (uint16_t)(DX(cpu));
        goto L_00435e5d;
L_00435e52: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00435e5d;
        }
L_00435e56: ;
        MEM32(cpu, (cpu->ebp + 0x18u)) = (uint32_t)(0x1u);
L_00435e5d: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0xcu)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00435ec3;
        }
L_00435e64: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->ecx = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00435ec3;
        }
L_00435e70: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x194u)), (uint32_t)(0x20000u));
        if (CC_E(cpu)) {
            goto L_00435ec3;
        }
L_00435e7c: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0x14u))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00435ec3;
        }
L_00435e92: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_00435ec3;
        }
L_00435e97: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00435eb9;
        }
L_00435e9e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0x10u))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00435eb9;
        }
L_00435eb4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_00435ec0;
        }
L_00435eb9: ;
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(0xffffffffu);
L_00435ec0: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
L_00435ec3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        SET_CX(cpu, (uint16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00435ee8;
        }
L_00435ed2: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        goto L_00435c6d;
L_00435eda: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00435ee8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
L_00435eee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_00435fd5;
        }
L_00435efa: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00435fc7;
        }
L_00435f01: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00435f2c;
        }
L_00435f0b: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00435f28;
        }
L_00435f0f: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00435f28;
        }
L_00435f13: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00435f28;
        }
L_00435f1a: ;
        cpu->eax = (uint32_t)(0x4u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00435f28: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00435f3e;
        }
L_00435f2c: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00435f50;
        }
L_00435f30: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00435f3e: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00435f50;
        }
L_00435f42: ;
        cpu->eax = (uint32_t)(0x2u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00435f50: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(CL(cpu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + (cpu->eax * 4u) + 0xffffff88u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00435fb5;
        }
L_00435f5b: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00435f78;
        }
L_00435f5f: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00435f78;
        }
L_00435f63: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00435f78;
        }
L_00435f6a: ;
        cpu->eax = (uint32_t)(0x4u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00435f78: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + (cpu->eax * 2u) + 0xffffffc4u))));
        MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x242u)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + (cpu->eax * 2u) + 0xffffffb0u))));
        MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x256u)) = (uint16_t)(CX(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        SET_AL(cpu, (uint8_t)(op_inc8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->esi + 0x2f4u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(0x3u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00435fb5: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00435fc7;
        }
L_00435fb9: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00435fc7: ;
        cpu->eax = (uint32_t)(0x5u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00435fd5: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00435feb: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        goto L_00435d14;
}

void fn_00437830(CPU* cpu, uint32_t entry_eip) {
L_00437830: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x19u);
        cpu->eip = 0x00404190u; fn_00404190(cpu, 0x00404190u); return;
}

void fn_0043a800(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043a800u: goto L_0043a800;
        case 0x0043a808u: goto L_0043a808;
        case 0x0043a80cu: goto L_0043a80c;
        case 0x0043a811u: goto L_0043a811;
        case 0x0043a818u: goto L_0043a818;
        case 0x0043a81cu: goto L_0043a81c;
        case 0x0043a821u: goto L_0043a821;
        case 0x0043a828u: goto L_0043a828;
        case 0x0043a82cu: goto L_0043a82c;
        case 0x0043a831u: goto L_0043a831;
        default: cpu->eip = entry_eip; return;
    }
L_0043a800: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043a803u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a808u;
        fn_0043e820(cpu, 0x0043e820u);
        if (__builtin_expect(cpu->eip != 0x0043a808u, 0)) cpu_run_trampoline(cpu, 0x0043a808u);
L_0043a808: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043a811;
        }
L_0043a80c: ;
        cpu->last_call_va = 0x0043a80cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a811u;
        fn_00401140(cpu, 0x00401140u);
        if (__builtin_expect(cpu->eip != 0x0043a811u, 0)) cpu_run_trampoline(cpu, 0x0043a811u);
L_0043a811: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043a813u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a818u;
        fn_0043e180(cpu, 0x0043e180u);
        if (__builtin_expect(cpu->eip != 0x0043a818u, 0)) cpu_run_trampoline(cpu, 0x0043a818u);
L_0043a818: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043a821;
        }
L_0043a81c: ;
        cpu->last_call_va = 0x0043a81cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a821u;
        fn_0042aa40(cpu, 0x0042aa40u);
        if (__builtin_expect(cpu->eip != 0x0043a821u, 0)) cpu_run_trampoline(cpu, 0x0043a821u);
L_0043a821: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043a823u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a828u;
        fn_0046ea90(cpu, 0x0046ea90u);
        if (__builtin_expect(cpu->eip != 0x0043a828u, 0)) cpu_run_trampoline(cpu, 0x0043a828u);
L_0043a828: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043a831;
        }
L_0043a82c: ;
        cpu->last_call_va = 0x0043a82cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a831u;
        fn_0047cde0(cpu, 0x0047cde0u);
        if (__builtin_expect(cpu->eip != 0x0043a831u, 0)) cpu_run_trampoline(cpu, 0x0043a831u);
L_0043a831: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043b9f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043b9f0u: goto L_0043b9f0;
        case 0x0043b9f6u: goto L_0043b9f6;
        case 0x0043b9fbu: goto L_0043b9fb;
        case 0x0043ba01u: goto L_0043ba01;
        case 0x0043ba0au: goto L_0043ba0a;
        case 0x0043ba0du: goto L_0043ba0d;
        case 0x0043ba18u: goto L_0043ba18;
        case 0x0043ba1du: goto L_0043ba1d;
        case 0x0043ba22u: goto L_0043ba22;
        case 0x0043ba30u: goto L_0043ba30;
        case 0x0043ba35u: goto L_0043ba35;
        case 0x0043ba3au: goto L_0043ba3a;
        case 0x0043ba45u: goto L_0043ba45;
        case 0x0043ba4fu: goto L_0043ba4f;
        case 0x0043ba54u: goto L_0043ba54;
        case 0x0043ba5eu: goto L_0043ba5e;
        case 0x0043ba68u: goto L_0043ba68;
        case 0x0043ba6du: goto L_0043ba6d;
        case 0x0043ba77u: goto L_0043ba77;
        default: cpu->eip = entry_eip; return;
    }
L_0043b9f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043b9f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b9f6u;
        fn_00405f60(cpu, 0x00405f60u);
        if (__builtin_expect(cpu->eip != 0x0043b9f6u, 0)) cpu_run_trampoline(cpu, 0x0043b9f6u);
L_0043b9f6: ;
        cpu->esi = (uint32_t)(0x4f6910u);
L_0043b9fb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043ba0d;
        }
L_0043ba01: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x12u))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0043ba0d;
        }
L_0043ba0a: ;
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x20u));
          cpu->last_call_va = 0x0043ba0au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ba0du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043ba0du, 0)) cpu_run_trampoline(cpu, 0x0043ba0du); }
L_0043ba0d: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f6948u));
        if (CC_L(cpu)) {
            goto L_0043b9fb;
        }
L_0043ba18: ;
        cpu->last_call_va = 0x0043ba18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ba1du;
        fn_0043b800(cpu, 0x0043b800u);
        if (__builtin_expect(cpu->eip != 0x0043ba1du, 0)) cpu_run_trampoline(cpu, 0x0043ba1du);
L_0043ba1d: ;
        cpu->last_call_va = 0x0043ba1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ba22u;
        fn_0043b830(cpu, 0x0043b830u);
        if (__builtin_expect(cpu->eip != 0x0043ba22u, 0)) cpu_run_trampoline(cpu, 0x0043ba22u);
L_0043ba22: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6910u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->last_call_va = 0x0043ba2bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ba30u;
        fn_0043bf40(cpu, 0x0043bf40u);
        if (__builtin_expect(cpu->eip != 0x0043ba30u, 0)) cpu_run_trampoline(cpu, 0x0043ba30u);
L_0043ba30: ;
        cpu->last_call_va = 0x0043ba30u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ba35u;
        fn_0046ffb0(cpu, 0x0046ffb0u);
        if (__builtin_expect(cpu->eip != 0x0043ba35u, 0)) cpu_run_trampoline(cpu, 0x0043ba35u);
L_0043ba35: ;
        cpu->last_call_va = 0x0043ba35u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ba3au;
        fn_00420510(cpu, 0x00420510u);
        if (__builtin_expect(cpu->eip != 0x0043ba3au, 0)) cpu_run_trampoline(cpu, 0x0043ba3au);
L_0043ba3a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f697cu)));
        cpu->last_call_va = 0x0043ba40u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ba45u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0043ba45u, 0)) cpu_run_trampoline(cpu, 0x0043ba45u);
L_0043ba45: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f698cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043ba5e;
        }
L_0043ba4f: ;
        cpu->last_call_va = 0x0043ba4fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ba54u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x0043ba54u, 0)) cpu_run_trampoline(cpu, 0x0043ba54u);
L_0043ba54: ;
        MEM32(cpu, (0x4f698cu)) = (uint32_t)(0x0u);
L_0043ba5e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6990u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043ba77;
        }
L_0043ba68: ;
        cpu->last_call_va = 0x0043ba68u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ba6du;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x0043ba6du, 0)) cpu_run_trampoline(cpu, 0x0043ba6du);
L_0043ba6d: ;
        MEM32(cpu, (0x4f6990u)) = (uint32_t)(0x0u);
L_0043ba77: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043c8f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c8f0u: goto L_0043c8f0;
        case 0x0043c92du: goto L_0043c92d;
        case 0x0043c955u: goto L_0043c955;
        case 0x0043c95fu: goto L_0043c95f;
        case 0x0043c964u: goto L_0043c964;
        case 0x0043c968u: goto L_0043c968;
        case 0x0043c972u: goto L_0043c972;
        case 0x0043c978u: goto L_0043c978;
        case 0x0043c97fu: goto L_0043c97f;
        case 0x0043c984u: goto L_0043c984;
        case 0x0043c98fu: goto L_0043c98f;
        case 0x0043c994u: goto L_0043c994;
        case 0x0043c9a4u: goto L_0043c9a4;
        case 0x0043c9a7u: goto L_0043c9a7;
        case 0x0043c9b3u: goto L_0043c9b3;
        case 0x0043c9c1u: goto L_0043c9c1;
        case 0x0043c9c8u: goto L_0043c9c8;
        case 0x0043c9d6u: goto L_0043c9d6;
        case 0x0043c9dbu: goto L_0043c9db;
        case 0x0043c9efu: goto L_0043c9ef;
        case 0x0043ca06u: goto L_0043ca06;
        case 0x0043ca15u: goto L_0043ca15;
        case 0x0043ca1bu: goto L_0043ca1b;
        case 0x0043ca2eu: goto L_0043ca2e;
        case 0x0043ca44u: goto L_0043ca44;
        case 0x0043ca5au: goto L_0043ca5a;
        case 0x0043ca70u: goto L_0043ca70;
        case 0x0043ca74u: goto L_0043ca74;
        case 0x0043ca7fu: goto L_0043ca7f;
        case 0x0043ca83u: goto L_0043ca83;
        case 0x0043caa2u: goto L_0043caa2;
        case 0x0043caafu: goto L_0043caaf;
        case 0x0043cab4u: goto L_0043cab4;
        case 0x0043cacfu: goto L_0043cacf;
        case 0x0043cad9u: goto L_0043cad9;
        case 0x0043cadeu: goto L_0043cade;
        case 0x0043caedu: goto L_0043caed;
        case 0x0043cafbu: goto L_0043cafb;
        case 0x0043cb0fu: goto L_0043cb0f;
        case 0x0043cb14u: goto L_0043cb14;
        case 0x0043cb20u: goto L_0043cb20;
        case 0x0043cb24u: goto L_0043cb24;
        case 0x0043cb2bu: goto L_0043cb2b;
        case 0x0043cb32u: goto L_0043cb32;
        case 0x0043cb39u: goto L_0043cb39;
        case 0x0043cb58u: goto L_0043cb58;
        case 0x0043cb5du: goto L_0043cb5d;
        case 0x0043cb7du: goto L_0043cb7d;
        case 0x0043cb81u: goto L_0043cb81;
        case 0x0043cb86u: goto L_0043cb86;
        case 0x0043cb8du: goto L_0043cb8d;
        case 0x0043cb9eu: goto L_0043cb9e;
        case 0x0043cbbcu: goto L_0043cbbc;
        case 0x0043cbc3u: goto L_0043cbc3;
        case 0x0043cbe6u: goto L_0043cbe6;
        case 0x0043cc1au: goto L_0043cc1a;
        case 0x0043cc2au: goto L_0043cc2a;
        default: cpu->eip = entry_eip; return;
    }
L_0043c8f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xeu);
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000005u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1au);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x50u);
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0043c928u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c92du;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x0043c92du, 0)) cpu_run_trampoline(cpu, 0x0043c92du);
L_0043c92d: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)((cpu->esi + 0x64u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xeu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000005u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xd0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x78u);
        MEM32(cpu, (0x4f698cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043c950u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c955u;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x0043c955u, 0)) cpu_run_trampoline(cpu, 0x0043c955u);
L_0043c955: ;
        MEM32(cpu, (0x4f6990u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043c95au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c95fu;
        fn_0043c8d0(cpu, 0x0043c8d0u);
        if (__builtin_expect(cpu->eip != 0x0043c95fu, 0)) cpu_run_trampoline(cpu, 0x0043c95fu);
L_0043c95f: ;
        cpu->last_call_va = 0x0043c95fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c964u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0043c964u, 0)) cpu_run_trampoline(cpu, 0x0043c964u);
L_0043c964: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043c9b3;
        }
L_0043c968: ;
        cpu->ebx = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)(0x551bc0u);
L_0043c972: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0043c9a7;
        }
L_0043c978: ;
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->last_call_va = 0x0043c97au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c97fu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0043c97fu, 0)) cpu_run_trampoline(cpu, 0x0043c97fu);
L_0043c97f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_0043c994;
        }
L_0043c984: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c1a40u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043c98au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c98fu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0043c98fu, 0)) cpu_run_trampoline(cpu, 0x0043c98fu);
L_0043c98f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        goto L_0043c9a7;
L_0043c994: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c2070u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8e34u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043c99fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c9a4u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0043c9a4u, 0)) cpu_run_trampoline(cpu, 0x0043c9a4u);
L_0043c9a4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
L_0043c9a7: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5cu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551ea0u));
        if (CC_L(cpu)) {
            goto L_0043c972;
        }
L_0043c9b3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6990u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043caa2;
        }
L_0043c9c1: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(0x551b94u);
L_0043c9c8: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e74u));
        if (CC_L(cpu)) {
            goto L_0043c9c8;
        }
L_0043c9d6: ;
        cpu->last_call_va = 0x0043c9d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c9dbu;
        fn_0046fb00(cpu, 0x0046fb00u);
        if (__builtin_expect(cpu->eip != 0x0043c9dbu, 0)) cpu_run_trampoline(cpu, 0x0043c9dbu);
L_0043c9db: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06d0u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8e24u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043c9eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c9efu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0043c9efu, 0)) cpu_run_trampoline(cpu, 0x0043c9efu);
L_0043c9ef: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6990u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0043ca01u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ca06u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x0043ca06u, 0)) cpu_run_trampoline(cpu, 0x0043ca06u);
L_0043ca06: ;
        cpu->ebx = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)(0x16u);
        cpu->edi = (uint32_t)(0x551b94u);
L_0043ca15: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043ca74;
        }
L_0043ca1b: ;
        cpu->edx = (uint32_t)((cpu->edi + 0x2cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8e14u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043ca29u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ca2eu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0043ca2eu, 0)) cpu_run_trampoline(cpu, 0x0043ca2eu);
L_0043ca2e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6990u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0043ca3fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ca44u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x0043ca44u, 0)) cpu_run_trampoline(cpu, 0x0043ca44u);
L_0043ca44: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8df8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x14u)));
        cpu->last_call_va = 0x0043ca55u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ca5au;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0043ca5au, 0)) cpu_run_trampoline(cpu, 0x0043ca5au);
L_0043ca5a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6990u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0043ca6bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ca70u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x0043ca70u, 0)) cpu_run_trampoline(cpu, 0x0043ca70u);
L_0043ca70: ;
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x14u)));
L_0043ca74: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x5cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x551e74u));
        if (CC_L(cpu)) {
            goto L_0043ca15;
        }
L_0043ca7f: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043caa2;
        }
L_0043ca83: ;
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->ebx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6990u)));
        cpu->edx = (uint32_t)((cpu->ecx + cpu->ecx + 0x8u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x0043ca9du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043caa2u;
        fn_00402740(cpu, 0x00402740u);
        if (__builtin_expect(cpu->eip != 0x0043caa2u, 0)) cpu_run_trampoline(cpu, 0x0043caa2u);
L_0043caa2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f698cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043cc1a;
        }
L_0043caaf: ;
        cpu->last_call_va = 0x0043caafu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cab4u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0043cab4u, 0)) cpu_run_trampoline(cpu, 0x0043cab4u);
L_0043cab4: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b30u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043cb0f;
        }
L_0043cacf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xf423fu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0043cade;
        }
L_0043cad9: ;
        cpu->eax = (uint32_t)(0xf423fu);
L_0043cade: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8decu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0043cae8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043caedu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0043caedu, 0)) cpu_run_trampoline(cpu, 0x0043caedu);
L_0043caed: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f698cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->last_call_va = 0x0043caf6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cafbu;
        fn_0046fb00(cpu, 0x0046fb00u);
        if (__builtin_expect(cpu->eip != 0x0043cafbu, 0)) cpu_run_trampoline(cpu, 0x0043cafbu);
L_0043cafb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f698cu)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0043cb0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cb0fu;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x0043cb0fu, 0)) cpu_run_trampoline(cpu, 0x0043cb0fu);
L_0043cb0f: ;
        cpu->last_call_va = 0x0043cb0fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cb14u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0043cb14u, 0)) cpu_run_trampoline(cpu, 0x0043cb14u);
L_0043cb14: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(0x4u);
        cpu->last_call_va = 0x0043cb1bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cb20u;
        fn_0047ea10(cpu, 0x0047ea10u);
        if (__builtin_expect(cpu->eip != 0x0043cb20u, 0)) cpu_run_trampoline(cpu, 0x0043cb20u);
L_0043cb20: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043cb2b;
        }
L_0043cb24: ;
        cpu->esi = (uint32_t)(0x14u);
        goto L_0043cb58;
L_0043cb2b: ;
        SET_CL(cpu, (uint8_t)(0x7u));
        cpu->last_call_va = 0x0043cb2du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cb32u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0043cb32u, 0)) cpu_run_trampoline(cpu, 0x0043cb32u);
L_0043cb32: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043cb34u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cb39u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0043cb39u, 0)) cpu_run_trampoline(cpu, 0x0043cb39u);
L_0043cb39: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b38u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->esi = (uint32_t)(cpu->eax);
L_0043cb58: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x14u));
        if (CC_GE(cpu)) {
            goto L_0043cb7d;
        }
L_0043cb5d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f698cu)));
        cpu->edx = (uint32_t)(0x14u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)(0x3u);
        cpu->last_call_va = 0x0043cb78u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cb7du;
        fn_004025e0(cpu, 0x004025e0u);
        if (__builtin_expect(cpu->eip != 0x0043cb7du, 0)) cpu_run_trampoline(cpu, 0x0043cb7du);
L_0043cb7d: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043cbbc;
        }
L_0043cb81: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x13u));
        if (CC_LE(cpu)) {
            goto L_0043cb8d;
        }
L_0043cb86: ;
        cpu->eax = (uint32_t)(0xb1u);
        goto L_0043cb9e;
L_0043cb8d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xfu));
        SET_AL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xafu)));
L_0043cb9e: ;
        cpu->ecx = (uint32_t)(0x18u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f698cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(0x3u);
        cpu->last_call_va = 0x0043cbb7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cbbcu;
        fn_004025e0(cpu, 0x004025e0u);
        if (__builtin_expect(cpu->eip != 0x0043cbbcu, 0)) cpu_run_trampoline(cpu, 0x0043cbbcu);
L_0043cbbc: ;
        SET_CL(cpu, (uint8_t)(op_xor8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        cpu->last_call_va = 0x0043cbbeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cbc3u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0043cbc3u, 0)) cpu_run_trampoline(cpu, 0x0043cbc3u);
L_0043cbc3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f698cu)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)(0x6u);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x100u)));
        cpu->last_call_va = 0x0043cbe1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cbe6u;
        fn_004025e0(cpu, 0x004025e0u);
        if (__builtin_expect(cpu->eip != 0x0043cbe6u, 0)) cpu_run_trampoline(cpu, 0x0043cbe6u);
L_0043cbe6: ;
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(0x66666667u);
        cpu->ecx = (uint32_t)(0x14u);
        op_imul32_1(cpu, cpu->esi);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfu);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f698cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(0x6u);
        cpu->last_call_va = 0x0043cc15u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cc1au;
        fn_004025e0(cpu, 0x004025e0u);
        if (__builtin_expect(cpu->eip != 0x0043cc1au, 0)) cpu_run_trampoline(cpu, 0x0043cc1au);
L_0043cc1a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043cc25u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cc2au;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0043cc2au, 0)) cpu_run_trampoline(cpu, 0x0043cc2au);
L_0043cc2a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        goto L_0043c9b3;
}

void fn_0043dc10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043dc10u: goto L_0043dc10;
        case 0x0043dc1du: goto L_0043dc1d;
        case 0x0043dc68u: goto L_0043dc68;
        default: cpu->eip = entry_eip; return;
    }
L_0043dc10: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043dc68;
        }
L_0043dc1d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043dc68: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043f2b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043f2b0u: goto L_0043f2b0;
        case 0x0043f2c9u: goto L_0043f2c9;
        case 0x0043f2d3u: goto L_0043f2d3;
        case 0x0043f2dau: goto L_0043f2da;
        case 0x0043f2dbu: goto L_0043f2db;
        case 0x0043f2e1u: goto L_0043f2e1;
        case 0x0043f2ebu: goto L_0043f2eb;
        case 0x0043f2ffu: goto L_0043f2ff;
        case 0x0043f318u: goto L_0043f318;
        case 0x0043f322u: goto L_0043f322;
        case 0x0043f329u: goto L_0043f329;
        case 0x0043f373u: goto L_0043f373;
        case 0x0043f379u: goto L_0043f379;
        case 0x0043f385u: goto L_0043f385;
        case 0x0043f388u: goto L_0043f388;
        default: cpu->eip = entry_eip; return;
    }
L_0043f2b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f6a88u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f6a88u));
        if (CC_E(cpu)) {
            goto L_0043f2eb;
        }
L_0043f2c9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)((cpu->esi + 0x8u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0043f2e1;
        }
L_0043f2d3: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043f2db;
        }
L_0043f2da: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
L_0043f2db: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0043f2d3;
        }
L_0043f2e1: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f6a88u));
        if (CC_NE(cpu)) {
            goto L_0043f2c9;
        }
L_0043f2eb: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)((cpu->eax + cpu->eax + 0x4u));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043f2fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f2ffu;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x0043f2ffu, 0)) cpu_run_trampoline(cpu, 0x0043f2ffu);
L_0043f2ff: ;
        cpu->edx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6a88u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f6a88u));
        cpu->ecx = (uint32_t)((cpu->edx + 0x4u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0043f388;
        }
L_0043f318: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ebx = (uint32_t)((cpu->eax + 0x8u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043f379;
        }
L_0043f322: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043f373;
        }
L_0043f329: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xeu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x18u))));
        MEM16(cpu, (cpu->ecx + 0xfffffff2u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x18u))));
        MEM16(cpu, (cpu->ecx + 0xfffffff4u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x18u))));
        MEM16(cpu, (cpu->ecx + 0xfffffff6u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0xcu))));
        MEM16(cpu, (cpu->ecx + 0xfffffff8u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0xeu))));
        MEM16(cpu, (cpu->ecx + 0xfffffffau)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x12u))));
        MEM16(cpu, (cpu->ecx + 0xfffffffcu)) = (uint16_t)(AX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x14u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM16(cpu, (cpu->ecx + 0xfffffffeu)) = (uint16_t)(DX(cpu));
L_0043f373: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0043f322;
        }
L_0043f379: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f6a88u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043f318;
        }
L_0043f385: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0043f388: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00440970(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00440970u: goto L_00440970;
        case 0x00440985u: goto L_00440985;
        case 0x00440994u: goto L_00440994;
        case 0x004409a0u: goto L_004409a0;
        case 0x004409a6u: goto L_004409a6;
        case 0x004409a8u: goto L_004409a8;
        case 0x004409bau: goto L_004409ba;
        case 0x004409c1u: goto L_004409c1;
        case 0x004409cdu: goto L_004409cd;
        case 0x004409ddu: goto L_004409dd;
        case 0x004409e7u: goto L_004409e7;
        case 0x004409f1u: goto L_004409f1;
        case 0x004409f8u: goto L_004409f8;
        case 0x00440a01u: goto L_00440a01;
        case 0x00440a03u: goto L_00440a03;
        case 0x00440a14u: goto L_00440a14;
        case 0x00440a22u: goto L_00440a22;
        case 0x00440a27u: goto L_00440a27;
        case 0x00440a30u: goto L_00440a30;
        case 0x00440a4eu: goto L_00440a4e;
        case 0x00440a5du: goto L_00440a5d;
        case 0x00440a65u: goto L_00440a65;
        case 0x00440a6au: goto L_00440a6a;
        case 0x00440a7bu: goto L_00440a7b;
        case 0x00440a85u: goto L_00440a85;
        case 0x00440a8fu: goto L_00440a8f;
        case 0x00440a98u: goto L_00440a98;
        case 0x00440a9fu: goto L_00440a9f;
        case 0x00440ab1u: goto L_00440ab1;
        case 0x00440ac3u: goto L_00440ac3;
        case 0x00440ac7u: goto L_00440ac7;
        case 0x00440ad5u: goto L_00440ad5;
        case 0x00440adfu: goto L_00440adf;
        case 0x00440b02u: goto L_00440b02;
        case 0x00440b10u: goto L_00440b10;
        case 0x00440b27u: goto L_00440b27;
        case 0x00440b30u: goto L_00440b30;
        case 0x00440b3au: goto L_00440b3a;
        case 0x00440b44u: goto L_00440b44;
        case 0x00440b51u: goto L_00440b51;
        case 0x00440b5bu: goto L_00440b5b;
        case 0x00440b5eu: goto L_00440b5e;
        case 0x00440b66u: goto L_00440b66;
        case 0x00440ba2u: goto L_00440ba2;
        case 0x00440ba9u: goto L_00440ba9;
        case 0x00440bb0u: goto L_00440bb0;
        case 0x00440bc6u: goto L_00440bc6;
        case 0x00440bcdu: goto L_00440bcd;
        case 0x00440be0u: goto L_00440be0;
        case 0x00440be8u: goto L_00440be8;
        case 0x00440bfeu: goto L_00440bfe;
        case 0x00440c05u: goto L_00440c05;
        case 0x00440c1bu: goto L_00440c1b;
        case 0x00440c22u: goto L_00440c22;
        case 0x00440c36u: goto L_00440c36;
        case 0x00440c47u: goto L_00440c47;
        case 0x00440c4fu: goto L_00440c4f;
        case 0x00440c5au: goto L_00440c5a;
        case 0x00440c64u: goto L_00440c64;
        case 0x00440c6eu: goto L_00440c6e;
        case 0x00440c75u: goto L_00440c75;
        case 0x00440c87u: goto L_00440c87;
        case 0x00440c99u: goto L_00440c99;
        case 0x00440c9du: goto L_00440c9d;
        case 0x00440cabu: goto L_00440cab;
        case 0x00440cb5u: goto L_00440cb5;
        case 0x00440ccau: goto L_00440cca;
        case 0x00440cd6u: goto L_00440cd6;
        case 0x00440cddu: goto L_00440cdd;
        case 0x00440ce6u: goto L_00440ce6;
        case 0x00440cebu: goto L_00440ceb;
        default: cpu->eip = entry_eip; return;
    }
L_00440970: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xau));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_G(cpu)) {
            goto L_00440994;
        }
L_00440985: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4f6f00u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00440ceb;
        }
L_00440994: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd0u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x7fffu));
        if (CC_NE(cpu)) {
            goto L_004409a6;
        }
L_004409a0: ;
        SET_AX(cpu, (uint16_t)(0xau));
        goto L_004409a8;
L_004409a6: ;
        SET_AX(cpu, (uint16_t)(op_inc16(cpu, AX(cpu))));
L_004409a8: ;
        MEM16(cpu, (0x4f6fd0u)) = (uint16_t)(AX(cpu));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        op_test8(cpu, MEM8(cpu, (0x4f6ff8u)), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_00440a03;
        }
L_004409ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00440a30;
        }
L_004409c1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00440a30;
        }
L_004409cd: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x226u))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        if (CC_NE(cpu)) {
            goto L_004409f8;
        }
L_004409dd: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004409f8;
        }
L_004409e7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004409f8;
        }
L_004409f1: ;
        MEM16(cpu, (cpu->eax + 0x226u)) = (uint16_t)(BX(cpu));
L_004409f8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_004409cd;
        }
L_00440a01: ;
        goto L_00440a30;
L_00440a03: ;
        cpu->ecx = (uint32_t)(0x4f7040u);
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x5u);
        cpu->last_call_va = 0x00440a0fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440a14u;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x00440a14u, 0)) cpu_run_trampoline(cpu, 0x00440a14u);
L_00440a14: ;
        cpu->edx = (uint32_t)(0x12u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00440a1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440a22u;
        fn_00441280(cpu, 0x00441280u);
        if (__builtin_expect(cpu->eip != 0x00440a22u, 0)) cpu_run_trampoline(cpu, 0x00440a22u);
L_00440a22: ;
        cpu->last_call_va = 0x00440a22u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440a27u;
        fn_00440d00(cpu, 0x00440d00u);
        if (__builtin_expect(cpu->eip != 0x00440a27u, 0)) cpu_run_trampoline(cpu, 0x00440a27u);
L_00440a27: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00440a2bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440a30u;
        fn_00442dd0(cpu, 0x00442dd0u);
        if (__builtin_expect(cpu->eip != 0x00440a30u, 0)) cpu_run_trampoline(cpu, 0x00440a30u);
L_00440a30: ;
        cpu->ecx = (uint32_t)(0x4f7040u);
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x7u);
        MEM32(cpu, (0x4f7041u)) = (uint32_t)(cpu->edi);
        MEM16(cpu, (0x4f7045u)) = (uint16_t)(BX(cpu));
        cpu->last_call_va = 0x00440a49u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440a4eu;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x00440a4eu, 0)) cpu_run_trampoline(cpu, 0x00440a4eu);
L_00440a4e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xau));
        if (CC_G(cpu)) {
            goto L_00440c47;
        }
L_00440a5d: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00440adf;
        }
L_00440a65: ;
        cpu->last_call_va = 0x00440a65u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440a6au;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00440a6au, 0)) cpu_run_trampoline(cpu, 0x00440a6au);
L_00440a6a: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + cpu->esi + 0x2ffu))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00440ad5;
        }
L_00440a7b: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00440ad5;
        }
L_00440a85: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00440ad5;
        }
L_00440a8f: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00440a93u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440a98u;
        fn_0042db40(cpu, 0x0042db40u);
        if (__builtin_expect(cpu->eip != 0x00440a98u, 0)) cpu_run_trampoline(cpu, 0x00440a98u);
L_00440a98: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00440a9au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440a9fu;
        fn_0042dd00(cpu, 0x0042dd00u);
        if (__builtin_expect(cpu->eip != 0x00440a9fu, 0)) cpu_run_trampoline(cpu, 0x00440a9fu);
L_00440a9f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edx = (uint32_t)(0x11u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00440aacu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440ab1u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00440ab1u, 0)) cpu_run_trampoline(cpu, 0x00440ab1u);
L_00440ab1: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        MEM16(cpu, (cpu->esi + 0x226u)) = (uint16_t)(BX(cpu));
        cpu->last_call_va = 0x00440abeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440ac3u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00440ac3u, 0)) cpu_run_trampoline(cpu, 0x00440ac3u);
L_00440ac3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00440ad5;
        }
L_00440ac7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x110u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00440ad0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440ad5u;
        fn_00440db0(cpu, 0x00440db0u);
        if (__builtin_expect(cpu->eip != 0x00440ad5u, 0)) cpu_run_trampoline(cpu, 0x00440ad5u);
L_00440ad5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00440a65;
        }
L_00440adf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ff8u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x40u));
        MEM16(cpu, (0x4f6ef4u)) = (uint16_t)(CX(cpu));
        MEM16(cpu, (0x4f6fd8u)) = (uint16_t)(BX(cpu));
        if (CC_NE(cpu)) {
            goto L_00440cca;
        }
L_00440b02: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00440cca;
        }
L_00440b10: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x5543e8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00440b5e;
        }
L_00440b27: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x226u)), (uint16_t)(BX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00440b51;
        }
L_00440b30: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x30fu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00440b51;
        }
L_00440b3a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00440b51;
        }
L_00440b44: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)))));
L_00440b51: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00440b27;
        }
L_00440b5b: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
L_00440b5e: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00440cca;
        }
L_00440b66: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x18u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x1000u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x7u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4000u));
        if (CC_GE(cpu)) {
            goto L_00440ba9;
        }
L_00440ba2: ;
        cpu->esi = (uint32_t)(0x4000u);
        goto L_00440be0;
L_00440ba9: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00440babu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440bb0u;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x00440bb0u, 0)) cpu_run_trampoline(cpu, 0x00440bb0u);
L_00440bb0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(0xffffffe0u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00440be0;
        }
L_00440bc6: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00440bc8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440bcdu;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x00440bcdu, 0)) cpu_run_trampoline(cpu, 0x00440bcdu);
L_00440bcd: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(0xffffffe0u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x8u)));
L_00440be0: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4000u));
        if (CC_GE(cpu)) {
            goto L_00440bfe;
        }
L_00440be8: ;
        cpu->edi = (uint32_t)(0x4000u);
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->edi);
        goto L_00440cca;
L_00440bfe: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00440c00u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440c05u;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x00440c05u, 0)) cpu_run_trampoline(cpu, 0x00440c05u);
L_00440c05: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(0xffffffc0u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00440c36;
        }
L_00440c1b: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00440c1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440c22u;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x00440c22u, 0)) cpu_run_trampoline(cpu, 0x00440c22u);
L_00440c22: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(0xffffffc0u);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x8u)));
L_00440c36: ;
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->edi);
        goto L_00440cca;
L_00440c47: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00440cb5;
        }
L_00440c4f: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x226u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00440cab;
        }
L_00440c5a: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00440cab;
        }
L_00440c64: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00440cab;
        }
L_00440c6e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00440c70u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440c75u;
        fn_0042dd00(cpu, 0x0042dd00u);
        if (__builtin_expect(cpu->eip != 0x00440c75u, 0)) cpu_run_trampoline(cpu, 0x00440c75u);
L_00440c75: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edx = (uint32_t)(0x11u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00440c82u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440c87u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00440c87u, 0)) cpu_run_trampoline(cpu, 0x00440c87u);
L_00440c87: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        MEM16(cpu, (cpu->esi + 0x226u)) = (uint16_t)(BX(cpu));
        cpu->last_call_va = 0x00440c94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440c99u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00440c99u, 0)) cpu_run_trampoline(cpu, 0x00440c99u);
L_00440c99: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00440cab;
        }
L_00440c9d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x110u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00440ca6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440cabu;
        fn_00440db0(cpu, 0x00440db0u);
        if (__builtin_expect(cpu->eip != 0x00440cabu, 0)) cpu_run_trampoline(cpu, 0x00440cabu);
L_00440cab: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00440c4f;
        }
L_00440cb5: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        MEM16(cpu, (0x4f6fd8u)) = (uint16_t)(BX(cpu));
        MEM16(cpu, (0x4f6ef4u)) = (uint16_t)(DX(cpu));
L_00440cca: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00440cd1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440cd6u;
        fn_00441310(cpu, 0x00441310u);
        if (__builtin_expect(cpu->eip != 0x00440cd6u, 0)) cpu_run_trampoline(cpu, 0x00440cd6u);
L_00440cd6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00440cd8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440cddu;
        fn_00441560(cpu, 0x00441560u);
        if (__builtin_expect(cpu->eip != 0x00440cddu, 0)) cpu_run_trampoline(cpu, 0x00440cddu);
L_00440cdd: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x90u)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00440ceb;
        }
L_00440ce6: ;
        cpu->last_call_va = 0x00440ce6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440cebu;
        fn_00407640(cpu, 0x00407640u);
        if (__builtin_expect(cpu->eip != 0x00440cebu, 0)) cpu_run_trampoline(cpu, 0x00440cebu);
L_00440ceb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00444800(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00444800u: goto L_00444800;
        case 0x00444809u: goto L_00444809;
        case 0x0044480fu: goto L_0044480f;
        case 0x00444814u: goto L_00444814;
        case 0x0044481au: goto L_0044481a;
        default: cpu->eip = entry_eip; return;
    }
L_00444800: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x14u);
L_00444809: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00444814;
        }
L_0044480f: ;
        cpu->last_call_va = 0x0044480fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444814u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00444814u, 0)) cpu_run_trampoline(cpu, 0x00444814u);
L_00444814: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00444809;
        }
L_0044481a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445f60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445f60u: goto L_00445f60;
        case 0x00445f65u: goto L_00445f65;
        case 0x00445f6au: goto L_00445f6a;
        case 0x00445f7cu: goto L_00445f7c;
        case 0x00445f83u: goto L_00445f83;
        default: cpu->eip = entry_eip; return;
    }
L_00445f60: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_L(cpu)) {
            goto L_00445f83;
        }
L_00445f65: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x9u));
        if (CC_G(cpu)) {
            goto L_00445f83;
        }
L_00445f6a: ;
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x551b20u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00445f83;
        }
L_00445f7c: ;
        { uint32_t _a = ((cpu->ecx * 4u) + 0x4f9940u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_00445f83: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00447380(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00447380u: goto L_00447380;
        case 0x00447390u: goto L_00447390;
        case 0x004473b3u: goto L_004473b3;
        case 0x004473bfu: goto L_004473bf;
        case 0x004473ebu: goto L_004473eb;
        case 0x004473fbu: goto L_004473fb;
        case 0x0044740cu: goto L_0044740c;
        case 0x00447417u: goto L_00447417;
        case 0x0044741bu: goto L_0044741b;
        case 0x00447423u: goto L_00447423;
        case 0x0044742du: goto L_0044742d;
        default: cpu->eip = entry_eip; return;
    }
L_00447380: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->last_call_va = 0x0044738bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447390u;
        fn_0044d820(cpu, 0x0044d820u);
        if (__builtin_expect(cpu->eip != 0x00447390u, 0)) cpu_run_trampoline(cpu, 0x00447390u);
L_00447390: ;
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f7260u)));
        cpu->esi = (uint32_t)((cpu->edi + (cpu->eax * 8u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x7u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4f99f8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x4f7260u);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x4cu));
          cpu->last_call_va = 0x004473b0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004473b3u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004473b3u, 0)) cpu_run_trampoline(cpu, 0x004473b3u); }
L_004473b3: ;
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004473bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004473bfu;
        fn_0044d820(cpu, 0x0044d820u);
        if (__builtin_expect(cpu->eip != 0x004473bfu, 0)) cpu_run_trampoline(cpu, 0x004473bfu);
L_004473bf: ;
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x52a70cu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x4f99f8u)) = (uint32_t)(0xffffffffu);
        MEM32(cpu, ((cpu->eax * 4u) + 0x551b20u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f9964u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0044741b;
        }
L_004473eb: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x6u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->ecx * 2u) + 0x4f9a00u));
L_004473fb: ;
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x83u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xa0u));
        if (CC_L(cpu)) {
            goto L_00447417;
        }
L_0044740c: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0xa0u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x51e0u)));
L_00447417: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004473fb;
        }
L_0044741b: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x53ec20u))));
        if (CC_NE(cpu)) {
            goto L_0044742d;
        }
L_00447423: ;
        MEM32(cpu, (0x53ec20u)) = (uint32_t)(0xffffffffu);
L_0044742d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449740(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449740u: goto L_00449740;
        case 0x00449748u: goto L_00449748;
        case 0x0044974bu: goto L_0044974b;
        case 0x0044975du: goto L_0044975d;
        case 0x0044976cu: goto L_0044976c;
        case 0x00449777u: goto L_00449777;
        case 0x0044978du: goto L_0044978d;
        case 0x00449796u: goto L_00449796;
        case 0x004497a0u: goto L_004497a0;
        case 0x004497b2u: goto L_004497b2;
        case 0x004497bau: goto L_004497ba;
        case 0x004497c0u: goto L_004497c0;
        default: cpu->eip = entry_eip; return;
    }
L_00449740: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x541058u))));
        if (CC_L(cpu)) {
            goto L_0044974b;
        }
L_00449748: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044974b: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00449777;
        }
L_0044975d: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00449777;
        }
L_0044976c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_00449777: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->last_call_va = 0x00449788u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044978du;
        fn_0044d390(cpu, 0x0044d390u);
        if (__builtin_expect(cpu->eip != 0x0044978du, 0)) cpu_run_trampoline(cpu, 0x0044978du);
L_0044978d: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_sbb32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004497a0;
        }
L_00449796: ;
        MEM32(cpu, (0x54106cu)) = (uint32_t)(0x1u);
L_004497a0: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_004497c0;
        }
L_004497b2: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_004497c0;
        }
L_004497ba: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_004497c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b170(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b170u: goto L_0044b170;
        case 0x0044b19bu: goto L_0044b19b;
        case 0x0044b1a9u: goto L_0044b1a9;
        default: cpu->eip = entry_eip; return;
    }
L_0044b170: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9bf8u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044b196u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b19bu;
        fn_0044b1c0(cpu, 0x0044b1c0u);
        if (__builtin_expect(cpu->eip != 0x0044b19bu, 0)) cpu_run_trampoline(cpu, 0x0044b19bu);
L_0044b19b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0044b1a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b1a9u;
        fn_0044fa00(cpu, 0x0044fa00u);
        if (__builtin_expect(cpu->eip != 0x0044b1a9u, 0)) cpu_run_trampoline(cpu, 0x0044b1a9u);
L_0044b1a9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044ba40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044ba40u: goto L_0044ba40;
        case 0x0044ba66u: goto L_0044ba66;
        case 0x0044ba6cu: goto L_0044ba6c;
        case 0x0044ba81u: goto L_0044ba81;
        case 0x0044ba88u: goto L_0044ba88;
        case 0x0044ba95u: goto L_0044ba95;
        case 0x0044ba9cu: goto L_0044ba9c;
        case 0x0044ba9eu: goto L_0044ba9e;
        case 0x0044baa9u: goto L_0044baa9;
        case 0x0044babeu: goto L_0044babe;
        case 0x0044bac6u: goto L_0044bac6;
        case 0x0044bad5u: goto L_0044bad5;
        default: cpu->eip = entry_eip; return;
    }
L_0044ba40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9d4bu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044ba61u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ba66u;
        fn_0044ba00(cpu, 0x0044ba00u);
        if (__builtin_expect(cpu->eip != 0x0044ba66u, 0)) cpu_run_trampoline(cpu, 0x0044ba66u);
L_0044ba66: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044ba81;
        }
L_0044ba6c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 28u; cpu->eip = _ra; return; }
L_0044ba81: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x44u);
        cpu->last_call_va = 0x0044ba83u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ba88u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044ba88u, 0)) cpu_run_trampoline(cpu, 0x0044ba88u);
L_0044ba88: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0044ba9e;
        }
L_0044ba95: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044ba97u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ba9cu;
        fn_0044b900(cpu, 0x0044b900u);
        if (__builtin_expect(cpu->eip != 0x0044ba9cu, 0)) cpu_run_trampoline(cpu, 0x0044ba9cu);
L_0044ba9c: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_0044ba9e: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        if (CC_NE(cpu)) {
            goto L_0044babe;
        }
L_0044baa9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 28u; cpu->eip = _ra; return; }
L_0044babe: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044bac1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bac6u;
        fn_0044fa90(cpu, 0x0044fa90u);
        if (__builtin_expect(cpu->eip != 0x0044bac6u, 0)) cpu_run_trampoline(cpu, 0x0044bac6u);
L_0044bac6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        cpu->ecx = (uint32_t)((cpu->esi + 0x6u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044bad0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bad5u;
        fn_004924b0(cpu, 0x004924b0u);
        if (__builtin_expect(cpu->eip != 0x0044bad5u, 0)) cpu_run_trampoline(cpu, 0x0044bad5u);
L_0044bad5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0xfu))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->esi + 0x2u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(0x80u))));
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM16(cpu, (cpu->esi + 0x2eu)) = (uint16_t)(0x0u);
        MEM8(cpu, (cpu->esi)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esi + 0x40u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 28u; cpu->eip = _ra; return; }
}

void fn_0044c440(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c440u: goto L_0044c440;
        case 0x0044c44eu: goto L_0044c44e;
        case 0x0044c457u: goto L_0044c457;
        case 0x0044c45au: goto L_0044c45a;
        case 0x0044c462u: goto L_0044c462;
        case 0x0044c467u: goto L_0044c467;
        case 0x0044c46fu: goto L_0044c46f;
        case 0x0044c471u: goto L_0044c471;
        default: cpu->eip = entry_eip; return;
    }
L_0044c440: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044c449u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c44eu;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044c44eu, 0)) cpu_run_trampoline(cpu, 0x0044c44eu);
L_0044c44e: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044c46f;
        }
L_0044c457: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0044c45a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044c45du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c462u;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044c462u, 0)) cpu_run_trampoline(cpu, 0x0044c462u);
L_0044c462: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x3cu)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0044c471;
        }
L_0044c467: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044c45a;
        }
L_0044c46f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0044c471: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044d760(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d760u: goto L_0044d760;
        case 0x0044d76du: goto L_0044d76d;
        case 0x0044d777u: goto L_0044d777;
        case 0x0044d789u: goto L_0044d789;
        case 0x0044d793u: goto L_0044d793;
        default: cpu->eip = entry_eip; return;
    }
L_0044d760: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044d777;
        }
L_0044d76d: ;
        cpu->eax = (uint32_t)(0x80004002u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0044d777: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0xb8u));
          cpu->last_call_va = 0x0044d783u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d789u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044d789u, 0)) cpu_run_trampoline(cpu, 0x0044d789u); }
L_0044d789: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044d78eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d793u;
        fn_0044ef50(cpu, 0x0044ef50u);
        if (__builtin_expect(cpu->eip != 0x0044d793u, 0)) cpu_run_trampoline(cpu, 0x0044d793u);
L_0044d793: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0044e1c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e1c0u: goto L_0044e1c0;
        case 0x0044e1cfu: goto L_0044e1cf;
        default: cpu->eip = entry_eip; return;
    }
L_0044e1c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x4cu));
          cpu->last_call_va = 0x0044e1ccu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e1cfu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e1cfu, 0)) cpu_run_trampoline(cpu, 0x0044e1cfu); }
L_0044e1cf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044f060(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f060u: goto L_0044f060;
        case 0x0044f078u: goto L_0044f078;
        case 0x0044f07eu: goto L_0044f07e;
        case 0x0044f086u: goto L_0044f086;
        case 0x0044f08fu: goto L_0044f08f;
        case 0x0044f096u: goto L_0044f096;
        case 0x0044f098u: goto L_0044f098;
        case 0x0044f09du: goto L_0044f09d;
        case 0x0044f0a2u: goto L_0044f0a2;
        case 0x0044f0abu: goto L_0044f0ab;
        case 0x0044f0b3u: goto L_0044f0b3;
        case 0x0044f0bbu: goto L_0044f0bb;
        case 0x0044f0c3u: goto L_0044f0c3;
        case 0x0044f0cbu: goto L_0044f0cb;
        case 0x0044f0d3u: goto L_0044f0d3;
        case 0x0044f0dbu: goto L_0044f0db;
        case 0x0044f0e3u: goto L_0044f0e3;
        case 0x0044f0ebu: goto L_0044f0eb;
        case 0x0044f0fau: goto L_0044f0fa;
        case 0x0044f109u: goto L_0044f109;
        case 0x0044f111u: goto L_0044f111;
        case 0x0044f119u: goto L_0044f119;
        case 0x0044f121u: goto L_0044f121;
        case 0x0044f129u: goto L_0044f129;
        case 0x0044f131u: goto L_0044f131;
        case 0x0044f139u: goto L_0044f139;
        case 0x0044f140u: goto L_0044f140;
        case 0x0044f148u: goto L_0044f148;
        case 0x0044f150u: goto L_0044f150;
        case 0x0044f158u: goto L_0044f158;
        case 0x0044f15fu: goto L_0044f15f;
        case 0x0044f167u: goto L_0044f167;
        case 0x0044f16fu: goto L_0044f16f;
        case 0x0044f177u: goto L_0044f177;
        case 0x0044f17fu: goto L_0044f17f;
        case 0x0044f187u: goto L_0044f187;
        case 0x0044f18fu: goto L_0044f18f;
        case 0x0044f197u: goto L_0044f197;
        case 0x0044f1a2u: goto L_0044f1a2;
        default: cpu->eip = entry_eip; return;
    }
L_0044f060: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044f07e;
        }
L_0044f078: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f07e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044f081u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f086u;
        fn_0044ef60(cpu, 0x0044ef60u);
        if (__builtin_expect(cpu->eip != 0x0044f086u, 0)) cpu_run_trampoline(cpu, 0x0044f086u);
L_0044f086: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044f08au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f08fu;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044f08fu, 0)) cpu_run_trampoline(cpu, 0x0044f08fu);
L_0044f08f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x21u));
        if (CC_A(cpu)) {
            goto L_0044f0eb;
        }
L_0044f096: ;
        if (CC_E(cpu)) {
            goto L_0044f0db;
        }
L_0044f098: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        if (CC_E(cpu)) {
            goto L_0044f0cb;
        }
L_0044f09d: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        if (CC_E(cpu)) {
            goto L_0044f0bb;
        }
L_0044f0a2: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        if (CC_NE(cpu)) {
            goto L_0044f1a2;
        }
L_0044f0ab: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x34u));
          cpu->last_call_va = 0x0044f0b0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f0b3u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044f0b3u, 0)) cpu_run_trampoline(cpu, 0x0044f0b3u); }
L_0044f0b3: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f0bb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x48u));
          cpu->last_call_va = 0x0044f0c0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f0c3u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044f0c3u, 0)) cpu_run_trampoline(cpu, 0x0044f0c3u); }
L_0044f0c3: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f0cb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x3cu));
          cpu->last_call_va = 0x0044f0d0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f0d3u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044f0d3u, 0)) cpu_run_trampoline(cpu, 0x0044f0d3u); }
L_0044f0d3: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f0db: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x40u));
          cpu->last_call_va = 0x0044f0e0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f0e3u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044f0e3u, 0)) cpu_run_trampoline(cpu, 0x0044f0e3u); }
L_0044f0e3: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f0eb: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffffcfu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xd8u));
        if (CC_A(cpu)) {
            goto L_0044f1a2;
        }
L_0044f0fa: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x44f1d8u))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x44f1acu))) {
            case 0x0044f109u: goto L_0044f109;
            case 0x0044f119u: goto L_0044f119;
            case 0x0044f129u: goto L_0044f129;
            case 0x0044f139u: goto L_0044f139;
            case 0x0044f148u: goto L_0044f148;
            case 0x0044f158u: goto L_0044f158;
            case 0x0044f167u: goto L_0044f167;
            case 0x0044f177u: goto L_0044f177;
            case 0x0044f187u: goto L_0044f187;
            case 0x0044f197u: goto L_0044f197;
            case 0x0044f1a2u: goto L_0044f1a2;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x44f1acu))); return;
        }
L_0044f109: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x30u));
          cpu->last_call_va = 0x0044f10eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f111u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044f111u, 0)) cpu_run_trampoline(cpu, 0x0044f111u); }
L_0044f111: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f119: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x38u));
          cpu->last_call_va = 0x0044f11eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f121u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044f121u, 0)) cpu_run_trampoline(cpu, 0x0044f121u); }
L_0044f121: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f129: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x44u));
          cpu->last_call_va = 0x0044f12eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f131u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044f131u, 0)) cpu_run_trampoline(cpu, 0x0044f131u); }
L_0044f131: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f139: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x50u));
          cpu->last_call_va = 0x0044f13du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f140u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044f140u, 0)) cpu_run_trampoline(cpu, 0x0044f140u); }
L_0044f140: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f148: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x54u));
          cpu->last_call_va = 0x0044f14du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f150u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044f150u, 0)) cpu_run_trampoline(cpu, 0x0044f150u); }
L_0044f150: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f158: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x58u));
          cpu->last_call_va = 0x0044f15cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f15fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044f15fu, 0)) cpu_run_trampoline(cpu, 0x0044f15fu); }
L_0044f15f: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f167: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x5cu));
          cpu->last_call_va = 0x0044f16cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f16fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044f16fu, 0)) cpu_run_trampoline(cpu, 0x0044f16fu); }
L_0044f16f: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f177: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x60u));
          cpu->last_call_va = 0x0044f17cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f17fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044f17fu, 0)) cpu_run_trampoline(cpu, 0x0044f17fu); }
L_0044f17f: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f187: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x64u));
          cpu->last_call_va = 0x0044f18cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f18fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044f18fu, 0)) cpu_run_trampoline(cpu, 0x0044f18fu); }
L_0044f18f: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044f197: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x68u));
          cpu->last_call_va = 0x0044f19fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f1a2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044f1a2u, 0)) cpu_run_trampoline(cpu, 0x0044f1a2u); }
L_0044f1a2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044fc80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044fc80u: goto L_0044fc80;
        case 0x0044fc8cu: goto L_0044fc8c;
        case 0x0044fc95u: goto L_0044fc95;
        case 0x0044fc9eu: goto L_0044fc9e;
        case 0x0044fca6u: goto L_0044fca6;
        default: cpu->eip = entry_eip; return;
    }
L_0044fc80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044fc87u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fc8cu;
        fn_0044fc60(cpu, 0x0044fc60u);
        if (__builtin_expect(cpu->eip != 0x0044fc8cu, 0)) cpu_run_trampoline(cpu, 0x0044fc8cu);
L_0044fc8c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044fc90u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fc95u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044fc95u, 0)) cpu_run_trampoline(cpu, 0x0044fc95u);
L_0044fc95: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044fca6;
        }
L_0044fc9e: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044fca6: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004506a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004506a0u: goto L_004506a0;
        case 0x004506b2u: goto L_004506b2;
        case 0x004506bcu: goto L_004506bc;
        case 0x004506c3u: goto L_004506c3;
        case 0x004506c9u: goto L_004506c9;
        case 0x004506cfu: goto L_004506cf;
        case 0x004506d6u: goto L_004506d6;
        case 0x004506dcu: goto L_004506dc;
        case 0x004506e7u: goto L_004506e7;
        default: cpu->eip = entry_eip; return;
    }
L_004506a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004506e7;
        }
L_004506b2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x3cu)));
        if (CC_E(cpu)) {
            goto L_004506dc;
        }
L_004506bc: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004506cf;
        }
L_004506c3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004506c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004506c9u;
        fn_00403960(cpu, 0x00403960u);
        if (__builtin_expect(cpu->eip != 0x004506c9u, 0)) cpu_run_trampoline(cpu, 0x004506c9u);
L_004506c9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004506cf: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3du);
        cpu->last_call_va = 0x004506d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004506d6u;
        fn_00450650(cpu, 0x00450650u);
        if (__builtin_expect(cpu->eip != 0x004506d6u, 0)) cpu_run_trampoline(cpu, 0x004506d6u);
L_004506d6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004506dc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3cu);
        cpu->last_call_va = 0x004506e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004506e7u;
        fn_00450580(cpu, 0x00450580u);
        if (__builtin_expect(cpu->eip != 0x004506e7u, 0)) cpu_run_trampoline(cpu, 0x004506e7u);
L_004506e7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00452730(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00452730u: goto L_00452730;
        case 0x00452f20u: goto L_00452f20;
        case 0x00452f30u: goto L_00452f30;
        case 0x00452f3cu: goto L_00452f3c;
        case 0x00452f43u: goto L_00452f43;
        case 0x00452f45u: goto L_00452f45;
        case 0x00452f5du: goto L_00452f5d;
        case 0x00452f67u: goto L_00452f67;
        case 0x00452f75u: goto L_00452f75;
        case 0x00452f77u: goto L_00452f77;
        case 0x00452f7cu: goto L_00452f7c;
        case 0x00452f86u: goto L_00452f86;
        case 0x00452f8bu: goto L_00452f8b;
        case 0x00452fa9u: goto L_00452fa9;
        case 0x00452fb7u: goto L_00452fb7;
        case 0x00452fb9u: goto L_00452fb9;
        case 0x00452fbeu: goto L_00452fbe;
        case 0x00452fc8u: goto L_00452fc8;
        case 0x00452fcdu: goto L_00452fcd;
        case 0x00452ffdu: goto L_00452ffd;
        case 0x0045300bu: goto L_0045300b;
        case 0x0045301cu: goto L_0045301c;
        default: cpu->eip = entry_eip; return;
    }
L_00452730: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x58u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xccu)));
        MEM32(cpu, (cpu->edx + 0x34u)) = (uint32_t)(cpu->eax);
        goto L_00452f20;
L_00452f20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00452f45;
        }
L_00452f30: ;
        cpu->edx = (uint32_t)(0x452f20u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452f37u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452f3cu;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00452f3cu, 0)) cpu_run_trampoline(cpu, 0x00452f3cu);
L_00452f3c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452f3eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452f43u;
        fn_00452e20(cpu, 0x00452e20u);
        if (__builtin_expect(cpu->eip != 0x00452f43u, 0)) cpu_run_trampoline(cpu, 0x00452f43u);
L_00452f43: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00452f45: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1u);
        cpu->last_call_va = 0x00452f58u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452f5du;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x00452f5du, 0)) cpu_run_trampoline(cpu, 0x00452f5du);
L_00452f5d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00452f77;
        }
L_00452f67: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452f70u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452f75u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00452f75u, 0)) cpu_run_trampoline(cpu, 0x00452f75u);
L_00452f75: ;
        goto L_00452f8b;
L_00452f77: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00452f86;
        }
L_00452f7c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00452f8b;
        }
L_00452f86: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00452f8b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00452fb9;
        }
L_00452fa9: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452fb2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452fb7u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00452fb7u, 0)) cpu_run_trampoline(cpu, 0x00452fb7u);
L_00452fb7: ;
        goto L_00452fcd;
L_00452fb9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00452fc8;
        }
L_00452fbe: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00452fcd;
        }
L_00452fc8: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00452fcd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_0045300b;
        }
L_00452ffd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->ecx);
        goto L_0045301c;
L_0045300b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->last_call_va = 0x00453017u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045301cu;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x0045301cu, 0)) cpu_run_trampoline(cpu, 0x0045301cu);
L_0045301c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xf0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->esi + 0x1a8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x108u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x10cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x453050u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004546c0(CPU* cpu, uint32_t entry_eip) {
L_004546c0: ;
        MEM32(cpu, (cpu->ecx + 0x1b0u)) = (uint32_t)(0x258u);
        cpu->edx = (uint32_t)(0x4543d0u);
        cpu->eip = 0x004817b0u; fn_004817b0(cpu, 0x004817b0u); return;
}

void fn_00456b70(CPU* cpu, uint32_t entry_eip) {
L_00456b70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00458710(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00458710u: goto L_00458710;
        case 0x0045872du: goto L_0045872d;
        default: cpu->eip = entry_eip; return;
    }
L_00458710: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x457e50u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00458728u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045872du;
        fn_00458310(cpu, 0x00458310u);
        if (__builtin_expect(cpu->eip != 0x0045872du, 0)) cpu_run_trampoline(cpu, 0x0045872du);
L_0045872d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0045bc90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045bc90u: goto L_0045bc90;
        case 0x0045bcbcu: goto L_0045bcbc;
        default: cpu->eip = entry_eip; return;
    }
L_0045bc90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x45a0d0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x459ef0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x458ca0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x458ba0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045bcb7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045bcbcu;
        fn_0045b410(cpu, 0x0045b410u);
        if (__builtin_expect(cpu->eip != 0x0045bcbcu, 0)) cpu_run_trampoline(cpu, 0x0045bcbcu);
L_0045bcbc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0045dc10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045dc10u: goto L_0045dc10;
        case 0x0045dc1bu: goto L_0045dc1b;
        case 0x0045dc24u: goto L_0045dc24;
        case 0x0045dc26u: goto L_0045dc26;
        case 0x0045dc2au: goto L_0045dc2a;
        case 0x0045dc5du: goto L_0045dc5d;
        default: cpu->eip = entry_eip; return;
    }
L_0045dc10: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54cb88u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0045dc24;
        }
L_0045dc1b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM32(cpu, (0x54cb88u)) = (uint32_t)(cpu->eax);
        goto L_0045dc26;
L_0045dc24: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_0045dc26: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0045dc5d;
        }
L_0045dc2a: ;
        cpu->ecx = (uint32_t)(0x15u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->edx);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54cb30u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(0x54cb30u);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54cb30u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54cb08u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x54cb30u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x54cb08u)) = (uint32_t)(cpu->eax);
L_0045dc5d: ;
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045eff0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045eff0u: goto L_0045eff0;
        case 0x0045f00bu: goto L_0045f00b;
        case 0x0045f018u: goto L_0045f018;
        case 0x0045f02fu: goto L_0045f02f;
        case 0x0045f03cu: goto L_0045f03c;
        case 0x0045f056u: goto L_0045f056;
        case 0x0045f05du: goto L_0045f05d;
        case 0x0045f062u: goto L_0045f062;
        case 0x0045f067u: goto L_0045f067;
        case 0x0045f075u: goto L_0045f075;
        case 0x0045f078u: goto L_0045f078;
        default: cpu->eip = entry_eip; return;
    }
L_0045eff0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x84u)));
        if (CC_NE(cpu)) {
            goto L_0045f018;
        }
L_0045f00b: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x45ef70u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045f018: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x4au))));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4bb8f0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0045f03c;
        }
L_0045f02f: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x45ef70u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045f03c: ;
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        fpu_push(cpu, (double)(int32_t)MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        FPU_ST(cpu, 0) /= (double)(int32_t)MEM32(cpu, (cpu->ebp + 0xfffffff8u));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) - (MEMF64(cpu, (0x4ab570u)));
        cpu->last_call_va = 0x0045f051u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f056u;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x0045f056u, 0)) cpu_run_trampoline(cpu, 0x0045f056u);
L_0045f056: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x13u));
        if (CC_LE(cpu)) {
            goto L_0045f062;
        }
L_0045f05d: ;
        cpu->edi = (uint32_t)(0x13u);
L_0045f062: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x8u)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0045f078;
        }
L_0045f067: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4bb920u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0045f070u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f075u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0045f075u, 0)) cpu_run_trampoline(cpu, 0x0045f075u);
L_0045f075: ;
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edi);
L_0045f078: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x45f090u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046004c(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046004cu: goto L_0046004c;
        case 0x00460054u: goto L_00460054;
        default: cpu->eip = entry_eip; return;
    }
L_0046004c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->last_call_va = 0x0046004fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460054u;
        fn_0045ff10(cpu, 0x0045ff10u);
        if (__builtin_expect(cpu->eip != 0x00460054u, 0)) cpu_run_trampoline(cpu, 0x00460054u);
L_00460054: ;
        MEM32(cpu, (cpu->esi + 0x60u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        cpu->eip = 0x0046005cu; fn_0046005c(cpu, 0x0046005cu); return;
}

void fn_00462900(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00462900u: goto L_00462900;
        case 0x00462907u: goto L_00462907;
        case 0x0046290bu: goto L_0046290b;
        case 0x00462917u: goto L_00462917;
        case 0x0046291au: goto L_0046291a;
        default: cpu->eip = entry_eip; return;
    }
L_00462900: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(0x4bb738u);
L_00462907: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046291a;
        }
L_0046290b: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x4bb8a4u));
        if (CC_L(cpu)) {
            goto L_00462907;
        }
L_00462917: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
L_0046291a: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004638a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004638a0u: goto L_004638a0;
        case 0x004638c3u: goto L_004638c3;
        case 0x004638c9u: goto L_004638c9;
        case 0x004638cdu: goto L_004638cd;
        case 0x004638d8u: goto L_004638d8;
        case 0x004638dcu: goto L_004638dc;
        case 0x004638e6u: goto L_004638e6;
        default: cpu->eip = entry_eip; return;
    }
L_004638a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54ec50u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54ec40u);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x463850u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x13u);
        cpu->last_call_va = 0x004638beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004638c3u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x004638c3u, 0)) cpu_run_trampoline(cpu, 0x004638c3u);
L_004638c3: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004638e6;
        }
L_004638c9: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004638e6;
        }
L_004638cd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->last_call_va = 0x004638d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004638d8u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x004638d8u, 0)) cpu_run_trampoline(cpu, 0x004638d8u);
L_004638d8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004638e6;
        }
L_004638dc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_004638e6: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00464ee0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00464ee0u: goto L_00464ee0;
        case 0x00464ee4u: goto L_00464ee4;
        case 0x00464eedu: goto L_00464eed;
        case 0x00464ef6u: goto L_00464ef6;
        case 0x00464efdu: goto L_00464efd;
        case 0x00464f04u: goto L_00464f04;
        case 0x00464f06u: goto L_00464f06;
        case 0x00464f08u: goto L_00464f08;
        case 0x00464f0cu: goto L_00464f0c;
        case 0x00464f15u: goto L_00464f15;
        default: cpu->eip = entry_eip; return;
    }
L_00464ee0: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00464f15;
        }
L_00464ee4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee48u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464f15;
        }
L_00464eed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ececu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00464f08;
        }
L_00464ef6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54eca8u));
        if (CC_E(cpu)) {
            goto L_00464f06;
        }
L_00464efd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x44u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00464ef6;
        }
L_00464f04: ;
        goto L_00464f08;
L_00464f06: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00464f08: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464f15;
        }
L_00464f0c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        SET_CH(cpu, (uint8_t)(op_or8(cpu, CH(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(cpu->ecx);
L_00464f15: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00465cf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465cf0u: goto L_00465cf0;
        case 0x00465d10u: goto L_00465d10;
        case 0x00465d14u: goto L_00465d14;
        case 0x00465d26u: goto L_00465d26;
        case 0x00465d28u: goto L_00465d28;
        case 0x00465d2au: goto L_00465d2a;
        case 0x00465d2eu: goto L_00465d2e;
        case 0x00465d43u: goto L_00465d43;
        default: cpu->eip = entry_eip; return;
    }
L_00465cf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00465d28;
        }
L_00465d10: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_00465d26;
        }
L_00465d14: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x2200u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00465d26: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
L_00465d28: ;
        if (CC_GE(cpu)) {
            goto L_00465d43;
        }
L_00465d2a: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_00465d43;
        }
L_00465d2e: ;
        MEM32(cpu, (cpu->edx)) = (uint32_t)(0x2200u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00465d43: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0694u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffde00u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00467fd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00467fd0u: goto L_00467fd0;
        case 0x00467feeu: goto L_00467fee;
        case 0x00467fffu: goto L_00467fff;
        case 0x00468020u: goto L_00468020;
        case 0x00468024u: goto L_00468024;
        case 0x0046802bu: goto L_0046802b;
        case 0x00468037u: goto L_00468037;
        case 0x00468041u: goto L_00468041;
        case 0x00468046u: goto L_00468046;
        case 0x0046806du: goto L_0046806d;
        case 0x0046807bu: goto L_0046807b;
        case 0x00468081u: goto L_00468081;
        case 0x00468085u: goto L_00468085;
        case 0x0046808au: goto L_0046808a;
        case 0x00468097u: goto L_00468097;
        case 0x004680a2u: goto L_004680a2;
        case 0x004680abu: goto L_004680ab;
        case 0x004680b2u: goto L_004680b2;
        case 0x004680c0u: goto L_004680c0;
        case 0x004680c7u: goto L_004680c7;
        case 0x004680d1u: goto L_004680d1;
        case 0x004680d6u: goto L_004680d6;
        case 0x004680e0u: goto L_004680e0;
        case 0x004680e5u: goto L_004680e5;
        case 0x004680e7u: goto L_004680e7;
        case 0x004680ebu: goto L_004680eb;
        case 0x004680efu: goto L_004680ef;
        case 0x004680f4u: goto L_004680f4;
        case 0x00468101u: goto L_00468101;
        case 0x0046810cu: goto L_0046810c;
        case 0x00468115u: goto L_00468115;
        case 0x00468119u: goto L_00468119;
        case 0x00468127u: goto L_00468127;
        case 0x00468131u: goto L_00468131;
        case 0x00468136u: goto L_00468136;
        case 0x00468144u: goto L_00468144;
        case 0x0046815cu: goto L_0046815c;
        case 0x0046816au: goto L_0046816a;
        case 0x0046816cu: goto L_0046816c;
        case 0x00468171u: goto L_00468171;
        case 0x0046817bu: goto L_0046817b;
        case 0x00468180u: goto L_00468180;
        case 0x0046818eu: goto L_0046818e;
        case 0x00468197u: goto L_00468197;
        case 0x0046819bu: goto L_0046819b;
        case 0x004681a5u: goto L_004681a5;
        case 0x004681adu: goto L_004681ad;
        case 0x004681b3u: goto L_004681b3;
        case 0x004681b6u: goto L_004681b6;
        case 0x004681bau: goto L_004681ba;
        case 0x004681bfu: goto L_004681bf;
        case 0x004681c9u: goto L_004681c9;
        case 0x004681d4u: goto L_004681d4;
        case 0x004681ddu: goto L_004681dd;
        case 0x004681f1u: goto L_004681f1;
        case 0x004681f5u: goto L_004681f5;
        case 0x004681f9u: goto L_004681f9;
        case 0x00468201u: goto L_00468201;
        case 0x00468205u: goto L_00468205;
        case 0x0046820cu: goto L_0046820c;
        case 0x00468213u: goto L_00468213;
        case 0x00468217u: goto L_00468217;
        case 0x0046821bu: goto L_0046821b;
        case 0x0046821du: goto L_0046821d;
        case 0x00468222u: goto L_00468222;
        case 0x0046822fu: goto L_0046822f;
        case 0x00468233u: goto L_00468233;
        case 0x00468237u: goto L_00468237;
        case 0x0046823fu: goto L_0046823f;
        case 0x00468243u: goto L_00468243;
        case 0x00468247u: goto L_00468247;
        case 0x0046824cu: goto L_0046824c;
        case 0x00468250u: goto L_00468250;
        case 0x00468254u: goto L_00468254;
        case 0x00468259u: goto L_00468259;
        case 0x00468260u: goto L_00468260;
        case 0x0046826cu: goto L_0046826c;
        case 0x00468271u: goto L_00468271;
        case 0x00468273u: goto L_00468273;
        case 0x00468277u: goto L_00468277;
        case 0x0046827bu: goto L_0046827b;
        case 0x00468280u: goto L_00468280;
        case 0x00468282u: goto L_00468282;
        case 0x0046828eu: goto L_0046828e;
        case 0x00468293u: goto L_00468293;
        case 0x00468298u: goto L_00468298;
        case 0x0046829au: goto L_0046829a;
        case 0x004682adu: goto L_004682ad;
        case 0x004682b4u: goto L_004682b4;
        case 0x004682bcu: goto L_004682bc;
        case 0x004682c0u: goto L_004682c0;
        case 0x004682c3u: goto L_004682c3;
        case 0x004682c7u: goto L_004682c7;
        case 0x004682d5u: goto L_004682d5;
        case 0x004682dbu: goto L_004682db;
        case 0x004682e2u: goto L_004682e2;
        case 0x004682eau: goto L_004682ea;
        case 0x004682eeu: goto L_004682ee;
        case 0x004682f4u: goto L_004682f4;
        case 0x004682f8u: goto L_004682f8;
        case 0x00468306u: goto L_00468306;
        case 0x00468318u: goto L_00468318;
        default: cpu->eip = entry_eip; return;
    }
L_00467fd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046807b;
        }
L_00467fee: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00468020;
        }
L_00467fff: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0046807b;
        }
L_00468020: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00468041;
        }
L_00468024: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00468041;
        }
L_0046802b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00468041;
        }
L_00468037: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u))));
        if (CC_E(cpu)) {
            goto L_0046807b;
        }
L_00468041: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0046806d;
        }
L_00468046: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046807b;
        }
L_0046806d: ;
        cpu->eax = (uint32_t)(0x4u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0046807b: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xcu)), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_004680c0;
        }
L_00468081: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0046808a;
        }
L_00468085: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        goto L_004680ab;
L_0046808a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004680a2;
        }
L_00468097: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        goto L_004680ab;
L_004680a2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
L_004680ab: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8000u));
        if (CC_GE(cpu)) {
            goto L_004680c0;
        }
L_004680b2: ;
        cpu->eax = (uint32_t)(0x2u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004680c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004680d6;
        }
L_004680c7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004680e5;
        }
L_004680d1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_004680e7;
L_004680d6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004680e5;
        }
L_004680e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_004680e7;
L_004680e5: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004680e7: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_00468127;
        }
L_004680eb: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004680f4;
        }
L_004680ef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        goto L_00468115;
L_004680f4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046810c;
        }
L_00468101: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        goto L_00468115;
L_0046810c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
L_00468115: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00468127;
        }
L_00468119: ;
        cpu->eax = (uint32_t)(0x2u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00468127: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046818e;
        }
L_00468131: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0046818e;
        }
L_00468136: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046813fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468144u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00468144u, 0)) cpu_run_trampoline(cpu, 0x00468144u);
L_00468144: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046816c;
        }
L_0046815c: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00468165u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046816au;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0046816au, 0)) cpu_run_trampoline(cpu, 0x0046816au);
L_0046816a: ;
        goto L_00468180;
L_0046816c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046817b;
        }
L_00468171: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00468180;
        }
L_0046817b: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00468180: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ecx);
L_0046818e: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0046819b;
        }
L_00468197: ;
        cpu->edi = (uint32_t)(cpu->eax);
        goto L_004681b6;
L_0046819b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004681ad;
        }
L_004681a5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_004681b3;
L_004681ad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_004681b3: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_004681b6: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_004681bf;
        }
L_004681ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        goto L_004681dd;
L_004681bf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004681d4;
        }
L_004681c9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_004681dd;
L_004681d4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_004681dd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004681f5;
        }
L_004681f1: ;
        cpu->esi = (uint32_t)(cpu->ecx);
        goto L_004681f9;
L_004681f5: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
L_004681f9: ;
        op_test32(cpu, cpu->esi, (uint32_t)(0xffffff00u));
        if (CC_LE(cpu)) {
            goto L_00468213;
        }
L_00468201: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0046820c;
        }
L_00468205: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_00468222;
L_0046820c: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_00468222;
L_00468213: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0046821b;
        }
L_00468217: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_0046821d;
L_0046821b: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
L_0046821d: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00468222: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00468233;
        }
L_0046822f: ;
        cpu->edx = (uint32_t)(cpu->eax);
        goto L_00468237;
L_00468233: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
L_00468237: ;
        op_test32(cpu, cpu->edx, (uint32_t)(0xffffff00u));
        if (CC_LE(cpu)) {
            goto L_0046824c;
        }
L_0046823f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00468247;
        }
L_00468243: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(cpu->edi);
L_00468247: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_00468259;
L_0046824c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00468254;
        }
L_00468250: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(cpu->edi);
L_00468254: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00468259: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046825bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468260u;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x00468260u, 0)) cpu_run_trampoline(cpu, 0x00468260u);
L_00468260: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00468271;
        }
L_0046826c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        goto L_00468273;
L_00468271: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00468273: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046829a;
        }
L_00468277: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00468280;
        }
L_0046827b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        goto L_00468282;
L_00468280: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_00468282: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0046829a;
        }
L_0046828e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x20u));
        if (CC_LE(cpu)) {
            goto L_00468298;
        }
L_00468293: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x20u)));
        goto L_0046829a;
L_00468298: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0046829a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0xe4u))));
        op_cmp16(cpu, SI(cpu), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004682c0;
        }
L_004682ad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x64u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004682bc;
        }
L_004682b4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        goto L_004682c3;
L_004682bc: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        goto L_004682c3;
L_004682c0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x24u)));
L_004682c3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004682d5;
        }
L_004682c7: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004682d5: ;
        op_cmp16(cpu, SI(cpu), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004682ee;
        }
L_004682db: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x64u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004682ea;
        }
L_004682e2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x30u)));
        goto L_004682f4;
L_004682ea: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        goto L_004682f4;
L_004682ee: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xa4u)));
L_004682f4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00468306;
        }
L_004682f8: ;
        cpu->eax = (uint32_t)(0x3u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00468306: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00468313u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468318u;
        fn_00434f20(cpu, 0x00434f20u);
        if (__builtin_expect(cpu->eip != 0x00468318u, 0)) cpu_run_trampoline(cpu, 0x00468318u);
L_00468318: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0046b900(CPU* cpu, uint32_t entry_eip) {
L_0046b900: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->edx * 2u) + 0x554710u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xeu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->edx * 2u) + 0x554910u))));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xeu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0046d750(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046d750u: goto L_0046d750;
        case 0x0046d76du: goto L_0046d76d;
        case 0x0046d779u: goto L_0046d779;
        case 0x0046d77bu: goto L_0046d77b;
        case 0x0046d780u: goto L_0046d780;
        case 0x0046d78au: goto L_0046d78a;
        case 0x0046d78fu: goto L_0046d78f;
        case 0x0046d7a7u: goto L_0046d7a7;
        case 0x0046d7b5u: goto L_0046d7b5;
        case 0x0046d7b7u: goto L_0046d7b7;
        case 0x0046d7bcu: goto L_0046d7bc;
        case 0x0046d7c6u: goto L_0046d7c6;
        case 0x0046d7cbu: goto L_0046d7cb;
        case 0x0046d7e6u: goto L_0046d7e6;
        case 0x0046d7f7u: goto L_0046d7f7;
        case 0x0046d7fcu: goto L_0046d7fc;
        case 0x0046d803u: goto L_0046d803;
        case 0x0046d807u: goto L_0046d807;
        case 0x0046d813u: goto L_0046d813;
        default: cpu->eip = entry_eip; return;
    }
L_0046d750: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x14u))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x16u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046d77b;
        }
L_0046d76d: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->last_call_va = 0x0046d774u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d779u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0046d779u, 0)) cpu_run_trampoline(cpu, 0x0046d779u);
L_0046d779: ;
        goto L_0046d78f;
L_0046d77b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046d78a;
        }
L_0046d780: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046d78f;
        }
L_0046d78a: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046d78f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046d7b7;
        }
L_0046d7a7: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d7b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d7b5u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0046d7b5u, 0)) cpu_run_trampoline(cpu, 0x0046d7b5u);
L_0046d7b5: ;
        goto L_0046d7cb;
L_0046d7b7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046d7c6;
        }
L_0046d7bc: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046d7cb;
        }
L_0046d7c6: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046d7cb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0046d807;
        }
L_0046d7e6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u))));
        if (CC_NE(cpu)) {
            goto L_0046d807;
        }
L_0046d7f7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu))));
        if (CC_NE(cpu)) {
            goto L_0046d807;
        }
L_0046d7fc: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d7feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d803u;
        fn_0046dd00(cpu, 0x0046dd00u);
        if (__builtin_expect(cpu->eip != 0x0046d803u, 0)) cpu_run_trampoline(cpu, 0x0046d803u);
L_0046d803: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d807: ;
        cpu->edx = (uint32_t)(0x46d820u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d80eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d813u;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x0046d813u, 0)) cpu_run_trampoline(cpu, 0x0046d813u);
L_0046d813: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046ea90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046ea90u: goto L_0046ea90;
        case 0x0046eaabu: goto L_0046eaab;
        case 0x0046eab5u: goto L_0046eab5;
        case 0x0046eac5u: goto L_0046eac5;
        case 0x0046eaccu: goto L_0046eacc;
        case 0x0046eadau: goto L_0046eada;
        case 0x0046eadfu: goto L_0046eadf;
        case 0x0046eae2u: goto L_0046eae2;
        case 0x0046eaebu: goto L_0046eaeb;
        case 0x0046eaf5u: goto L_0046eaf5;
        case 0x0046eaf7u: goto L_0046eaf7;
        case 0x0046eb02u: goto L_0046eb02;
        case 0x0046eb07u: goto L_0046eb07;
        case 0x0046eb0eu: goto L_0046eb0e;
        case 0x0046eb16u: goto L_0046eb16;
        case 0x0046eb28u: goto L_0046eb28;
        case 0x0046eb2fu: goto L_0046eb2f;
        case 0x0046eb36u: goto L_0046eb36;
        case 0x0046eb3fu: goto L_0046eb3f;
        case 0x0046eb47u: goto L_0046eb47;
        case 0x0046eb4au: goto L_0046eb4a;
        case 0x0046eb51u: goto L_0046eb51;
        case 0x0046eb53u: goto L_0046eb53;
        case 0x0046eb5cu: goto L_0046eb5c;
        case 0x0046eb5fu: goto L_0046eb5f;
        case 0x0046eb6du: goto L_0046eb6d;
        case 0x0046eb6fu: goto L_0046eb6f;
        default: cpu->eip = entry_eip; return;
    }
L_0046ea90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x551478u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551478u));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        if (CC_E(cpu)) {
            goto L_0046eb6f;
        }
L_0046eaab: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(0x80000000u);
L_0046eab5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b8ec4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046eae2;
        }
L_0046eac5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046eae2;
        }
L_0046eacc: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x0u))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_AE(cpu)) {
            goto L_0046eadf;
        }
L_0046eada: ;
        cpu->eax = (uint32_t)(0x1u);
L_0046eadf: ;
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->eax);
L_0046eae2: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x20u)), (uint32_t)(0x20000000u));
        if (CC_E(cpu)) {
            goto L_0046eaf7;
        }
L_0046eaeb: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x0046eaf0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046eaf5u;
        fn_0046e850(cpu, 0x0046e850u);
        if (__builtin_expect(cpu->eip != 0x0046eaf5u, 0)) cpu_run_trampoline(cpu, 0x0046eaf5u);
L_0046eaf5: ;
        goto L_0046eb5f;
L_0046eaf7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046eafdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046eb02u;
        fn_0046ea00(cpu, 0x0046ea00u);
        if (__builtin_expect(cpu->eip != 0x0046eb02u, 0)) cpu_run_trampoline(cpu, 0x0046eb02u);
L_0046eb02: ;
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046eb5f;
        }
L_0046eb07: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046eb28;
        }
L_0046eb0e: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0046eb28;
        }
L_0046eb16: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->ecx);
L_0046eb28: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046eb3f;
        }
L_0046eb2f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0046eb3f;
        }
L_0046eb36: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->eax = (uint32_t)((uint32_t)(~(cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046eb5f;
        }
L_0046eb3f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_0046eb53;
        }
L_0046eb47: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046eb5f;
        }
L_0046eb4a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046eb4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046eb51u;
        fn_00402900(cpu, 0x00402900u);
        if (__builtin_expect(cpu->eip != 0x0046eb51u, 0)) cpu_run_trampoline(cpu, 0x0046eb51u);
L_0046eb51: ;
        goto L_0046eb5f;
L_0046eb53: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046eb57u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046eb5cu;
        fn_00402910(cpu, 0x00402910u);
        if (__builtin_expect(cpu->eip != 0x0046eb5cu, 0)) cpu_run_trampoline(cpu, 0x0046eb5cu);
L_0046eb5c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0046eb5f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551478u));
        if (CC_NE(cpu)) {
            goto L_0046eab5;
        }
L_0046eb6d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0046eb6f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4b8ec4u)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046f8d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046f8d0u: goto L_0046f8d0;
        case 0x0046f8ebu: goto L_0046f8eb;
        case 0x0046f8f1u: goto L_0046f8f1;
        case 0x0046f8f8u: goto L_0046f8f8;
        case 0x0046f905u: goto L_0046f905;
        case 0x0046f914u: goto L_0046f914;
        case 0x0046f924u: goto L_0046f924;
        case 0x0046f931u: goto L_0046f931;
        case 0x0046f94cu: goto L_0046f94c;
        case 0x0046f952u: goto L_0046f952;
        case 0x0046f964u: goto L_0046f964;
        case 0x0046f975u: goto L_0046f975;
        default: cpu->eip = entry_eip; return;
    }
L_0046f8d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x324u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046f975;
        }
L_0046f8eb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046f8ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f8f1u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x0046f8f1u, 0)) cpu_run_trampoline(cpu, 0x0046f8f1u);
L_0046f8f1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046f975;
        }
L_0046f8f8: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffcdcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046f900u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f905u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0046f905u, 0)) cpu_run_trampoline(cpu, 0x0046f905u);
L_0046f905: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffcdcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0046f90fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f914u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x0046f914u, 0)) cpu_run_trampoline(cpu, 0x0046f914u);
L_0046f914: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->ebx = (uint32_t)((cpu->ebp + 0xfffffcdcu));
        if (CC_LE(cpu)) {
            goto L_0046f975;
        }
L_0046f924: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046f92cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f931u;
        fn_0046f980(cpu, 0x0046f980u);
        if (__builtin_expect(cpu->eip != 0x0046f931u, 0)) cpu_run_trampoline(cpu, 0x0046f931u);
L_0046f931: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046f947u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f94cu;
        fn_0046f7d0(cpu, 0x0046f7d0u);
        if (__builtin_expect(cpu->eip != 0x0046f94cu, 0)) cpu_run_trampoline(cpu, 0x0046f94cu);
L_0046f94c: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->ebx = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0046f975;
        }
L_0046f952: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u))));
        if (CC_A(cpu)) {
            goto L_0046f975;
        }
L_0046f964: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffcdcu));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x1u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0046f924;
        }
L_0046f975: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_00470a00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00470a00u: goto L_00470a00;
        case 0x00470a12u: goto L_00470a12;
        case 0x00470a23u: goto L_00470a23;
        case 0x00470a47u: goto L_00470a47;
        case 0x00470a4bu: goto L_00470a4b;
        case 0x00470a55u: goto L_00470a55;
        case 0x00470a61u: goto L_00470a61;
        case 0x00470a70u: goto L_00470a70;
        case 0x00470a75u: goto L_00470a75;
        case 0x00470aa2u: goto L_00470aa2;
        case 0x00470aacu: goto L_00470aac;
        default: cpu->eip = entry_eip; return;
    }
L_00470a00: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x164u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00470aac;
        }
L_00470a12: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00470a47;
        }
L_00470a23: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x16cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00470aac;
        }
L_00470a47: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00470a70;
        }
L_00470a4b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00470a70;
        }
L_00470a55: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00470a70;
        }
L_00470a61: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00470aac;
        }
L_00470a70: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00470aa2;
        }
L_00470a75: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x16cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00470aac;
        }
L_00470aa2: ;
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x470600u);
L_00470aac: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00471ff0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471ff0u: goto L_00471ff0;
        case 0x00472020u: goto L_00472020;
        case 0x0047202bu: goto L_0047202b;
        default: cpu->eip = entry_eip; return;
    }
L_00471ff0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x4312b0u);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x54ec80u)))));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x54ec84u)))));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0047202b;
        }
L_00472020: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edi);
L_0047202b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(0x100000u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472a70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00472a70u: goto L_00472a70;
        case 0x00472a84u: goto L_00472a84;
        case 0x00472a95u: goto L_00472a95;
        case 0x00472ab9u: goto L_00472ab9;
        case 0x00472abdu: goto L_00472abd;
        case 0x00472ac7u: goto L_00472ac7;
        case 0x00472ad3u: goto L_00472ad3;
        case 0x00472ae2u: goto L_00472ae2;
        case 0x00472ae7u: goto L_00472ae7;
        case 0x00472b14u: goto L_00472b14;
        case 0x00472b22u: goto L_00472b22;
        case 0x00472b26u: goto L_00472b26;
        case 0x00472b2eu: goto L_00472b2e;
        case 0x00472b3eu: goto L_00472b3e;
        case 0x00472b49u: goto L_00472b49;
        case 0x00472b52u: goto L_00472b52;
        case 0x00472b56u: goto L_00472b56;
        case 0x00472b5eu: goto L_00472b5e;
        case 0x00472b6eu: goto L_00472b6e;
        case 0x00472b79u: goto L_00472b79;
        case 0x00472b82u: goto L_00472b82;
        case 0x00472b96u: goto L_00472b96;
        case 0x00472bb3u: goto L_00472bb3;
        case 0x00472bceu: goto L_00472bce;
        case 0x00472bd8u: goto L_00472bd8;
        case 0x00472bedu: goto L_00472bed;
        case 0x00472c01u: goto L_00472c01;
        default: cpu->eip = entry_eip; return;
    }
L_00472a70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00472b22;
        }
L_00472a84: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00472ab9;
        }
L_00472a95: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00472b22;
        }
L_00472ab9: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00472ae2;
        }
L_00472abd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00472ae2;
        }
L_00472ac7: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00472ae2;
        }
L_00472ad3: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00472b22;
        }
L_00472ae2: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00472b14;
        }
L_00472ae7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00472b22;
        }
L_00472b14: ;
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x472a50u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00472b22: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00472b2e;
        }
L_00472b26: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        goto L_00472b52;
L_00472b2e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00472b49;
        }
L_00472b3e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_00472b52;
L_00472b49: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_00472b52: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00472b5e;
        }
L_00472b56: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00472b82;
L_00472b5e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00472b79;
        }
L_00472b6e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        goto L_00472b82;
L_00472b79: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_00472b82: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x00472b91u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00472b96u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00472b96u, 0)) cpu_run_trampoline(cpu, 0x00472b96u);
L_00472b96: ;
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x4u))));
        cpu->ecx = (uint32_t)((cpu->eax + 0x8u));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00472baeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00472bb3u;
        fn_0047e1c0(cpu, 0x0047e1c0u);
        if (__builtin_expect(cpu->eip != 0x00472bb3u, 0)) cpu_run_trampoline(cpu, 0x00472bb3u);
L_00472bb3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x00472bc9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00472bceu;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x00472bceu, 0)) cpu_run_trampoline(cpu, 0x00472bceu);
L_00472bce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00472c01;
        }
L_00472bd8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x00472be8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00472bedu;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x00472bedu, 0)) cpu_run_trampoline(cpu, 0x00472bedu);
L_00472bed: ;
        MEM32(cpu, (cpu->esi + 0x1a4u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x472c10u);
L_00472c01: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00474a30(CPU* cpu, uint32_t entry_eip) {
L_00474a30: ;
        MEM32(cpu, (cpu->ecx + 0x1a4u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x474a50u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00477100(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00477100u: goto L_00477100;
        case 0x00477139u: goto L_00477139;
        case 0x00477174u: goto L_00477174;
        case 0x004771b2u: goto L_004771b2;
        case 0x004771b5u: goto L_004771b5;
        case 0x004771c6u: goto L_004771c6;
        case 0x004771ccu: goto L_004771cc;
        case 0x004771d5u: goto L_004771d5;
        case 0x004771e7u: goto L_004771e7;
        case 0x00477219u: goto L_00477219;
        case 0x0047721eu: goto L_0047721e;
        case 0x00477222u: goto L_00477222;
        case 0x00477232u: goto L_00477232;
        case 0x00477244u: goto L_00477244;
        case 0x0047724eu: goto L_0047724e;
        case 0x00477259u: goto L_00477259;
        case 0x00477270u: goto L_00477270;
        case 0x0047729fu: goto L_0047729f;
        case 0x004772a7u: goto L_004772a7;
        case 0x004772b6u: goto L_004772b6;
        case 0x004772beu: goto L_004772be;
        case 0x004772cau: goto L_004772ca;
        case 0x004772d2u: goto L_004772d2;
        case 0x004772dau: goto L_004772da;
        case 0x004772f6u: goto L_004772f6;
        case 0x004772f9u: goto L_004772f9;
        case 0x00477308u: goto L_00477308;
        case 0x00477313u: goto L_00477313;
        case 0x00477316u: goto L_00477316;
        case 0x00477324u: goto L_00477324;
        case 0x00477336u: goto L_00477336;
        case 0x00477339u: goto L_00477339;
        case 0x00477348u: goto L_00477348;
        case 0x00477353u: goto L_00477353;
        case 0x00477356u: goto L_00477356;
        case 0x00477364u: goto L_00477364;
        case 0x00477369u: goto L_00477369;
        case 0x0047737bu: goto L_0047737b;
        case 0x00477386u: goto L_00477386;
        case 0x0047738eu: goto L_0047738e;
        case 0x004773c3u: goto L_004773c3;
        case 0x004773cbu: goto L_004773cb;
        case 0x004773dau: goto L_004773da;
        case 0x004773deu: goto L_004773de;
        case 0x004773e6u: goto L_004773e6;
        case 0x004773eau: goto L_004773ea;
        case 0x004773f2u: goto L_004773f2;
        case 0x00477413u: goto L_00477413;
        case 0x00477416u: goto L_00477416;
        case 0x00477424u: goto L_00477424;
        case 0x00477439u: goto L_00477439;
        case 0x0047743cu: goto L_0047743c;
        case 0x0047744au: goto L_0047744a;
        case 0x00477457u: goto L_00477457;
        case 0x00477465u: goto L_00477465;
        case 0x0047747bu: goto L_0047747b;
        case 0x00477491u: goto L_00477491;
        case 0x004774d2u: goto L_004774d2;
        case 0x004774d5u: goto L_004774d5;
        case 0x004774ecu: goto L_004774ec;
        case 0x00477523u: goto L_00477523;
        case 0x00477526u: goto L_00477526;
        case 0x0047753du: goto L_0047753d;
        default: cpu->eip = entry_eip; return;
    }
L_00477100: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529e0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5528e4u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (0x5529e0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552da4u)));
        MEM32(cpu, (0x55290cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x5528e4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0047753d;
        }
L_00477139: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x551e6cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x551e68u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529f8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5529dcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x551e78u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)((cpu->eax + 0x4u));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x55255cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)((cpu->esi + (cpu->edx * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552568u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004771b5;
        }
L_00477174: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529dcu)));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529dcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u) + 0x8u));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552a20u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->edx + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552568u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_00477174;
        }
L_004771b2: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_004771b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5418b0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00477369;
        }
L_004771c6: ;
        if (CC_LE(cpu)) {
            goto L_0047744a;
        }
L_004771cc: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_G(cpu)) {
            goto L_0047744a;
        }
L_004771d5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_0047744a;
        }
L_004771e7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x552570u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552d98u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)((cpu->edx + (cpu->ecx * 8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00477356;
        }
L_00477219: ;
        cpu->last_call_va = 0x00477219u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047721eu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0047721eu, 0)) cpu_run_trampoline(cpu, 0x0047721eu);
L_0047721e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00477232;
        }
L_00477222: ;
        op_test32(cpu, MEM32(cpu, (cpu->edi + 0x194u)), (uint32_t)(0x80000000u));
        if (CC_NE(cpu)) {
            goto L_00477356;
        }
L_00477232: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0xcu)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_00477270;
        }
L_00477244: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff8u)), (uint32_t)(0x2u));
        if (CC_LE(cpu)) {
            goto L_00477356;
        }
L_0047724e: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x7u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_LE(cpu)) {
            goto L_00477356;
        }
L_00477259: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x6u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529e0u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x7fu)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x30u));
        if (CC_GE(cpu)) {
            goto L_00477356;
        }
L_00477270: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x194u)));
        cpu->esi = (uint32_t)((cpu->ecx + cpu->ecx + 0xfffffffcu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551e68u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->edx + 0xfffffffcu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x551e6cu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004772a7;
        }
L_0047729f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529f4u)));
        goto L_004772b6;
L_004772a7: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x5528f0u))));
L_004772b6: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_00477356;
        }
L_004772be: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x5529dcu))));
        if (CC_GE(cpu)) {
            goto L_00477356;
        }
L_004772ca: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00477356;
        }
L_004772d2: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x552568u))));
        if (CC_GE(cpu)) {
            goto L_00477356;
        }
L_004772da: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x55255cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->eax * 2u)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        op_cmp16(cpu, BX(cpu), (uint16_t)(MEM16(cpu, (0x5528e8u))));
        if (CC_E(cpu)) {
            goto L_004772f9;
        }
L_004772f6: ;
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DX(cpu));
L_004772f9: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (0x5528e8u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax)), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_00477316;
        }
L_00477308: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x5529dcu)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00477316;
        }
L_00477313: ;
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DX(cpu));
L_00477316: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x552568u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        if (CC_E(cpu)) {
            goto L_00477356;
        }
L_00477324: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + (cpu->ebx * 2u) + 0xfffffffeu))));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u) + 0xfffffffeu));
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (0x5528e8u))));
        if (CC_E(cpu)) {
            goto L_00477339;
        }
L_00477336: ;
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DX(cpu));
L_00477339: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x5528e8u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax)), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00477356;
        }
L_00477348: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529dcu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00477356;
        }
L_00477353: ;
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DX(cpu));
L_00477356: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_004771e7;
        }
L_00477364: ;
        goto L_0047744a;
L_00477369: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_0047744a;
        }
L_0047737b: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x00477381u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00477386u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00477386u, 0)) cpu_run_trampoline(cpu, 0x00477386u);
L_00477386: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047743c;
        }
L_0047738e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x551e68u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((cpu->edx + cpu->edx + 0xfffffffcu));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x551e6cu)));
        cpu->edx = (uint32_t)((cpu->ecx + cpu->ecx + 0xfffffffcu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x194u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004773cb;
        }
L_004773c3: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529f4u)));
        goto L_004773da;
L_004773cb: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x5528f0u))));
L_004773da: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0047743c;
        }
L_004773de: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5529dcu))));
        if (CC_GE(cpu)) {
            goto L_0047743c;
        }
L_004773e6: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0047743c;
        }
L_004773ea: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x552568u))));
        if (CC_GE(cpu)) {
            goto L_0047743c;
        }
L_004773f2: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x55255cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->ecx * 2u)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(SI(cpu));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x5529dcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00477416;
        }
L_00477413: ;
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(SI(cpu));
L_00477416: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x552568u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        if (CC_E(cpu)) {
            goto L_0047743c;
        }
L_00477424: ;
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ebx * 2u) + 0xfffffffeu));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(SI(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529dcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0047743c;
        }
L_00477439: ;
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(SI(cpu));
L_0047743c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0047737b;
        }
L_0047744a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552904u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0047753d;
        }
L_00477457: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552908u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0047753d;
        }
L_00477465: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529ecu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5529dcu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_G(cpu)) {
            goto L_0047753d;
        }
L_0047747b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552568u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x552560u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_G(cpu)) {
            goto L_0047753d;
        }
L_00477491: ;
        cpu->esi = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x55255cu)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->edx));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db8u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529ecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552560u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u) + 0xfffffffeu));
        cpu->ecx = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004774ec;
        }
L_004774d2: ;
        cpu->edx = (uint32_t)((cpu->ebx + cpu->ebx));
L_004774d5: ;
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (0x5529e4u))));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(SI(cpu));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552560u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_004774d5;
        }
L_004774ec: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5529ecu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552db8u)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->edx));
        cpu->edx = (uint32_t)(0x2u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552560u)));
        cpu->ecx = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0047753d;
        }
L_00477523: ;
        cpu->edx = (uint32_t)((cpu->ebx + cpu->ebx));
L_00477526: ;
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (0x5529e4u))));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(SI(cpu));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x552560u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_00477526;
        }
L_0047753d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047cf50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047cf50u: goto L_0047cf50;
        case 0x0047cf56u: goto L_0047cf56;
        case 0x0047cf5bu: goto L_0047cf5b;
        case 0x0047cf60u: goto L_0047cf60;
        case 0x0047cf65u: goto L_0047cf65;
        case 0x0047cf6au: goto L_0047cf6a;
        case 0x0047cf6fu: goto L_0047cf6f;
        case 0x0047cf74u: goto L_0047cf74;
        case 0x0047cf79u: goto L_0047cf79;
        case 0x0047cf7eu: goto L_0047cf7e;
        case 0x0047cf83u: goto L_0047cf83;
        case 0x0047cf88u: goto L_0047cf88;
        case 0x0047cf8du: goto L_0047cf8d;
        case 0x0047cf92u: goto L_0047cf92;
        case 0x0047cf97u: goto L_0047cf97;
        case 0x0047cf9cu: goto L_0047cf9c;
        case 0x0047cfa1u: goto L_0047cfa1;
        case 0x0047cfa6u: goto L_0047cfa6;
        case 0x0047cfabu: goto L_0047cfab;
        case 0x0047cfb0u: goto L_0047cfb0;
        case 0x0047cfb5u: goto L_0047cfb5;
        case 0x0047cfbau: goto L_0047cfba;
        case 0x0047cfc1u: goto L_0047cfc1;
        case 0x0047cfccu: goto L_0047cfcc;
        case 0x0047cfd7u: goto L_0047cfd7;
        case 0x0047cfe5u: goto L_0047cfe5;
        case 0x0047cfeau: goto L_0047cfea;
        case 0x0047cff8u: goto L_0047cff8;
        case 0x0047cffdu: goto L_0047cffd;
        case 0x0047d008u: goto L_0047d008;
        case 0x0047d00au: goto L_0047d00a;
        case 0x0047d015u: goto L_0047d015;
        case 0x0047d020u: goto L_0047d020;
        case 0x0047d028u: goto L_0047d028;
        case 0x0047d032u: goto L_0047d032;
        case 0x0047d03cu: goto L_0047d03c;
        default: cpu->eip = entry_eip; return;
    }
L_0047cf50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047cf51u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cf56u;
        fn_0047e5c0(cpu, 0x0047e5c0u);
        if (__builtin_expect(cpu->eip != 0x0047cf56u, 0)) cpu_run_trampoline(cpu, 0x0047cf56u);
L_0047cf56: ;
        cpu->last_call_va = 0x0047cf56u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cf5bu;
        fn_0045e850(cpu, 0x0045e850u);
        if (__builtin_expect(cpu->eip != 0x0047cf5bu, 0)) cpu_run_trampoline(cpu, 0x0047cf5bu);
L_0047cf5b: ;
        cpu->last_call_va = 0x0047cf5bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cf60u;
        fn_0042d730(cpu, 0x0042d730u);
        if (__builtin_expect(cpu->eip != 0x0047cf60u, 0)) cpu_run_trampoline(cpu, 0x0047cf60u);
L_0047cf60: ;
        cpu->last_call_va = 0x0047cf60u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cf65u;
        fn_0043fce0(cpu, 0x0043fce0u);
        if (__builtin_expect(cpu->eip != 0x0047cf65u, 0)) cpu_run_trampoline(cpu, 0x0047cf65u);
L_0047cf65: ;
        cpu->last_call_va = 0x0047cf65u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cf6au;
        fn_0047b680(cpu, 0x0047b680u);
        if (__builtin_expect(cpu->eip != 0x0047cf6au, 0)) cpu_run_trampoline(cpu, 0x0047cf6au);
L_0047cf6a: ;
        cpu->last_call_va = 0x0047cf6au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cf6fu;
        fn_00463160(cpu, 0x00463160u);
        if (__builtin_expect(cpu->eip != 0x0047cf6fu, 0)) cpu_run_trampoline(cpu, 0x0047cf6fu);
L_0047cf6f: ;
        cpu->last_call_va = 0x0047cf6fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cf74u;
        fn_004030a0(cpu, 0x004030a0u);
        if (__builtin_expect(cpu->eip != 0x0047cf74u, 0)) cpu_run_trampoline(cpu, 0x0047cf74u);
L_0047cf74: ;
        cpu->last_call_va = 0x0047cf74u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cf79u;
        fn_00412f50(cpu, 0x00412f50u);
        if (__builtin_expect(cpu->eip != 0x0047cf79u, 0)) cpu_run_trampoline(cpu, 0x0047cf79u);
L_0047cf79: ;
        cpu->last_call_va = 0x0047cf79u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cf7eu;
        fn_004767f0(cpu, 0x004767f0u);
        if (__builtin_expect(cpu->eip != 0x0047cf7eu, 0)) cpu_run_trampoline(cpu, 0x0047cf7eu);
L_0047cf7e: ;
        cpu->last_call_va = 0x0047cf7eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cf83u;
        fn_00419750(cpu, 0x00419750u);
        if (__builtin_expect(cpu->eip != 0x0047cf83u, 0)) cpu_run_trampoline(cpu, 0x0047cf83u);
L_0047cf83: ;
        cpu->last_call_va = 0x0047cf83u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cf88u;
        fn_0041e8a0(cpu, 0x0041e8a0u);
        if (__builtin_expect(cpu->eip != 0x0047cf88u, 0)) cpu_run_trampoline(cpu, 0x0047cf88u);
L_0047cf88: ;
        cpu->last_call_va = 0x0047cf88u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cf8du;
        fn_0041e910(cpu, 0x0041e910u);
        if (__builtin_expect(cpu->eip != 0x0047cf8du, 0)) cpu_run_trampoline(cpu, 0x0047cf8du);
L_0047cf8d: ;
        cpu->last_call_va = 0x0047cf8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cf92u;
        fn_00463540(cpu, 0x00463540u);
        if (__builtin_expect(cpu->eip != 0x0047cf92u, 0)) cpu_run_trampoline(cpu, 0x0047cf92u);
L_0047cf92: ;
        cpu->last_call_va = 0x0047cf92u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cf97u;
        fn_00401340(cpu, 0x00401340u);
        if (__builtin_expect(cpu->eip != 0x0047cf97u, 0)) cpu_run_trampoline(cpu, 0x0047cf97u);
L_0047cf97: ;
        cpu->last_call_va = 0x0047cf97u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cf9cu;
        fn_0045dbe0(cpu, 0x0045dbe0u);
        if (__builtin_expect(cpu->eip != 0x0047cf9cu, 0)) cpu_run_trampoline(cpu, 0x0047cf9cu);
L_0047cf9c: ;
        cpu->last_call_va = 0x0047cf9cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cfa1u;
        fn_004727a0(cpu, 0x004727a0u);
        if (__builtin_expect(cpu->eip != 0x0047cfa1u, 0)) cpu_run_trampoline(cpu, 0x0047cfa1u);
L_0047cfa1: ;
        cpu->last_call_va = 0x0047cfa1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cfa6u;
        fn_0041a470(cpu, 0x0041a470u);
        if (__builtin_expect(cpu->eip != 0x0047cfa6u, 0)) cpu_run_trampoline(cpu, 0x0047cfa6u);
L_0047cfa6: ;
        cpu->last_call_va = 0x0047cfa6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cfabu;
        fn_00419820(cpu, 0x00419820u);
        if (__builtin_expect(cpu->eip != 0x0047cfabu, 0)) cpu_run_trampoline(cpu, 0x0047cfabu);
L_0047cfab: ;
        cpu->last_call_va = 0x0047cfabu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cfb0u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0047cfb0u, 0)) cpu_run_trampoline(cpu, 0x0047cfb0u);
L_0047cfb0: ;
        cpu->last_call_va = 0x0047cfb0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cfb5u;
        fn_0041d750(cpu, 0x0041d750u);
        if (__builtin_expect(cpu->eip != 0x0047cfb5u, 0)) cpu_run_trampoline(cpu, 0x0047cfb5u);
L_0047cfb5: ;
        cpu->esi = (uint32_t)(0x554b20u);
L_0047cfba: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x0047cfbcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cfc1u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0047cfc1u, 0)) cpu_run_trampoline(cpu, 0x0047cfc1u);
L_0047cfc1: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x18u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x554bf8u));
        if (CC_L(cpu)) {
            goto L_0047cfba;
        }
L_0047cfcc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5418a4u)));
        cpu->last_call_va = 0x0047cfd2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cfd7u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0047cfd7u, 0)) cpu_run_trampoline(cpu, 0x0047cfd7u);
L_0047cfd7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_0047cff8;
        }
L_0047cfe5: ;
        cpu->last_call_va = 0x0047cfe5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cfeau;
        fn_0047d050(cpu, 0x0047d050u);
        if (__builtin_expect(cpu->eip != 0x0047cfeau, 0)) cpu_run_trampoline(cpu, 0x0047cfeau);
L_0047cfea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0047cfe5;
        }
L_0047cff8: ;
        cpu->last_call_va = 0x0047cff8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cffdu;
        fn_0042dc60(cpu, 0x0042dc60u);
        if (__builtin_expect(cpu->eip != 0x0047cffdu, 0)) cpu_run_trampoline(cpu, 0x0047cffdu);
L_0047cffd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5546fcu)));
        cpu->last_call_va = 0x0047d003u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d008u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0047d008u, 0)) cpu_run_trampoline(cpu, 0x0047d008u);
L_0047d008: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0047d00a: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x553650u));
        cpu->last_call_va = 0x0047d010u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d015u;
        fn_004655d0(cpu, 0x004655d0u);
        if (__builtin_expect(cpu->eip != 0x0047d015u, 0)) cpu_run_trampoline(cpu, 0x0047d015u);
L_0047d015: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x554c68u));
        cpu->last_call_va = 0x0047d01bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d020u;
        fn_0043dcd0(cpu, 0x0043dcd0u);
        if (__builtin_expect(cpu->eip != 0x0047d020u, 0)) cpu_run_trampoline(cpu, 0x0047d020u);
L_0047d020: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xffffff80u));
        if (CC_GE(cpu)) {
            goto L_0047d00a;
        }
L_0047d028: ;
        cpu->ecx = (uint32_t)(0x554c78u);
        cpu->last_call_va = 0x0047d02du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d032u;
        fn_004655d0(cpu, 0x004655d0u);
        if (__builtin_expect(cpu->eip != 0x0047d032u, 0)) cpu_run_trampoline(cpu, 0x0047d032u);
L_0047d032: ;
        cpu->ecx = (uint32_t)(0x553ba8u);
        cpu->last_call_va = 0x0047d037u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d03cu;
        fn_0043dcd0(cpu, 0x0043dcd0u);
        if (__builtin_expect(cpu->eip != 0x0047d03cu, 0)) cpu_run_trampoline(cpu, 0x0047d03cu);
L_0047d03c: ;
        MEM32(cpu, (0x5550c0u)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047eb90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047eb90u: goto L_0047eb90;
        case 0x0047eba5u: goto L_0047eba5;
        case 0x0047ebb5u: goto L_0047ebb5;
        case 0x0047ebc1u: goto L_0047ebc1;
        case 0x0047ebccu: goto L_0047ebcc;
        case 0x0047ebf5u: goto L_0047ebf5;
        case 0x0047ebf9u: goto L_0047ebf9;
        case 0x0047ec11u: goto L_0047ec11;
        case 0x0047ec16u: goto L_0047ec16;
        case 0x0047ec22u: goto L_0047ec22;
        case 0x0047ec2bu: goto L_0047ec2b;
        case 0x0047ec2fu: goto L_0047ec2f;
        case 0x0047ec3bu: goto L_0047ec3b;
        case 0x0047ec60u: goto L_0047ec60;
        case 0x0047ec66u: goto L_0047ec66;
        case 0x0047ec70u: goto L_0047ec70;
        case 0x0047ec7cu: goto L_0047ec7c;
        case 0x0047eca1u: goto L_0047eca1;
        case 0x0047eca9u: goto L_0047eca9;
        case 0x0047ecadu: goto L_0047ecad;
        case 0x0047ecb4u: goto L_0047ecb4;
        case 0x0047ecbeu: goto L_0047ecbe;
        case 0x0047eccau: goto L_0047ecca;
        case 0x0047ecd5u: goto L_0047ecd5;
        case 0x0047ece1u: goto L_0047ece1;
        case 0x0047ecedu: goto L_0047eced;
        case 0x0047ecfbu: goto L_0047ecfb;
        case 0x0047ed02u: goto L_0047ed02;
        case 0x0047ed09u: goto L_0047ed09;
        case 0x0047ed0du: goto L_0047ed0d;
        case 0x0047ed16u: goto L_0047ed16;
        case 0x0047ed1au: goto L_0047ed1a;
        case 0x0047ed1cu: goto L_0047ed1c;
        case 0x0047ed22u: goto L_0047ed22;
        case 0x0047ed2fu: goto L_0047ed2f;
        case 0x0047ed42u: goto L_0047ed42;
        case 0x0047ed46u: goto L_0047ed46;
        case 0x0047ed6bu: goto L_0047ed6b;
        case 0x0047ed77u: goto L_0047ed77;
        case 0x0047ed7bu: goto L_0047ed7b;
        case 0x0047ed82u: goto L_0047ed82;
        case 0x0047ed8eu: goto L_0047ed8e;
        default: cpu->eip = entry_eip; return;
    }
L_0047eb90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0047ece1;
        }
L_0047eba5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4cb1e8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xbu));
        if (CC_L(cpu)) {
            goto L_0047ece1;
        }
L_0047ebb5: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xa8u));
        if (CC_G(cpu)) {
            goto L_0047ece1;
        }
L_0047ebc1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0047ece1;
        }
L_0047ebcc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x38u))));
        cpu->eax = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047ebf0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ebf5u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0047ebf5u, 0)) cpu_run_trampoline(cpu, 0x0047ebf5u);
L_0047ebf5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047ec22;
        }
L_0047ebf9: ;
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->ebx * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b20u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0047ed82;
        }
L_0047ec11: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0047ec22;
        }
L_0047ec16: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047ec22: ;
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047ec26u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ec2bu;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x0047ec2bu, 0)) cpu_run_trampoline(cpu, 0x0047ec2bu);
L_0047ec2b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047ec3b;
        }
L_0047ec2f: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047ec3b: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)((cpu->eax + 0x5535d0u));
        cpu->eax = (uint32_t)((cpu->eax + 0x554be8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x0047ec5bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ec60u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0047ec60u, 0)) cpu_run_trampoline(cpu, 0x0047ec60u);
L_0047ec60: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0047ec7c;
        }
L_0047ec66: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        cpu->last_call_va = 0x0047ec6bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ec70u;
        fn_0047eb80(cpu, 0x0047eb80u);
        if (__builtin_expect(cpu->eip != 0x0047ec70u, 0)) cpu_run_trampoline(cpu, 0x0047ec70u);
L_0047ec70: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047ec7c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->eax = (uint32_t)((cpu->edi + 0x20u));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x7cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x78u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edi + 0x30u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047ec9cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047eca1u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0047eca1u, 0)) cpu_run_trampoline(cpu, 0x0047eca1u);
L_0047eca1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->last_call_va = 0x0047eca4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047eca9u;
        fn_0047d4d0(cpu, 0x0047d4d0u);
        if (__builtin_expect(cpu->eip != 0x0047eca9u, 0)) cpu_run_trampoline(cpu, 0x0047eca9u);
L_0047eca9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047ecca;
        }
L_0047ecad: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047ecafu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ecb4u;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x0047ecb4u, 0)) cpu_run_trampoline(cpu, 0x0047ecb4u);
L_0047ecb4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        cpu->last_call_va = 0x0047ecb9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ecbeu;
        fn_0047eb80(cpu, 0x0047eb80u);
        if (__builtin_expect(cpu->eip != 0x0047ecbeu, 0)) cpu_run_trampoline(cpu, 0x0047ecbeu);
L_0047ecbe: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047ecca: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x10cu));
          cpu->last_call_va = 0x0047eccfu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ecd5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0047ecd5u, 0)) cpu_run_trampoline(cpu, 0x0047ecd5u); }
L_0047ecd5: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047ece1: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xa9u));
        if (CC_NE(cpu)) {
            goto L_0047ed8e;
        }
L_0047eced: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4cb1e8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0047ed1a;
        }
L_0047ecfb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047ed0d;
        }
L_0047ed02: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0047ed04u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ed09u;
        fn_0046e7e0(cpu, 0x0046e7e0u);
        if (__builtin_expect(cpu->eip != 0x0047ed09u, 0)) cpu_run_trampoline(cpu, 0x0047ed09u);
L_0047ed09: ;
        cpu->esi = (uint32_t)(cpu->eax);
        goto L_0047ed1c;
L_0047ed0d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0047ed11u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ed16u;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x0047ed16u, 0)) cpu_run_trampoline(cpu, 0x0047ed16u);
L_0047ed16: ;
        cpu->esi = (uint32_t)(cpu->eax);
        goto L_0047ed1c;
L_0047ed1a: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0047ed1c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0047ed82;
        }
L_0047ed22: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4cb1e8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0047ed82;
        }
L_0047ed2f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x554c78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x553ba8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047ed3du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ed42u;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x0047ed42u, 0)) cpu_run_trampoline(cpu, 0x0047ed42u);
L_0047ed42: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047ed77;
        }
L_0047ed46: ;
        MEM32(cpu, (cpu->eax + 0x7cu)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->edx = (uint32_t)((cpu->edi + 0x20u));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x78u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x30u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047ed66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ed6bu;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0047ed6bu, 0)) cpu_run_trampoline(cpu, 0x0047ed6bu);
L_0047ed6b: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047ed77: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0047ed82;
        }
L_0047ed7b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047ed7du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ed82u;
        fn_0046e850(cpu, 0x0046e850u);
        if (__builtin_expect(cpu->eip != 0x0047ed82u, 0)) cpu_run_trampoline(cpu, 0x0047ed82u);
L_0047ed82: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047ed8e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047f590(CPU* cpu, uint32_t entry_eip) {
L_0047f590: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4d7830u))) {
            case 0x0047efe0u: cpu->eip = 0x0047efe0u; fn_0047efe0(cpu, 0x0047efe0u); return;
            case 0x0047f0e0u: cpu->eip = 0x0047f0e0u; fn_0047f0e0(cpu, 0x0047f0e0u); return;
            case 0x0047f1e0u: cpu->eip = 0x0047f1e0u; fn_0047f1e0(cpu, 0x0047f1e0u); return;
            case 0x0047f2e0u: cpu->eip = 0x0047f2e0u; fn_0047f2e0(cpu, 0x0047f2e0u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4d7830u))); return;
        }
}

void fn_00481980(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00481980u: goto L_00481980;
        case 0x00481988u: goto L_00481988;
        case 0x0048198fu: goto L_0048198f;
        case 0x0048199eu: goto L_0048199e;
        case 0x004819a9u: goto L_004819a9;
        default: cpu->eip = entry_eip; return;
    }
L_00481980: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00481983u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481988u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x00481988u, 0)) cpu_run_trampoline(cpu, 0x00481988u);
L_00481988: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048198au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048198fu;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0048198fu, 0)) cpu_run_trampoline(cpu, 0x0048198fu);
L_0048198f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00481999u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048199eu;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x0048199eu, 0)) cpu_run_trampoline(cpu, 0x0048199eu);
L_0048199e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb0u));
          cpu->last_call_va = 0x004819a3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004819a9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004819a9u, 0)) cpu_run_trampoline(cpu, 0x004819a9u); }
L_004819a9: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004847d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004847d0u: goto L_004847d0;
        case 0x0048480fu: goto L_0048480f;
        case 0x00484819u: goto L_00484819;
        case 0x00484823u: goto L_00484823;
        case 0x00484831u: goto L_00484831;
        case 0x00484833u: goto L_00484833;
        case 0x00484838u: goto L_00484838;
        case 0x00484842u: goto L_00484842;
        case 0x00484847u: goto L_00484847;
        case 0x00484863u: goto L_00484863;
        case 0x00484871u: goto L_00484871;
        case 0x00484873u: goto L_00484873;
        case 0x00484878u: goto L_00484878;
        case 0x00484882u: goto L_00484882;
        case 0x00484887u: goto L_00484887;
        case 0x004848c6u: goto L_004848c6;
        case 0x004848d4u: goto L_004848d4;
        case 0x004848d6u: goto L_004848d6;
        case 0x004848ddu: goto L_004848dd;
        case 0x004848fau: goto L_004848fa;
        case 0x00484902u: goto L_00484902;
        case 0x00484909u: goto L_00484909;
        case 0x0048493fu: goto L_0048493f;
        case 0x00484958u: goto L_00484958;
        case 0x00484969u: goto L_00484969;
        case 0x00484980u: goto L_00484980;
        case 0x00484987u: goto L_00484987;
        default: cpu->eip = entry_eip; return;
    }
L_004847d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xccu)));
        MEM32(cpu, (cpu->ecx + 0x34u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048480au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048480fu;
        fn_0041e300(cpu, 0x0041e300u);
        if (__builtin_expect(cpu->eip != 0x0048480fu, 0)) cpu_run_trampoline(cpu, 0x0048480fu);
L_0048480f: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004848d6;
        }
L_00484819: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00484833;
        }
L_00484823: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048482cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484831u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00484831u, 0)) cpu_run_trampoline(cpu, 0x00484831u);
L_00484831: ;
        goto L_00484847;
L_00484833: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00484842;
        }
L_00484838: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00484847;
        }
L_00484842: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00484847: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00484873;
        }
L_00484863: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048486cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484871u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00484871u, 0)) cpu_run_trampoline(cpu, 0x00484871u);
L_00484871: ;
        goto L_00484887;
L_00484873: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00484882;
        }
L_00484878: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00484887;
        }
L_00484882: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00484887: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x1d8u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004848c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004848c6u;
        fn_0042aa80(cpu, 0x0042aa80u);
        if (__builtin_expect(cpu->eip != 0x004848c6u, 0)) cpu_run_trampoline(cpu, 0x004848c6u);
L_004848c6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004848cfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004848d4u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x004848d4u, 0)) cpu_run_trampoline(cpu, 0x004848d4u);
L_004848d4: ;
        goto L_004848dd;
L_004848d6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004848d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004848ddu;
        fn_0046ae70(cpu, 0x0046ae70u);
        if (__builtin_expect(cpu->eip != 0x004848ddu, 0)) cpu_run_trampoline(cpu, 0x004848ddu);
L_004848dd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(0xbfffffffu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00484902;
        }
L_004848fa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ecx)); MEM32(cpu, _a) = _v; }
L_00484902: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484904u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484909u;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x00484909u, 0)) cpu_run_trampoline(cpu, 0x00484909u);
L_00484909: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xacu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x204u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + 0x204u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x200u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x204u))));
        SET_DL(cpu, (uint8_t)(op_sub8(cpu, DL(cpu), (uint8_t)(AL(cpu)))));
        cpu->last_call_va = 0x0048493au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048493fu;
        fn_0042e600(cpu, 0x0042e600u);
        if (__builtin_expect(cpu->eip != 0x0048493fu, 0)) cpu_run_trampoline(cpu, 0x0048493fu);
L_0048493f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x174u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x17cu)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00484953u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484958u;
        fn_0046ce10(cpu, 0x0046ce10u);
        if (__builtin_expect(cpu->eip != 0x00484958u, 0)) cpu_run_trampoline(cpu, 0x00484958u);
L_00484958: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->esi + 0x1fcu)) = (uint32_t)(cpu->ebx);
        op_test8(cpu, AH(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00484980;
        }
L_00484969: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0xcu);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00484980: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484982u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484987u;
        fn_00468c30(cpu, 0x00468c30u);
        if (__builtin_expect(cpu->eip != 0x00484987u, 0)) cpu_run_trampoline(cpu, 0x00484987u);
L_00484987: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004868c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004868c0u: goto L_004868c0;
        case 0x004868d9u: goto L_004868d9;
        case 0x004868e0u: goto L_004868e0;
        case 0x004868feu: goto L_004868fe;
        case 0x00486916u: goto L_00486916;
        case 0x00486926u: goto L_00486926;
        case 0x0048692fu: goto L_0048692f;
        case 0x00486951u: goto L_00486951;
        case 0x00486960u: goto L_00486960;
        case 0x0048696fu: goto L_0048696f;
        case 0x00486976u: goto L_00486976;
        case 0x0048697bu: goto L_0048697b;
        case 0x0048699du: goto L_0048699d;
        case 0x004869acu: goto L_004869ac;
        case 0x004869b9u: goto L_004869b9;
        case 0x004869bbu: goto L_004869bb;
        case 0x004869c2u: goto L_004869c2;
        case 0x004869c7u: goto L_004869c7;
        case 0x004869d6u: goto L_004869d6;
        case 0x004869f7u: goto L_004869f7;
        case 0x00486a00u: goto L_00486a00;
        case 0x00486a05u: goto L_00486a05;
        case 0x00486a0cu: goto L_00486a0c;
        case 0x00486a17u: goto L_00486a17;
        default: cpu->eip = entry_eip; return;
    }
L_004868c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_00486a17;
        }
L_004868d9: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x486a1cu))) {
            case 0x004868e0u: goto L_004868e0;
            case 0x0048692fu: goto L_0048692f;
            case 0x0048697bu: goto L_0048697b;
            case 0x004869d6u: goto L_004869d6;
            case 0x00486a05u: goto L_00486a05;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x486a1cu))); return;
        }
L_004868e0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004869d6;
        }
L_004868fe: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004869d6;
        }
L_00486916: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->edx + 0x1cu))));
        if (CC_NE(cpu)) {
            goto L_004869c7;
        }
L_00486926: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->edx + 0x1eu))));
        goto L_004869b9;
L_0048692f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1eu))));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048694cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486951u;
        fn_0041d780(cpu, 0x0041d780u);
        if (__builtin_expect(cpu->eip != 0x00486951u, 0)) cpu_run_trampoline(cpu, 0x00486951u);
L_00486951: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        if (CC_NE(cpu)) {
            goto L_004869d6;
        }
L_00486960: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_NE(cpu)) {
            goto L_004869d6;
        }
L_0048696f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486971u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486976u;
        fn_00486730(cpu, 0x00486730u);
        if (__builtin_expect(cpu->eip != 0x00486976u, 0)) cpu_run_trampoline(cpu, 0x00486976u);
L_00486976: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048697b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1eu))));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486998u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048699du;
        fn_0041d780(cpu, 0x0041d780u);
        if (__builtin_expect(cpu->eip != 0x0048699du, 0)) cpu_run_trampoline(cpu, 0x0048699du);
L_0048699d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        if (CC_NE(cpu)) {
            goto L_004869c7;
        }
L_004869ac: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
L_004869b9: ;
        if (CC_NE(cpu)) {
            goto L_004869c7;
        }
L_004869bb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004869bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004869c2u;
        fn_00486730(cpu, 0x00486730u);
        if (__builtin_expect(cpu->eip != 0x004869c2u, 0)) cpu_run_trampoline(cpu, 0x004869c2u);
L_004869c2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004869c7: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4867f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004869d6: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00486a17;
        }
L_004869f7: ;
        cpu->edx = (uint32_t)(0x4867f0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004869feu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486a00u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00486a00u, 0)) cpu_run_trampoline(cpu, 0x00486a00u); }
L_00486a00: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00486a05: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486a07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486a0cu;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00486a0cu, 0)) cpu_run_trampoline(cpu, 0x00486a0cu);
L_00486a0c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xc8u));
          cpu->last_call_va = 0x00486a11u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486a17u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00486a17u, 0)) cpu_run_trampoline(cpu, 0x00486a17u); }
L_00486a17: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00488840(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00488840u: goto L_00488840;
        case 0x00488854u: goto L_00488854;
        case 0x00488862u: goto L_00488862;
        case 0x00488873u: goto L_00488873;
        case 0x00488882u: goto L_00488882;
        case 0x00488891u: goto L_00488891;
        case 0x004888a2u: goto L_004888a2;
        case 0x004888c6u: goto L_004888c6;
        case 0x004888cau: goto L_004888ca;
        case 0x004888d4u: goto L_004888d4;
        case 0x004888e0u: goto L_004888e0;
        case 0x004888efu: goto L_004888ef;
        case 0x004888f4u: goto L_004888f4;
        case 0x00488921u: goto L_00488921;
        case 0x00488930u: goto L_00488930;
        case 0x00488934u: goto L_00488934;
        case 0x0048893au: goto L_0048893a;
        case 0x00488942u: goto L_00488942;
        case 0x00488944u: goto L_00488944;
        case 0x00488948u: goto L_00488948;
        case 0x00488950u: goto L_00488950;
        case 0x00488952u: goto L_00488952;
        case 0x00488961u: goto L_00488961;
        case 0x0048896bu: goto L_0048896b;
        case 0x00488973u: goto L_00488973;
        case 0x00488975u: goto L_00488975;
        case 0x0048899bu: goto L_0048899b;
        case 0x004889a1u: goto L_004889a1;
        default: cpu->eip = entry_eip; return;
    }
L_00488840: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00488862;
        }
L_00488854: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00488873;
L_00488862: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048886eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488873u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00488873u, 0)) cpu_run_trampoline(cpu, 0x00488873u);
L_00488873: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048887du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488882u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x00488882u, 0)) cpu_run_trampoline(cpu, 0x00488882u);
L_00488882: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00488921;
        }
L_00488891: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004888c6;
        }
L_004888a2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00488921;
        }
L_004888c6: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004888ef;
        }
L_004888ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004888ef;
        }
L_004888d4: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004888ef;
        }
L_004888e0: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00488921;
        }
L_004888ef: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00488961;
        }
L_004888f4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00488961;
        }
L_00488921: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x174u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048892bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488930u;
        fn_0046a660(cpu, 0x0046a660u);
        if (__builtin_expect(cpu->eip != 0x00488930u, 0)) cpu_run_trampoline(cpu, 0x00488930u);
L_00488930: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00488961;
        }
L_00488934: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00488942;
        }
L_0048893a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00488944;
L_00488942: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_00488944: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00488950;
        }
L_00488948: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00488952;
L_00488950: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00488952: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x20cu))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u))));
        if (CC_L(cpu)) {
            goto L_004889a1;
        }
L_00488961: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00488973;
        }
L_0048896b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00488975;
L_00488973: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_00488975: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        SET_AL(cpu, (uint8_t)(op_neg8(cpu, AL(cpu))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(~(cpu->eax)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        MEM32(cpu, (cpu->esi + 0x17cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488996u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048899bu;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x0048899bu, 0)) cpu_run_trampoline(cpu, 0x0048899bu);
L_0048899b: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
L_004889a1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048a7c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048a7c0u: goto L_0048a7c0;
        case 0x0048a7d2u: goto L_0048a7d2;
        case 0x0048a7dbu: goto L_0048a7db;
        case 0x0048a7e2u: goto L_0048a7e2;
        case 0x0048a7f3u: goto L_0048a7f3;
        default: cpu->eip = entry_eip; return;
    }
L_0048a7c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x8000000u));
        if (CC_E(cpu)) {
            goto L_0048a7f3;
        }
L_0048a7d2: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x19cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0048a7f3;
        }
L_0048a7db: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048a7ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a7e2u;
        fn_0041eb50(cpu, 0x0041eb50u);
        if (__builtin_expect(cpu->eip != 0x0048a7e2u, 0)) cpu_run_trampoline(cpu, 0x0048a7e2u);
L_0048a7e2: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x48a530u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048a7f3: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048c380(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048c380u: goto L_0048c380;
        case 0x0048c398u: goto L_0048c398;
        case 0x0048c3a5u: goto L_0048c3a5;
        case 0x0048c3acu: goto L_0048c3ac;
        case 0x0048c3b4u: goto L_0048c3b4;
        case 0x0048c3b8u: goto L_0048c3b8;
        case 0x0048c3beu: goto L_0048c3be;
        case 0x0048c3c7u: goto L_0048c3c7;
        case 0x0048c3d7u: goto L_0048c3d7;
        case 0x0048c3ebu: goto L_0048c3eb;
        case 0x0048c408u: goto L_0048c408;
        case 0x0048c410u: goto L_0048c410;
        case 0x0048c421u: goto L_0048c421;
        case 0x0048c430u: goto L_0048c430;
        case 0x0048c441u: goto L_0048c441;
        case 0x0048c455u: goto L_0048c455;
        case 0x0048c45du: goto L_0048c45d;
        case 0x0048c46cu: goto L_0048c46c;
        case 0x0048c47du: goto L_0048c47d;
        case 0x0048c4a5u: goto L_0048c4a5;
        case 0x0048c4a8u: goto L_0048c4a8;
        case 0x0048c4acu: goto L_0048c4ac;
        case 0x0048c4b6u: goto L_0048c4b6;
        case 0x0048c4c2u: goto L_0048c4c2;
        case 0x0048c4d3u: goto L_0048c4d3;
        case 0x0048c4d8u: goto L_0048c4d8;
        case 0x0048c509u: goto L_0048c509;
        case 0x0048c517u: goto L_0048c517;
        case 0x0048c55fu: goto L_0048c55f;
        case 0x0048c577u: goto L_0048c577;
        case 0x0048c588u: goto L_0048c588;
        case 0x0048c5b0u: goto L_0048c5b0;
        case 0x0048c5b3u: goto L_0048c5b3;
        case 0x0048c5b7u: goto L_0048c5b7;
        case 0x0048c5c1u: goto L_0048c5c1;
        case 0x0048c5cdu: goto L_0048c5cd;
        case 0x0048c5deu: goto L_0048c5de;
        case 0x0048c5e3u: goto L_0048c5e3;
        case 0x0048c614u: goto L_0048c614;
        case 0x0048c61cu: goto L_0048c61c;
        case 0x0048c623u: goto L_0048c623;
        case 0x0048c62du: goto L_0048c62d;
        case 0x0048c631u: goto L_0048c631;
        case 0x0048c63bu: goto L_0048c63b;
        case 0x0048c646u: goto L_0048c646;
        case 0x0048c64fu: goto L_0048c64f;
        case 0x0048c66fu: goto L_0048c66f;
        case 0x0048c673u: goto L_0048c673;
        case 0x0048c67fu: goto L_0048c67f;
        case 0x0048c689u: goto L_0048c689;
        case 0x0048c69cu: goto L_0048c69c;
        case 0x0048c6afu: goto L_0048c6af;
        case 0x0048c6b3u: goto L_0048c6b3;
        case 0x0048c6b7u: goto L_0048c6b7;
        case 0x0048c6c1u: goto L_0048c6c1;
        case 0x0048c6c9u: goto L_0048c6c9;
        case 0x0048c6cfu: goto L_0048c6cf;
        case 0x0048c6d2u: goto L_0048c6d2;
        case 0x0048c6dau: goto L_0048c6da;
        case 0x0048c6e1u: goto L_0048c6e1;
        case 0x0048c6e5u: goto L_0048c6e5;
        case 0x0048c6efu: goto L_0048c6ef;
        case 0x0048c6f7u: goto L_0048c6f7;
        case 0x0048c6fdu: goto L_0048c6fd;
        case 0x0048c700u: goto L_0048c700;
        case 0x0048c717u: goto L_0048c717;
        case 0x0048c71bu: goto L_0048c71b;
        case 0x0048c725u: goto L_0048c725;
        case 0x0048c737u: goto L_0048c737;
        case 0x0048c740u: goto L_0048c740;
        case 0x0048c749u: goto L_0048c749;
        case 0x0048c74du: goto L_0048c74d;
        case 0x0048c757u: goto L_0048c757;
        case 0x0048c762u: goto L_0048c762;
        case 0x0048c76bu: goto L_0048c76b;
        case 0x0048c770u: goto L_0048c770;
        case 0x0048c785u: goto L_0048c785;
        case 0x0048c78fu: goto L_0048c78f;
        case 0x0048c7adu: goto L_0048c7ad;
        case 0x0048c7bbu: goto L_0048c7bb;
        case 0x0048c7c5u: goto L_0048c7c5;
        case 0x0048c7ccu: goto L_0048c7cc;
        case 0x0048c7eau: goto L_0048c7ea;
        case 0x0048c7f9u: goto L_0048c7f9;
        case 0x0048c80au: goto L_0048c80a;
        case 0x0048c832u: goto L_0048c832;
        case 0x0048c836u: goto L_0048c836;
        case 0x0048c840u: goto L_0048c840;
        case 0x0048c84cu: goto L_0048c84c;
        case 0x0048c85fu: goto L_0048c85f;
        case 0x0048c868u: goto L_0048c868;
        case 0x0048c899u: goto L_0048c899;
        case 0x0048c89eu: goto L_0048c89e;
        case 0x0048c8b8u: goto L_0048c8b8;
        case 0x0048c8c2u: goto L_0048c8c2;
        case 0x0048c8c7u: goto L_0048c8c7;
        case 0x0048c8d1u: goto L_0048c8d1;
        case 0x0048c8d6u: goto L_0048c8d6;
        case 0x0048c8d8u: goto L_0048c8d8;
        case 0x0048c8e8u: goto L_0048c8e8;
        case 0x0048c8f0u: goto L_0048c8f0;
        case 0x0048c8f9u: goto L_0048c8f9;
        case 0x0048c908u: goto L_0048c908;
        case 0x0048c919u: goto L_0048c919;
        case 0x0048c941u: goto L_0048c941;
        case 0x0048c945u: goto L_0048c945;
        case 0x0048c94fu: goto L_0048c94f;
        case 0x0048c95bu: goto L_0048c95b;
        case 0x0048c96eu: goto L_0048c96e;
        case 0x0048c973u: goto L_0048c973;
        case 0x0048c9a4u: goto L_0048c9a4;
        case 0x0048c9b1u: goto L_0048c9b1;
        case 0x0048c9bfu: goto L_0048c9bf;
        case 0x0048c9c6u: goto L_0048c9c6;
        case 0x0048c9dcu: goto L_0048c9dc;
        case 0x0048c9ebu: goto L_0048c9eb;
        case 0x0048c9fcu: goto L_0048c9fc;
        case 0x0048ca24u: goto L_0048ca24;
        case 0x0048ca28u: goto L_0048ca28;
        case 0x0048ca32u: goto L_0048ca32;
        case 0x0048ca3eu: goto L_0048ca3e;
        case 0x0048ca51u: goto L_0048ca51;
        case 0x0048ca5au: goto L_0048ca5a;
        case 0x0048ca8au: goto L_0048ca8a;
        case 0x0048ca97u: goto L_0048ca97;
        case 0x0048caabu: goto L_0048caab;
        case 0x0048cabau: goto L_0048caba;
        case 0x0048cacbu: goto L_0048cacb;
        case 0x0048caf3u: goto L_0048caf3;
        case 0x0048caf7u: goto L_0048caf7;
        case 0x0048cb01u: goto L_0048cb01;
        case 0x0048cb0du: goto L_0048cb0d;
        case 0x0048cb20u: goto L_0048cb20;
        case 0x0048cb25u: goto L_0048cb25;
        case 0x0048cb55u: goto L_0048cb55;
        case 0x0048cb5eu: goto L_0048cb5e;
        case 0x0048cb78u: goto L_0048cb78;
        case 0x0048cb82u: goto L_0048cb82;
        case 0x0048cb87u: goto L_0048cb87;
        case 0x0048cb91u: goto L_0048cb91;
        case 0x0048cb96u: goto L_0048cb96;
        case 0x0048cb98u: goto L_0048cb98;
        case 0x0048cba8u: goto L_0048cba8;
        case 0x0048cbaau: goto L_0048cbaa;
        case 0x0048cbb0u: goto L_0048cbb0;
        case 0x0048cbbeu: goto L_0048cbbe;
        case 0x0048cbc5u: goto L_0048cbc5;
        case 0x0048cbcau: goto L_0048cbca;
        case 0x0048cbf2u: goto L_0048cbf2;
        case 0x0048cbf6u: goto L_0048cbf6;
        case 0x0048cc00u: goto L_0048cc00;
        case 0x0048cc0cu: goto L_0048cc0c;
        case 0x0048cc1fu: goto L_0048cc1f;
        case 0x0048cc28u: goto L_0048cc28;
        case 0x0048cc59u: goto L_0048cc59;
        case 0x0048cc5eu: goto L_0048cc5e;
        case 0x0048cc6du: goto L_0048cc6d;
        case 0x0048cc7eu: goto L_0048cc7e;
        case 0x0048cca2u: goto L_0048cca2;
        case 0x0048cca6u: goto L_0048cca6;
        case 0x0048ccb0u: goto L_0048ccb0;
        case 0x0048ccbcu: goto L_0048ccbc;
        case 0x0048cccbu: goto L_0048cccb;
        case 0x0048ccd0u: goto L_0048ccd0;
        case 0x0048ccfdu: goto L_0048ccfd;
        case 0x0048cd0bu: goto L_0048cd0b;
        default: cpu->eip = entry_eip; return;
    }
L_0048c380: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_0048cd0b;
        }
L_0048c398: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048c3b8;
        }
L_0048c3a5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048c3b4;
        }
L_0048c3ac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048c3be;
L_0048c3b4: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_0048c3be;
L_0048c3b8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
L_0048c3be: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0048cd0b;
        }
L_0048c3c7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1e8u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048cd0b;
        }
L_0048c3d7: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebx + 0x214u))));
        if (CC_NE(cpu)) {
            goto L_0048cd0b;
        }
L_0048c3eb: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM8(cpu, (cpu->ebp + 0xffffffe8u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe8u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048c403u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048c408u;
        fn_0046cab0(cpu, 0x0046cab0u);
        if (__builtin_expect(cpu->eip != 0x0048c408u, 0)) cpu_run_trampoline(cpu, 0x0048c408u);
L_0048c408: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048cd0b;
        }
L_0048c410: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x18u));
        if (CC_A(cpu)) {
            goto L_0048cc5e;
        }
L_0048c421: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x48cd34u))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x48cd14u))) {
            case 0x0048c430u: goto L_0048c430;
            case 0x0048c623u: goto L_0048c623;
            case 0x0048c89eu: goto L_0048c89e;
            case 0x0048ca8au: goto L_0048ca8a;
            case 0x0048cc5eu: goto L_0048cc5e;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x48cd14u))); return;
        }
L_0048c430: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048cd0b;
        }
L_0048c441: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0048cd0b;
        }
L_0048c455: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048c55f;
        }
L_0048c45d: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048ccfd;
        }
L_0048c46c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048c4a8;
        }
L_0048c47d: ;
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
            goto L_0048ccfd;
        }
L_0048c4a5: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0048c4a8: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048c4d3;
        }
L_0048c4ac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048c4d3;
        }
L_0048c4b6: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048c4d3;
        }
L_0048c4c2: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu))));
        if (CC_E(cpu)) {
            goto L_0048ccfd;
        }
L_0048c4d3: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048c509;
        }
L_0048c4d8: ;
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
            goto L_0048ccfd;
        }
L_0048c509: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe8u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x184u));
        cpu->last_call_va = 0x0048c512u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048c517u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0048c517u, 0)) cpu_run_trampoline(cpu, 0x0048c517u);
L_0048c517: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1e8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x13cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1e8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->esi + 0x140u)) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1au);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048c55f: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x154u))));
        cpu->ecx = (uint32_t)((cpu->esi + 0x154u));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0048cd0b;
        }
L_0048c577: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048c5b3;
        }
L_0048c588: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x15cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x158u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0048cd0b;
        }
L_0048c5b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0048c5b3: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048c5de;
        }
L_0048c5b7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x158u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048c5de;
        }
L_0048c5c1: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048c5de;
        }
L_0048c5cd: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x15cu))));
        if (CC_E(cpu)) {
            goto L_0048cd0b;
        }
L_0048c5de: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048c614;
        }
L_0048c5e3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x15cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x158u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048cd0b;
        }
L_0048c614: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe8u));
        cpu->last_call_va = 0x0048c617u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048c61cu;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0048c61cu, 0)) cpu_run_trampoline(cpu, 0x0048c61cu);
L_0048c61c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048c623: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffe8u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048c631;
        }
L_0048c62d: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_0048c64f;
L_0048c631: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048c646;
        }
L_0048c63b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_0048c64f;
L_0048c646: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
L_0048c64f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffe8u))));
        if (CC_LE(cpu)) {
            goto L_0048c6af;
        }
L_0048c66f: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048c67f;
        }
L_0048c673: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        goto L_0048c6da;
L_0048c67f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048c69c;
        }
L_0048c689: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        goto L_0048c6da;
L_0048c69c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        goto L_0048c6da;
L_0048c6af: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048c6b7;
        }
L_0048c6b3: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_0048c6d2;
L_0048c6b7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048c6c9;
        }
L_0048c6c1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        goto L_0048c6cf;
L_0048c6c9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
L_0048c6cf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_0048c6d2: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0048c6da: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048c6e5;
        }
L_0048c6e1: ;
        cpu->edx = (uint32_t)(cpu->eax);
        goto L_0048c700;
L_0048c6e5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0048c6f7;
        }
L_0048c6ef: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        goto L_0048c6fd;
L_0048c6f7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
L_0048c6fd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
L_0048c700: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffe8u))));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0048c749;
        }
L_0048c717: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048c740;
        }
L_0048c71b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048c737;
        }
L_0048c725: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->edi);
        goto L_0048c770;
L_0048c737: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_0048c740: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->edi);
        goto L_0048c770;
L_0048c749: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048c76b;
        }
L_0048c74d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048c762;
        }
L_0048c757: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_0048c76b;
L_0048c762: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_0048c76b: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
L_0048c770: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x24u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xau)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0048c7ea;
        }
L_0048c785: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x19u));
        if (CC_E(cpu)) {
            goto L_0048c7ad;
        }
L_0048c78f: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM16(cpu, (cpu->esi + 0x216u)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x218u)) = (uint16_t)(AX(cpu));
L_0048c7ad: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe8u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x184u));
        cpu->last_call_va = 0x0048c7b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048c7bbu;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0048c7bbu, 0)) cpu_run_trampoline(cpu, 0x0048c7bbu);
L_0048c7bb: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x9u));
        if (CC_NE(cpu)) {
            goto L_0048c7cc;
        }
L_0048c7c5: ;
        { uint32_t _a = (cpu->esi + 0x2e9u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x4u)); MEM8(cpu, _a) = _v; }
L_0048c7cc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x18u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048c7ea: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x164u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048cd0b;
        }
L_0048c7f9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048c832;
        }
L_0048c80a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0048cd0b;
        }
L_0048c832: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048c85f;
        }
L_0048c836: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048c85f;
        }
L_0048c840: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048c85f;
        }
L_0048c84c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048cd0b;
        }
L_0048c85f: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048ccfd;
        }
L_0048c868: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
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
            goto L_0048cd0b;
        }
L_0048c899: ;
        goto L_0048ccfd;
L_0048c89e: ;
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(0x0u);
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048c8c7;
        }
L_0048c8b8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048c8d6;
        }
L_0048c8c2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048c8d8;
L_0048c8c7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048c8d6;
        }
L_0048c8d1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048c8d8;
L_0048c8d6: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048c8d8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe8u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048c8e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048c8e8u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x0048c8e8u, 0)) cpu_run_trampoline(cpu, 0x0048c8e8u);
L_0048c8e8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048cd0b;
        }
L_0048c8f0: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x64u)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0048c9dc;
        }
L_0048c8f9: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x164u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048cd0b;
        }
L_0048c908: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048c941;
        }
L_0048c919: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0048cd0b;
        }
L_0048c941: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048c96e;
        }
L_0048c945: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048c96e;
        }
L_0048c94f: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048c96e;
        }
L_0048c95b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048cd0b;
        }
L_0048c96e: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048c9a4;
        }
L_0048c973: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048cd0b;
        }
L_0048c9a4: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x194u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048cd0b;
        }
L_0048c9b1: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe8u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x0048c9bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048c9bfu;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0048c9bfu, 0)) cpu_run_trampoline(cpu, 0x0048c9bfu);
L_0048c9bf: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048c9c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048c9c6u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0048c9c6u, 0)) cpu_run_trampoline(cpu, 0x0048c9c6u);
L_0048c9c6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc0u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048c9dc: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x164u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048cd0b;
        }
L_0048c9eb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048ca24;
        }
L_0048c9fc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0048cd0b;
        }
L_0048ca24: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048ca51;
        }
L_0048ca28: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048ca51;
        }
L_0048ca32: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048ca51;
        }
L_0048ca3e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048cd0b;
        }
L_0048ca51: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048cbb0;
        }
L_0048ca5a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        goto L_0048cbaa;
L_0048ca8a: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x194u)), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0048cc5e;
        }
L_0048ca97: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x114u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048cd0b;
        }
L_0048caab: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x164u))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048cd0b;
        }
L_0048caba: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048caf3;
        }
L_0048cacb: ;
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
            goto L_0048cd0b;
        }
L_0048caf3: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048cb20;
        }
L_0048caf7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048cb20;
        }
L_0048cb01: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048cb20;
        }
L_0048cb0d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048cd0b;
        }
L_0048cb20: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048cb55;
        }
L_0048cb25: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x400u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048cd0b;
        }
L_0048cb55: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048cbc5;
        }
L_0048cb5e: ;
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(0x0u);
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048cb87;
        }
L_0048cb78: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048cb96;
        }
L_0048cb82: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048cb98;
L_0048cb87: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048cb96;
        }
L_0048cb91: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048cb98;
L_0048cb96: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048cb98: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe8u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048cba3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048cba8u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x0048cba8u, 0)) cpu_run_trampoline(cpu, 0x0048cba8u);
L_0048cba8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
L_0048cbaa: ;
        if (CC_NE(cpu)) {
            goto L_0048cd0b;
        }
L_0048cbb0: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe8u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x144u));
        cpu->last_call_va = 0x0048cbb9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048cbbeu;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0048cbbeu, 0)) cpu_run_trampoline(cpu, 0x0048cbbeu);
L_0048cbbe: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048cbc5: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048cbf2;
        }
L_0048cbca: ;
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
            goto L_0048cd0b;
        }
L_0048cbf2: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048cc1f;
        }
L_0048cbf6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048cc1f;
        }
L_0048cc00: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048cc1f;
        }
L_0048cc0c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048cd0b;
        }
L_0048cc1f: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048ccfd;
        }
L_0048cc28: ;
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
            goto L_0048cd0b;
        }
L_0048cc59: ;
        goto L_0048ccfd;
L_0048cc5e: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x164u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048cd0b;
        }
L_0048cc6d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048cca2;
        }
L_0048cc7e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0048cd0b;
        }
L_0048cca2: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048cccb;
        }
L_0048cca6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048cccb;
        }
L_0048ccb0: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048cccb;
        }
L_0048ccbc: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048cd0b;
        }
L_0048cccb: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048ccfd;
        }
L_0048ccd0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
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
            goto L_0048cd0b;
        }
L_0048ccfd: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe8u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x154u));
        cpu->last_call_va = 0x0048cd06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048cd0bu;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0048cd0bu, 0)) cpu_run_trampoline(cpu, 0x0048cd0bu);
L_0048cd0b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048e390(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048e390u: goto L_0048e390;
        case 0x0048e39au: goto L_0048e39a;
        case 0x0048e3b6u: goto L_0048e3b6;
        default: cpu->eip = entry_eip; return;
    }
L_0048e390: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x20u)), (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_0048e3b6;
        }
L_0048e39a: ;
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        MEM32(cpu, (cpu->eax + 0x38u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x3cu)) = (uint32_t)(0x48e3c0u);
L_0048e3b6: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048f8f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048f8f0u: goto L_0048f8f0;
        case 0x0048f8fau: goto L_0048f8fa;
        case 0x0048f906u: goto L_0048f906;
        default: cpu->eip = entry_eip; return;
    }
L_0048f8f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x1au))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048f906;
        }
L_0048f8fa: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->ecx + 0x3cu)) = (uint32_t)(0x48f910u);
        MEM8(cpu, (cpu->ecx + 0x1au)) = (uint8_t)(AL(cpu));
L_0048f906: ;
        cpu_jmp_indirect(cpu, MEM32(cpu, (cpu->ecx + 0x3cu))); return;
}

void fn_00490370(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00490370u: goto L_00490370;
        case 0x00490381u: goto L_00490381;
        case 0x0049038bu: goto L_0049038b;
        case 0x00490396u: goto L_00490396;
        case 0x0049039fu: goto L_0049039f;
        case 0x004903a9u: goto L_004903a9;
        case 0x004903aeu: goto L_004903ae;
        case 0x004903bbu: goto L_004903bb;
        case 0x004903c6u: goto L_004903c6;
        case 0x004903cfu: goto L_004903cf;
        case 0x004903f7u: goto L_004903f7;
        case 0x00490400u: goto L_00490400;
        case 0x00490409u: goto L_00490409;
        case 0x00490417u: goto L_00490417;
        case 0x0049041eu: goto L_0049041e;
        case 0x0049042eu: goto L_0049042e;
        default: cpu->eip = entry_eip; return;
    }
L_00490370: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        if (CC_NE(cpu)) {
            goto L_0049039f;
        }
L_00490381: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00490396;
        }
L_0049038b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_0049039f;
L_00490396: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_0049039f: ;
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004903ae;
        }
L_004903a9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        goto L_004903cf;
L_004903ae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004903c6;
        }
L_004903bb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_004903cf;
L_004903c6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_004903cf: ;
        MEM32(cpu, (cpu->edi + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->edi + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x80000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->last_call_va = 0x004903f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004903f7u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004903f7u, 0)) cpu_run_trampoline(cpu, 0x004903f7u);
L_004903f7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x3cu)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00490417;
        }
L_00490400: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x00490404u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490409u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00490409u, 0)) cpu_run_trampoline(cpu, 0x00490409u);
L_00490409: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x3cu)));
        cpu->last_call_va = 0x00490412u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490417u;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x00490417u, 0)) cpu_run_trampoline(cpu, 0x00490417u);
L_00490417: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00490419u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049041eu;
        fn_0046ba00(cpu, 0x0046ba00u);
        if (__builtin_expect(cpu->eip != 0x0049041eu, 0)) cpu_run_trampoline(cpu, 0x0049041eu);
L_0049041e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00490429u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049042eu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0049042eu, 0)) cpu_run_trampoline(cpu, 0x0049042eu);
L_0049042e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x490440u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491450(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491450u: goto L_00491450;
        case 0x0049145eu: goto L_0049145e;
        default: cpu->eip = entry_eip; return;
    }
L_00491450: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00491459u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049145eu;
        fn_00491470(cpu, 0x00491470u);
        if (__builtin_expect(cpu->eip != 0x0049145eu, 0)) cpu_run_trampoline(cpu, 0x0049145eu);
L_0049145e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492480(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492480u: goto L_00492480;
        case 0x00492491u: goto L_00492491;
        case 0x00492496u: goto L_00492496;
        case 0x004924a2u: goto L_004924a2;
        default: cpu->eip = entry_eip; return;
    }
L_00492480: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esp + 0x8u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004924a2;
        }
L_00492491: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_004924a2;
        }
L_00492496: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00492491;
        }
L_004924a2: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx)), (uint16_t)(DX(cpu)));
        SET_AL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049307a(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049307au: goto L_0049307a;
        case 0x0049308cu: goto L_0049308c;
        case 0x00493097u: goto L_00493097;
        case 0x0049309cu: goto L_0049309c;
        default: cpu->eip = entry_eip; return;
    }
L_0049307a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x4u)), (uint32_t)(0x492ff0u));
        if (CC_NE(cpu)) {
            goto L_0049309c;
        }
L_0049308c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x8u)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0049309c;
        }
L_00493097: ;
        cpu->eax = (uint32_t)(0x1u);
L_0049309c: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00494dc0(CPU* cpu, uint32_t entry_eip) {
L_00494dc0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->ecx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xfffffffcu))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00496c20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00496c20u: goto L_00496c20;
        case 0x00496c29u: goto L_00496c29;
        case 0x00496c35u: goto L_00496c35;
        case 0x00496c3bu: goto L_00496c3b;
        case 0x00496c5bu: goto L_00496c5b;
        default: cpu->eip = entry_eip; return;
    }
L_00496c20: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00496c5b;
        }
L_00496c29: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_00496c5b;
        }
L_00496c35: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00496c36u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496c3bu;
        fn_004954f0(cpu, 0x004954f0u);
        if (__builtin_expect(cpu->eip != 0x00496c3bu, 0)) cpu_run_trampoline(cpu, 0x00496c3bu);
L_00496c3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xeeu))));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0x0u);
L_00496c5b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00497f70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00497f70u: goto L_00497f70;
        case 0x00497f91u: goto L_00497f91;
        case 0x00497f9au: goto L_00497f9a;
        case 0x00497faau: goto L_00497faa;
        case 0x00497fb6u: goto L_00497fb6;
        case 0x00497fcbu: goto L_00497fcb;
        case 0x00497fd2u: goto L_00497fd2;
        case 0x00497fd4u: goto L_00497fd4;
        case 0x00497fdfu: goto L_00497fdf;
        case 0x00497fe5u: goto L_00497fe5;
        case 0x00497ff3u: goto L_00497ff3;
        case 0x00497ffau: goto L_00497ffa;
        case 0x00497ffeu: goto L_00497ffe;
        case 0x00498006u: goto L_00498006;
        case 0x0049800fu: goto L_0049800f;
        case 0x00498019u: goto L_00498019;
        case 0x00498021u: goto L_00498021;
        case 0x00498028u: goto L_00498028;
        case 0x00498035u: goto L_00498035;
        case 0x00498037u: goto L_00498037;
        case 0x00498044u: goto L_00498044;
        case 0x0049804du: goto L_0049804d;
        case 0x00498054u: goto L_00498054;
        case 0x0049805du: goto L_0049805d;
        case 0x0049806au: goto L_0049806a;
        case 0x00498070u: goto L_00498070;
        case 0x0049807eu: goto L_0049807e;
        case 0x00498085u: goto L_00498085;
        case 0x00498089u: goto L_00498089;
        case 0x0049808fu: goto L_0049808f;
        case 0x00498093u: goto L_00498093;
        case 0x0049809au: goto L_0049809a;
        case 0x004980a0u: goto L_004980a0;
        case 0x004980a7u: goto L_004980a7;
        case 0x004980b4u: goto L_004980b4;
        case 0x004980bdu: goto L_004980bd;
        case 0x004980bfu: goto L_004980bf;
        case 0x004980c6u: goto L_004980c6;
        case 0x004980dbu: goto L_004980db;
        default: cpu->eip = entry_eip; return;
    }
L_00497f70: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)((cpu->edi + 0xf8u));
        if (CC_B(cpu)) {
            goto L_00497fcb;
        }
L_00497f91: ;
        cpu->eax = (uint32_t)((cpu->ecx + cpu->edx));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(DL(cpu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_AE(cpu)) {
            goto L_00497faa;
        }
L_00497f9a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        goto L_00497fb6;
L_00497faa: ;
        cpu->edx = (uint32_t)((cpu->edi + 0x8u));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
L_00497fb6: ;
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ecx + 0x8u));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00497fcb: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00497fd4;
        }
L_00497fd2: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_00497fd4: ;
        cpu->eax = (uint32_t)((cpu->esi + cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        if (CC_AE(cpu)) {
            goto L_00498054;
        }
L_00497fdf: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00498021;
        }
L_00497fe5: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esi + 0x1u)), (uint8_t)(0x0u));
        cpu->eax = (uint32_t)((cpu->esi + 0x1u));
        cpu->ecx = (uint32_t)(0x1u);
        if (CC_NE(cpu)) {
            goto L_00497ffa;
        }
L_00497ff3: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00497ff3;
        }
L_00497ffa: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_AE(cpu)) {
            goto L_00498037;
        }
L_00497ffe: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_0049800f;
        }
L_00498006: ;
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebp);
        goto L_00498028;
L_0049800f: ;
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_B(cpu)) {
            goto L_004980db;
        }
L_00498019: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esi = (uint32_t)(cpu->eax);
        goto L_00498028;
L_00498021: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
L_00498028: ;
        cpu->ebp = (uint32_t)((cpu->esi + cpu->edx));
        cpu->eax = (uint32_t)((cpu->edi + 0xf8u));
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->eax));
        if (CC_B(cpu)) {
            goto L_00497fdf;
        }
L_00498035: ;
        goto L_00498054;
L_00498037: ;
        cpu->eax = (uint32_t)((cpu->esi + cpu->edx));
        cpu->ebx = (uint32_t)((cpu->edi + 0xf8u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_AE(cpu)) {
            goto L_0049804d;
        }
L_00498044: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ecx);
        goto L_004980c6;
L_0049804d: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x8u));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        goto L_004980bf;
L_00498054: ;
        cpu->ebp = (uint32_t)((cpu->edi + 0x8u));
        cpu->esi = (uint32_t)(cpu->ebp);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_004980db;
        }
L_0049805d: ;
        cpu->ecx = (uint32_t)((cpu->esi + cpu->edx));
        cpu->eax = (uint32_t)((cpu->edi + 0xf8u));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_004980db;
        }
L_0049806a: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00498093;
        }
L_00498070: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esi + 0x1u)), (uint8_t)(0x0u));
        cpu->eax = (uint32_t)((cpu->esi + 0x1u));
        cpu->ecx = (uint32_t)(0x1u);
        if (CC_NE(cpu)) {
            goto L_00498085;
        }
L_0049807e: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0049807e;
        }
L_00498085: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_AE(cpu)) {
            goto L_004980a7;
        }
L_00498089: ;
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_B(cpu)) {
            goto L_004980db;
        }
L_0049808f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        goto L_0049809a;
L_00498093: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
L_0049809a: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u))));
        if (CC_B(cpu)) {
            goto L_0049805d;
        }
L_004980a0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004980a7: ;
        cpu->eax = (uint32_t)((cpu->esi + cpu->edx));
        cpu->ebx = (uint32_t)((cpu->edi + 0xf8u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_AE(cpu)) {
            goto L_004980bd;
        }
L_004980b4: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ecx);
        goto L_004980c6;
L_004980bd: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ebp);
L_004980bf: ;
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(0x0u);
L_004980c6: ;
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x8u));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004980db: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498f37(CPU* cpu, uint32_t entry_eip) {
L_00498f37: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eip = 0x00498f3au; fn_00498ef0(cpu, 0x00498f3au); return;
}

void fn_0049a850(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049a850u: goto L_0049a850;
        case 0x0049a85eu: goto L_0049a85e;
        case 0x0049a86du: goto L_0049a86d;
        case 0x0049a874u: goto L_0049a874;
        case 0x0049a87bu: goto L_0049a87b;
        case 0x0049a885u: goto L_0049a885;
        case 0x0049a887u: goto L_0049a887;
        case 0x0049a896u: goto L_0049a896;
        case 0x0049a89fu: goto L_0049a89f;
        case 0x0049a8a6u: goto L_0049a8a6;
        case 0x0049a8afu: goto L_0049a8af;
        case 0x0049a8b6u: goto L_0049a8b6;
        default: cpu->eip = entry_eip; return;
    }
L_0049a850: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x556b6cu);
        { uint32_t _t = MEM32(cpu, (0x4ab0dcu));
          cpu->last_call_va = 0x0049a858u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a85eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049a85eu, 0)) cpu_run_trampoline(cpu, 0x0049a85eu); }
L_0049a85e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b68u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab0d8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049a885;
        }
L_0049a86d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x556b6cu);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0049a872u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a874u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049a874u, 0)) cpu_run_trampoline(cpu, 0x0049a874u); }
L_0049a874: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x13u);
        cpu->last_call_va = 0x0049a876u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a87bu;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x0049a87bu, 0)) cpu_run_trampoline(cpu, 0x0049a87bu);
L_0049a87b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(0x1u);
        goto L_0049a887;
L_0049a885: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0049a887: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049a891u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a896u;
        fn_0049a8c0(cpu, 0x0049a8c0u);
        if (__builtin_expect(cpu->eip != 0x0049a896u, 0)) cpu_run_trampoline(cpu, 0x0049a896u);
L_0049a896: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049a8af;
        }
L_0049a89f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x13u);
        cpu->last_call_va = 0x0049a8a1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a8a6u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049a8a6u, 0)) cpu_run_trampoline(cpu, 0x0049a8a6u);
L_0049a8a6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049a8af: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x556b6cu);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0049a8b4u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a8b6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049a8b6u, 0)) cpu_run_trampoline(cpu, 0x0049a8b6u); }
L_0049a8b6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049c400(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c400u: goto L_0049c400;
        case 0x0049c410u: goto L_0049c410;
        case 0x0049c41bu: goto L_0049c41b;
        default: cpu->eip = entry_eip; return;
    }
L_0049c400: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(0x3u);
L_0049c410: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0049c410;
        }
L_0049c41b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049dc80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049dc80u: goto L_0049dc80;
        case 0x0049dc96u: goto L_0049dc96;
        case 0x0049dc9eu: goto L_0049dc9e;
        case 0x0049dca4u: goto L_0049dca4;
        case 0x0049dcafu: goto L_0049dcaf;
        case 0x0049dcb9u: goto L_0049dcb9;
        case 0x0049dcd1u: goto L_0049dcd1;
        case 0x0049dcd9u: goto L_0049dcd9;
        case 0x0049dce1u: goto L_0049dce1;
        case 0x0049dce7u: goto L_0049dce7;
        case 0x0049dceeu: goto L_0049dcee;
        case 0x0049dcf4u: goto L_0049dcf4;
        case 0x0049dcf7u: goto L_0049dcf7;
        case 0x0049dd00u: goto L_0049dd00;
        case 0x0049dd19u: goto L_0049dd19;
        case 0x0049dd21u: goto L_0049dd21;
        case 0x0049dd34u: goto L_0049dd34;
        case 0x0049dd39u: goto L_0049dd39;
        case 0x0049dd52u: goto L_0049dd52;
        case 0x0049dd57u: goto L_0049dd57;
        case 0x0049dd5du: goto L_0049dd5d;
        case 0x0049dd66u: goto L_0049dd66;
        case 0x0049dd69u: goto L_0049dd69;
        case 0x0049dd79u: goto L_0049dd79;
        case 0x0049dd93u: goto L_0049dd93;
        case 0x0049dd96u: goto L_0049dd96;
        case 0x0049dd9au: goto L_0049dd9a;
        case 0x0049ddacu: goto L_0049ddac;
        case 0x0049ddb8u: goto L_0049ddb8;
        default: cpu->eip = entry_eip; return;
    }
L_0049dc80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x82u));
        if (CC_E(cpu)) {
            goto L_0049ddb8;
        }
L_0049dc96: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0049ddb8;
        }
L_0049dc9e: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0049dcb9;
        }
L_0049dca4: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_0049ddb8;
        }
L_0049dcaf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
L_0049dcb9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xefu))));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->ebx);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        op_test32(cpu, cpu->eax, (uint32_t)(0x10cu));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0049dcf7;
        }
L_0049dcd1: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4da210u));
        if (CC_E(cpu)) {
            goto L_0049dce1;
        }
L_0049dcd9: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4da230u));
        if (CC_NE(cpu)) {
            goto L_0049dcee;
        }
L_0049dce1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x0049dce2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049dce7u;
        fn_0049a360(cpu, 0x0049a360u);
        if (__builtin_expect(cpu->eip != 0x0049dce7u, 0)) cpu_run_trampoline(cpu, 0x0049dce7u);
L_0049dce7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049dcf7;
        }
L_0049dcee: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049dcefu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049dcf4u;
        fn_0049a300(cpu, 0x0049a300u);
        if (__builtin_expect(cpu->eip != 0x0049dcf4u, 0)) cpu_run_trampoline(cpu, 0x0049dcf4u);
L_0049dcf4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049dcf7: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0xcu)), (uint32_t)(0x108u));
        if (CC_E(cpu)) {
            goto L_0049dd79;
        }
L_0049dd00: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + 0x2u));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_0049dd34;
        }
L_0049dd19: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x0049dd1cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049dd21u;
        fn_00496c60(cpu, 0x00496c60u);
        if (__builtin_expect(cpu->eip != 0x0049dd21u, 0)) cpu_run_trampoline(cpu, 0x0049dd21u);
L_0049dd21: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->edx)) = (uint16_t)(BX(cpu));
        goto L_0049dd96;
L_0049dd34: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049dd52;
        }
L_0049dd39: ;
        cpu->edx = (uint32_t)(cpu->ebp);
        cpu->eax = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x556a60u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        goto L_0049dd57;
L_0049dd52: ;
        cpu->eax = (uint32_t)(0x4da040u);
L_0049dd57: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x4u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0049dd69;
        }
L_0049dd5d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x0049dd61u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049dd66u;
        fn_00499360(cpu, 0x00499360u);
        if (__builtin_expect(cpu->eip != 0x0049dd66u, 0)) cpu_run_trampoline(cpu, 0x0049dd66u);
L_0049dd66: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_0049dd69: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(BX(cpu));
        goto L_0049dd96;
L_0049dd79: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edi = (uint32_t)(0x2u);
        cpu->eax = (uint32_t)((cpu->esp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        MEM16(cpu, (cpu->esp + 0x20u)) = (uint16_t)(BX(cpu));
        cpu->last_call_va = 0x0049dd8eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049dd93u;
        fn_00496c60(cpu, 0x00496c60u);
        if (__builtin_expect(cpu->eip != 0x0049dd93u, 0)) cpu_run_trampoline(cpu, 0x0049dd93u);
L_0049dd93: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_0049dd96: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0049ddac;
        }
L_0049dd9a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0xffffu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049ddac: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049ddb8: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0xffffu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0230(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a0230u: goto L_004a0230;
        case 0x004a023bu: goto L_004a023b;
        case 0x004a024cu: goto L_004a024c;
        case 0x004a0255u: goto L_004a0255;
        case 0x004a027au: goto L_004a027a;
        default: cpu->eip = entry_eip; return;
    }
L_004a0230: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004a027a;
        }
L_004a023b: ;
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a0247u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a024cu;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x004a024cu, 0)) cpu_run_trampoline(cpu, 0x004a024cu);
L_004a024c: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004a027a;
        }
L_004a0255: ;
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a027a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a10cc(CPU* cpu, uint32_t entry_eip) {
L_004a10cc: ;
        cpu_jmp_indirect(cpu, MEM32(cpu, (0x4ab024u))); return;
}

void fn_004a19f8(CPU* cpu, uint32_t entry_eip) {
L_004a19f8: ;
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
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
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

void fn_004a244c(CPU* cpu, uint32_t entry_eip) {
L_004a244c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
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

void fn_004a2ef4(CPU* cpu, uint32_t entry_eip) {
L_004a2ef4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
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

void fn_004a39b9(CPU* cpu, uint32_t entry_eip) {
L_004a39b9: ;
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

void fn_004a4442(CPU* cpu, uint32_t entry_eip) {
L_004a4442: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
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

void fn_004a4e04(CPU* cpu, uint32_t entry_eip) {
L_004a4e04: ;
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

void fn_004a5dec(CPU* cpu, uint32_t entry_eip) {
L_004a5dec: ;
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
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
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

void fn_004a65ac(CPU* cpu, uint32_t entry_eip) {
L_004a65ac: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a6d74(CPU* cpu, uint32_t entry_eip) {
L_004a6d74: ;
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a7508(CPU* cpu, uint32_t entry_eip) {
L_004a7508: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a7ce4(CPU* cpu, uint32_t entry_eip) {
L_004a7ce4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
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

void fn_004a8323(CPU* cpu, uint32_t entry_eip) {
L_004a8323: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi))));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a8980(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a8980u: goto L_004a8980;
        case 0x004a89a0u: goto L_004a89a0;
        case 0x004a89acu: goto L_004a89ac;
        case 0x004a89cbu: goto L_004a89cb;
        default: cpu->eip = entry_eip; return;
    }
L_004a8980: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(0x4ac4acu);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a899bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a89a0u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x004a89a0u, 0)) cpu_run_trampoline(cpu, 0x004a89a0u);
L_004a89a0: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_004a89cb;
        }
L_004a89ac: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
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
L_004a89cb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004a9bb8(CPU* cpu, uint32_t entry_eip) {
L_004a9bb8: ;
        cpu->eax = (uint32_t)(0x4ac7f0u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9da0(CPU* cpu, uint32_t entry_eip) {
L_004a9da0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x0044c000u; fn_0044c000(cpu, 0x0044c000u); return;
}

void fn_004a9f7a(CPU* cpu, uint32_t entry_eip) {
L_004a9f7a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x1b8u)));
        cpu->eip = 0x0044c360u; fn_0044c360(cpu, 0x0044c360u); return;
}

void fn_004aa120(CPU* cpu, uint32_t entry_eip) {
L_004aa120: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x14u)));
        cpu->eip = 0x0044e8a0u; fn_004aa0f0(cpu, 0x0044e8a0u); return;
}

