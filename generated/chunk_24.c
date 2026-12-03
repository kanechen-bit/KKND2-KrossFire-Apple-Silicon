#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00402140(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402140u: goto L_00402140;
        case 0x00402154u: goto L_00402154;
        case 0x0040215eu: goto L_0040215e;
        case 0x00402163u: goto L_00402163;
        case 0x0040216au: goto L_0040216a;
        case 0x00402170u: goto L_00402170;
        case 0x00402186u: goto L_00402186;
        case 0x00402197u: goto L_00402197;
        case 0x0040219du: goto L_0040219d;
        case 0x004021a9u: goto L_004021a9;
        case 0x004021c1u: goto L_004021c1;
        case 0x004021c8u: goto L_004021c8;
        case 0x00402210u: goto L_00402210;
        case 0x0040222eu: goto L_0040222e;
        default: cpu->eip = entry_eip; return;
    }
L_00402140: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f0698u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test8(cpu, AL(cpu), (uint8_t)(0x7u));
        if (CC_NE(cpu)) {
            goto L_0040222e;
        }
L_00402154: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(0x4dfe40u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
L_0040215e: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004021a9;
        }
L_00402163: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(0x4dbc40u);
L_0040216a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040219d;
        }
L_00402170: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        if (CC_NE(cpu)) {
            goto L_0040219d;
        }
L_00402186: ;
        cpu->eax = (uint32_t)((cpu->esi + cpu->edx));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4dbe40u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x752fu));
        if (CC_E(cpu)) {
            goto L_004021c8;
        }
L_00402197: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0xffffu));
        if (CC_E(cpu)) {
            goto L_004021c8;
        }
L_0040219d: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4dbe40u));
        if (CC_L(cpu)) {
            goto L_0040216a;
        }
L_004021a9: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x80u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4dff40u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        if (CC_L(cpu)) {
            goto L_0040215e;
        }
L_004021c1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004021c8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4dbc40u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x4dfe40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->last_call_va = 0x0040220bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402210u;
        fn_00401c80(cpu, 0x00401c80u);
        if (__builtin_expect(cpu->eip != 0x00402210u, 0)) cpu_run_trampoline(cpu, 0x00402210u);
L_00402210: ;
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x7u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(0x10u);
        MEM16(cpu, ((cpu->ebx * 2u) + 0x4dbe40u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x00402229u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040222eu;
        fn_0046a9d0(cpu, 0x0046a9d0u);
        if (__builtin_expect(cpu->eip != 0x0040222eu, 0)) cpu_run_trampoline(cpu, 0x0040222eu);
L_0040222e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00402da0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402da0u: goto L_00402da0;
        case 0x00402dbcu: goto L_00402dbc;
        case 0x00402dc4u: goto L_00402dc4;
        case 0x00402dd0u: goto L_00402dd0;
        case 0x00402ddau: goto L_00402dda;
        case 0x00402de4u: goto L_00402de4;
        default: cpu->eip = entry_eip; return;
    }
L_00402da0: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(0x1u));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4ccb00u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x8u)), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00402dc4;
        }
L_00402dbc: ;
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffe000u)));
        goto L_00402dd0;
L_00402dc4: ;
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffe000u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x1000u)));
L_00402dd0: ;
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->esi);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xcu))));
        op_test8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00402de4;
        }
L_00402dda: ;
        { uint32_t _a = (cpu->ecx + 0x1cu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xffffe000u)); MEM32(cpu, _a) = _v; }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00402de4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x1000u)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00404750(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00404750u: goto L_00404750;
        case 0x0040476du: goto L_0040476d;
        case 0x00404774u: goto L_00404774;
        case 0x0040477du: goto L_0040477d;
        case 0x00404796u: goto L_00404796;
        case 0x004047a6u: goto L_004047a6;
        case 0x004047adu: goto L_004047ad;
        case 0x004047afu: goto L_004047af;
        case 0x004047b5u: goto L_004047b5;
        case 0x004047c6u: goto L_004047c6;
        case 0x004047cau: goto L_004047ca;
        case 0x004047dau: goto L_004047da;
        default: cpu->eip = entry_eip; return;
    }
L_00404750: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        MEM32(cpu, (cpu->ecx + 0x34u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00404768u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040476du;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x0040476du, 0)) cpu_run_trampoline(cpu, 0x0040476du);
L_0040476d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040476fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404774u;
        fn_00402f70(cpu, 0x00402f70u);
        if (__builtin_expect(cpu->eip != 0x00404774u, 0)) cpu_run_trampoline(cpu, 0x00404774u);
L_00404774: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x30au)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00404796;
        }
L_0040477d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x78u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x404aa0u);
        goto L_004047b5;
L_00404796: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x78u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004047af;
        }
L_004047a6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004047a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004047adu;
        fn_00402e00(cpu, 0x00402e00u);
        if (__builtin_expect(cpu->eip != 0x004047adu, 0)) cpu_run_trampoline(cpu, 0x004047adu);
L_004047ad: ;
        goto L_004047b5;
L_004047af: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->edx);
L_004047b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x004047c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004047c6u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x004047c6u, 0)) cpu_run_trampoline(cpu, 0x004047c6u);
L_004047c6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004047da;
        }
L_004047ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_004047da: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405ce0(CPU* cpu, uint32_t entry_eip) {
L_00405ce0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x3bu);
        cpu->eip = 0x00405a90u; fn_00405a90(cpu, 0x00405a90u); return;
}

void fn_004065f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004065f0u: goto L_004065f0;
        case 0x004065f9u: goto L_004065f9;
        case 0x004065fcu: goto L_004065fc;
        case 0x004065feu: goto L_004065fe;
        case 0x00406603u: goto L_00406603;
        case 0x0040660au: goto L_0040660a;
        case 0x00406611u: goto L_00406611;
        default: cpu->eip = entry_eip; return;
    }
L_004065f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x12u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004065fe;
        }
L_004065f9: ;
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x20u));
          cpu->last_call_va = 0x004065f9u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004065fcu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004065fcu, 0)) cpu_run_trampoline(cpu, 0x004065fcu); }
L_004065fc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004065fe: ;
        cpu->last_call_va = 0x004065feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406603u;
        fn_00405ac0(cpu, 0x00405ac0u);
        if (__builtin_expect(cpu->eip != 0x00406603u, 0)) cpu_run_trampoline(cpu, 0x00406603u);
L_00406603: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00406605u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040660au;
        fn_004209a0(cpu, 0x004209a0u);
        if (__builtin_expect(cpu->eip != 0x0040660au, 0)) cpu_run_trampoline(cpu, 0x0040660au);
L_0040660a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040660cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406611u;
        fn_00406160(cpu, 0x00406160u);
        if (__builtin_expect(cpu->eip != 0x00406611u, 0)) cpu_run_trampoline(cpu, 0x00406611u);
L_00406611: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00407610(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00407610u: goto L_00407610;
        case 0x00407619u: goto L_00407619;
        case 0x00407627u: goto L_00407627;
        case 0x0040762bu: goto L_0040762b;
        case 0x00407634u: goto L_00407634;
        case 0x0040763eu: goto L_0040763e;
        default: cpu->eip = entry_eip; return;
    }
L_00407610: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e0e20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040763e;
        }
L_00407619: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x16u))));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00407622u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407627u;
        fn_00405490(cpu, 0x00405490u);
        if (__builtin_expect(cpu->eip != 0x00407627u, 0)) cpu_run_trampoline(cpu, 0x00407627u);
L_00407627: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00407634;
        }
L_0040762b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e20u)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x20u));
          cpu->last_call_va = 0x00407631u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407634u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00407634u, 0)) cpu_run_trampoline(cpu, 0x00407634u); }
L_00407634: ;
        MEM32(cpu, (0x4e0e20u)) = (uint32_t)(0x0u);
L_0040763e: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00408390(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408390u: goto L_00408390;
        case 0x004083a5u: goto L_004083a5;
        case 0x004083adu: goto L_004083ad;
        case 0x004083b7u: goto L_004083b7;
        case 0x004083c7u: goto L_004083c7;
        case 0x004083d1u: goto L_004083d1;
        case 0x004083d7u: goto L_004083d7;
        case 0x004083e2u: goto L_004083e2;
        case 0x004083e7u: goto L_004083e7;
        case 0x004083efu: goto L_004083ef;
        case 0x004083f5u: goto L_004083f5;
        case 0x004083fcu: goto L_004083fc;
        case 0x00408405u: goto L_00408405;
        case 0x0040840bu: goto L_0040840b;
        case 0x00408412u: goto L_00408412;
        case 0x0040841eu: goto L_0040841e;
        case 0x00408428u: goto L_00408428;
        case 0x0040842eu: goto L_0040842e;
        case 0x00408439u: goto L_00408439;
        case 0x0040843eu: goto L_0040843e;
        case 0x00408446u: goto L_00408446;
        case 0x0040844cu: goto L_0040844c;
        case 0x00408453u: goto L_00408453;
        case 0x0040845cu: goto L_0040845c;
        default: cpu->eip = entry_eip; return;
    }
L_00408390: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040845c;
        }
L_004083a5: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->last_call_va = 0x004083a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004083adu;
        fn_00431920(cpu, 0x00431920u);
        if (__builtin_expect(cpu->eip != 0x004083adu, 0)) cpu_run_trampoline(cpu, 0x004083adu);
L_004083ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_0040840b;
        }
L_004083b7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0040845c;
        }
L_004083c7: ;
        cpu->edx = (uint32_t)(0x4e0e50u);
        cpu->edi = (uint32_t)(0x8000000u);
L_004083d1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004083e7;
        }
L_004083d7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x84u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x1cu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004083e7;
        }
L_004083e2: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004083f5;
        }
L_004083e7: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_004083d1;
        }
L_004083ef: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004083f5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040845c;
        }
L_004083fc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4e0e50u)));
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00408403u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408405u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00408405u, 0)) cpu_run_trampoline(cpu, 0x00408405u); }
L_00408405: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040840b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x400000u));
        if (CC_NE(cpu)) {
            goto L_0040845c;
        }
L_00408412: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0040845c;
        }
L_0040841e: ;
        cpu->edx = (uint32_t)(0x4e0e50u);
        cpu->edi = (uint32_t)(0x4000000u);
L_00408428: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040843e;
        }
L_0040842e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x84u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x1cu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040843e;
        }
L_00408439: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0040844c;
        }
L_0040843e: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_00408428;
        }
L_00408446: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040844c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040845c;
        }
L_00408453: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4e0e50u)));
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0040845au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040845cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0040845cu, 0)) cpu_run_trampoline(cpu, 0x0040845cu); }
L_0040845c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00409400(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00409400u: goto L_00409400;
        case 0x0040940du: goto L_0040940d;
        case 0x00409416u: goto L_00409416;
        case 0x00409421u: goto L_00409421;
        case 0x0040942cu: goto L_0040942c;
        case 0x00409434u: goto L_00409434;
        case 0x0040943eu: goto L_0040943e;
        case 0x00409446u: goto L_00409446;
        case 0x00409457u: goto L_00409457;
        case 0x0040947cu: goto L_0040947c;
        case 0x0040948cu: goto L_0040948c;
        case 0x00409494u: goto L_00409494;
        case 0x0040949eu: goto L_0040949e;
        case 0x004094a6u: goto L_004094a6;
        case 0x004094b7u: goto L_004094b7;
        case 0x004094d1u: goto L_004094d1;
        default: cpu->eip = entry_eip; return;
    }
L_00409400: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0040947c;
        }
L_0040940d: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        if (CC_NE(cpu)) {
            goto L_0040949e;
        }
L_00409416: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u))));
        if (CC_G(cpu)) {
            goto L_0040949e;
        }
L_00409421: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x8u)), (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00409434;
        }
L_0040942c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00409434: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00409446;
        }
L_0040943e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00409446: ;
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_004094d1;
        }
L_00409457: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x400000u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0040947c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00409494;
        }
L_0040948c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00409494: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_004094a6;
        }
L_0040949e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_004094a6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_004094d1;
        }
L_004094b7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(0x1000000u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->edx);
L_004094d1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0040af00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040af00u: goto L_0040af00;
        case 0x0040af69u: goto L_0040af69;
        case 0x0040af74u: goto L_0040af74;
        case 0x0040af8au: goto L_0040af8a;
        case 0x0040afdeu: goto L_0040afde;
        case 0x0040afe5u: goto L_0040afe5;
        case 0x0040afeau: goto L_0040afea;
        case 0x0040aff1u: goto L_0040aff1;
        case 0x0040affdu: goto L_0040affd;
        case 0x0040b019u: goto L_0040b019;
        case 0x0040b020u: goto L_0040b020;
        case 0x0040b025u: goto L_0040b025;
        case 0x0040b02cu: goto L_0040b02c;
        case 0x0040b038u: goto L_0040b038;
        case 0x0040b051u: goto L_0040b051;
        case 0x0040b056u: goto L_0040b056;
        case 0x0040b066u: goto L_0040b066;
        case 0x0040b072u: goto L_0040b072;
        case 0x0040b07cu: goto L_0040b07c;
        case 0x0040b093u: goto L_0040b093;
        case 0x0040b0a3u: goto L_0040b0a3;
        case 0x0040b0a9u: goto L_0040b0a9;
        case 0x0040b0b8u: goto L_0040b0b8;
        case 0x0040b0beu: goto L_0040b0be;
        default: cpu->eip = entry_eip; return;
    }
L_0040af00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x34u)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->esi + 0x8u));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x34u)));
        MEM32(cpu, (cpu->edx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x34u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x6cu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3b4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3b8u)));
        MEM32(cpu, (cpu->esi + 0x3b4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afbd0u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x3b8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)((cpu->esi + 0x340u));
        cpu->last_call_va = 0x0040af64u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040af69u;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x0040af69u, 0)) cpu_run_trampoline(cpu, 0x0040af69u);
L_0040af69: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_0040af74: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ecx + cpu->eax); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ebx + 0x14u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0040af74;
        }
L_0040af8a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->ecx * 4u) + 0x18u));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x2cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0040afe5;
        }
L_0040afde: ;
        cpu->eax = (uint32_t)(0x7u);
        goto L_0040affd;
L_0040afe5: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0040aff1;
        }
L_0040afea: ;
        cpu->eax = (uint32_t)(0x3u);
        goto L_0040affd;
L_0040aff1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5u)));
L_0040affd: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3bcu)));
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x3bcu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0040b020;
        }
L_0040b019: ;
        cpu->eax = (uint32_t)(0x7u);
        goto L_0040b038;
L_0040b020: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0040b02c;
        }
L_0040b025: ;
        cpu->eax = (uint32_t)(0x3u);
        goto L_0040b038;
L_0040b02c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5u)));
L_0040b038: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3c0u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x324u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->esi + 0x3c0u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0040b056;
        }
L_0040b051: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7u));
        if (CC_NE(cpu)) {
            goto L_0040b093;
        }
L_0040b056: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x334u)));
        cpu->edx = (uint32_t)((cpu->esi + 0x334u));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040b093;
        }
L_0040b066: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x3b0u)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040b093;
        }
L_0040b072: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0x10u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040b093;
        }
L_0040b07c: ;
        MEM32(cpu, (cpu->esi + 0x338u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0040b08eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040b093u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0040b093u, 0)) cpu_run_trampoline(cpu, 0x0040b093u);
L_0040b093: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3dcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0040b0a9;
        }
L_0040b0a3: ;
        MEM32(cpu, (cpu->esi + 0x3dcu)) = (uint32_t)(cpu->eax);
L_0040b0a9: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x2d4u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x3e0u))));
        if (CC_LE(cpu)) {
            goto L_0040b0be;
        }
L_0040b0b8: ;
        MEM32(cpu, (cpu->esi + 0x3e0u)) = (uint32_t)(cpu->eax);
L_0040b0be: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00410046(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00410046u: goto L_00410046;
        case 0x0041004fu: goto L_0041004f;
        case 0x00410056u: goto L_00410056;
        case 0x0041005du: goto L_0041005d;
        case 0x00410064u: goto L_00410064;
        case 0x00410077u: goto L_00410077;
        case 0x0041007eu: goto L_0041007e;
        case 0x00410089u: goto L_00410089;
        case 0x004100a3u: goto L_004100a3;
        case 0x004100a5u: goto L_004100a5;
        case 0x004100a8u: goto L_004100a8;
        case 0x004100b2u: goto L_004100b2;
        case 0x004100b7u: goto L_004100b7;
        case 0x004100bbu: goto L_004100bb;
        case 0x004100beu: goto L_004100be;
        case 0x004100d1u: goto L_004100d1;
        case 0x004100d6u: goto L_004100d6;
        case 0x0041012cu: goto L_0041012c;
        case 0x00410131u: goto L_00410131;
        case 0x00410136u: goto L_00410136;
        case 0x0041013bu: goto L_0041013b;
        case 0x00410175u: goto L_00410175;
        case 0x0041017au: goto L_0041017a;
        case 0x00410183u: goto L_00410183;
        case 0x0041018bu: goto L_0041018b;
        case 0x004101eau: goto L_004101ea;
        case 0x004101f1u: goto L_004101f1;
        case 0x004101fdu: goto L_004101fd;
        case 0x00410200u: goto L_00410200;
        case 0x0041021au: goto L_0041021a;
        case 0x0041021cu: goto L_0041021c;
        case 0x0041021fu: goto L_0041021f;
        case 0x0041022cu: goto L_0041022c;
        case 0x00410240u: goto L_00410240;
        case 0x00410247u: goto L_00410247;
        case 0x0041024cu: goto L_0041024c;
        case 0x00410250u: goto L_00410250;
        case 0x00410253u: goto L_00410253;
        case 0x00410266u: goto L_00410266;
        case 0x0041026bu: goto L_0041026b;
        case 0x00410279u: goto L_00410279;
        case 0x00410315u: goto L_00410315;
        case 0x00410321u: goto L_00410321;
        case 0x0041035cu: goto L_0041035c;
        case 0x0041036au: goto L_0041036a;
        case 0x0041037du: goto L_0041037d;
        case 0x004103a9u: goto L_004103a9;
        case 0x004103b2u: goto L_004103b2;
        case 0x004103bcu: goto L_004103bc;
        case 0x004103cau: goto L_004103ca;
        case 0x004103d3u: goto L_004103d3;
        case 0x004103dbu: goto L_004103db;
        case 0x004103e8u: goto L_004103e8;
        case 0x004103feu: goto L_004103fe;
        case 0x00410406u: goto L_00410406;
        case 0x00410451u: goto L_00410451;
        case 0x00410456u: goto L_00410456;
        case 0x0041045bu: goto L_0041045b;
        case 0x00410460u: goto L_00410460;
        case 0x0041046du: goto L_0041046d;
        case 0x00410471u: goto L_00410471;
        case 0x0041048cu: goto L_0041048c;
        case 0x00410490u: goto L_00410490;
        case 0x004104d7u: goto L_004104d7;
        case 0x004104e0u: goto L_004104e0;
        default: cpu->eip = entry_eip; return;
    }
L_00410046: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_0041037d;
        }
L_0041004f: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041017a;
        }
L_00410056: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            cpu->eip = 0x004104e3u; fn_00410032(cpu, 0x004104e3u); return;
        }
L_0041005d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410077;
        }
L_00410064: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041007e;
        }
L_00410077: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x0u);
L_0041007e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            cpu->eip = 0x004104e3u; fn_00410032(cpu, 0x004104e3u); return;
        }
L_00410089: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x204cu)));
        cpu->eax = (uint32_t)((cpu->esi + 0x2020u));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            cpu->eip = 0x004104e3u; fn_00410032(cpu, 0x004104e3u); return;
        }
L_004100a3: ;
        goto L_004100a8;
L_004100a5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_004100a8: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0x48u)), (uint16_t)(0x0u));
        if (CC_G(cpu)) {
            goto L_004100be;
        }
L_004100b2: ;
        cpu->last_call_va = 0x004100b2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004100b7u;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x004100b7u, 0)) cpu_run_trampoline(cpu, 0x004100b7u);
L_004100b7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004100d6;
        }
L_004100bb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_004100be: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x2020u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_004100a5;
        }
L_004100d1: ;
        cpu->eip = 0x004104e3u; fn_00410032(cpu, 0x004104e3u); return;
L_004100d6: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x4au))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x18u))));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4bb8f0u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4bb908u)));
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1au))));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        if (CC_GE(cpu)) {
            goto L_00410131;
        }
L_0041012c: ;
        cpu->edx = (uint32_t)(0x1u);
L_00410131: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xau));
        if (CC_GE(cpu)) {
            goto L_0041013b;
        }
L_00410136: ;
        cpu->ebx = (uint32_t)(0xau);
L_0041013b: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x48u));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        MEM32(cpu, (cpu->edi + 0x40u)) = (uint32_t)(cpu->ebx);
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(BX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x6u);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ebx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        op_idiv32(cpu, cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi + 0x44u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x44u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00410170u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410175u;
        fn_0043e9b0(cpu, 0x0043e9b0u);
        if (__builtin_expect(cpu->eip != 0x00410175u, 0)) cpu_run_trampoline(cpu, 0x00410175u);
L_00410175: ;
        goto L_004104e0;
L_0041017a: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x0041017eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410183u;
        fn_0047ea10(cpu, 0x0047ea10u);
        if (__builtin_expect(cpu->eip != 0x00410183u, 0)) cpu_run_trampoline(cpu, 0x00410183u);
L_00410183: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041037d;
        }
L_0041018b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x14u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x18u))));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4cca20u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x1au))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x7cu)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        if (CC_GE(cpu)) {
            goto L_004101f1;
        }
L_004101ea: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x1u);
L_004101f1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(0xau);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00410200;
        }
L_004101fd: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
L_00410200: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x1d04u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x1d30u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004104e0;
        }
L_0041021a: ;
        goto L_0041021f;
L_0041021c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0041021f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x78u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00410253;
        }
L_0041022c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        SET_AX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + 0x4e36c8u)))));
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + 0x4au)), (uint16_t)(AX(cpu)));
        if (CC_L(cpu)) {
            goto L_00410253;
        }
L_00410240: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + 0x48u)), (uint16_t)(0x0u));
        if (CC_G(cpu)) {
            goto L_00410253;
        }
L_00410247: ;
        cpu->last_call_va = 0x00410247u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041024cu;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x0041024cu, 0)) cpu_run_trampoline(cpu, 0x0041024cu);
L_0041024c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041026b;
        }
L_00410250: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00410253: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x1d04u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0041021c;
        }
L_00410266: ;
        goto L_004104e0;
L_0041026b: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00410315;
        }
L_00410279: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(((cpu->edi * 8u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x4af38eu))));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x18u))));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x4af390u))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1au))));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x55555556u);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x85u)));
        op_imul32_1(cpu, cpu->edx);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        SET_DH(cpu, (uint8_t)(op_or8(cpu, DH(cpu), (uint8_t)(0x2u))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x6u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebx + 0x3cu)) = (uint32_t)(cpu->edx);
        goto L_00410321;
L_00410315: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebx + 0x3cu)) = (uint32_t)(cpu->edx);
L_00410321: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)((cpu->ebx + 0x48u));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        MEM32(cpu, (cpu->ebx + 0x40u)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        op_idiv32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebx + 0x44u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x44u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00410357u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041035cu;
        fn_0043e9b0(cpu, 0x0043e9b0u);
        if (__builtin_expect(cpu->eip != 0x0041035cu, 0)) cpu_run_trampoline(cpu, 0x0041035cu);
L_0041035c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax))));
        if (CC_NE(cpu)) {
            goto L_004104e0;
        }
L_0041036a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfcu)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->esi + 0xfcu)) = (uint32_t)(cpu->eax);
        goto L_004104e0;
L_0041037d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x14u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4cca20u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x551b30u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            cpu->eip = 0x004104e3u; fn_00410032(cpu, 0x004104e3u); return;
        }
L_004103a9: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x4858u)), (uint32_t)(0xau));
        if (CC_GE(cpu)) {
            goto L_004103bc;
        }
L_004103b2: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x8u)), (uint32_t)(0x50u));
        if (CC_LE(cpu)) {
            cpu->eip = 0x004104e3u; fn_00410032(cpu, 0x004104e3u); return;
        }
L_004103bc: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x4910u)), (uint16_t)(0x0u));
        if (CC_G(cpu)) {
            cpu->eip = 0x004104e3u; fn_00410032(cpu, 0x004104e3u); return;
        }
L_004103ca: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x004103ceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004103d3u;
        fn_0047ea10(cpu, 0x0047ea10u);
        if (__builtin_expect(cpu->eip != 0x004103d3u, 0)) cpu_run_trampoline(cpu, 0x004103d3u);
L_004103d3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            cpu->eip = 0x004104e3u; fn_00410032(cpu, 0x004104e3u); return;
        }
L_004103db: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0xfcu)), (uint8_t)(0x20u));
        if (CC_NE(cpu)) {
            cpu->eip = 0x004104e3u; fn_00410032(cpu, 0x004104e3u); return;
        }
L_004103e8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffe8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x14u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004103f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004103feu;
        fn_0040ab00(cpu, 0x0040ab00u);
        if (__builtin_expect(cpu->eip != 0x004103feu, 0)) cpu_run_trampoline(cpu, 0x004103feu);
L_004103fe: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            cpu->eip = 0x004104e3u; fn_00410032(cpu, 0x004104e3u); return;
        }
L_00410406: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x18u))));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x7cu)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(cpu->edx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1au))));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        op_imul32_1(cpu, cpu->edi);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x1u));
        if (CC_GE(cpu)) {
            goto L_00410456;
        }
L_00410451: ;
        cpu->edi = (uint32_t)(0x1u);
L_00410456: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xau));
        if (CC_GE(cpu)) {
            goto L_00410460;
        }
L_0041045b: ;
        cpu->ebx = (uint32_t)(0xau);
L_00410460: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->last_call_va = 0x00410468u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041046du;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x0041046du, 0)) cpu_run_trampoline(cpu, 0x0041046du);
L_0041046d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004104e0;
        }
L_00410471: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->last_call_va = 0x00410487u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041048cu;
        fn_0047db70(cpu, 0x0047db70u);
        if (__builtin_expect(cpu->eip != 0x0041048cu, 0)) cpu_run_trampoline(cpu, 0x0041048cu);
L_0041048c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004104e0;
        }
L_00410490: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x74u)));
        cpu->edi = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x4914u)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x1u)));
        op_idiv32(cpu, cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x4910u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(BX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        MEM16(cpu, (cpu->esi + 0x490eu)) = (uint16_t)(BX(cpu));
        MEM16(cpu, (cpu->esi + 0x4912u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004104d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004104d7u;
        fn_0043e9b0(cpu, 0x0043e9b0u);
        if (__builtin_expect(cpu->eip != 0x004104d7u, 0)) cpu_run_trampoline(cpu, 0x004104d7u);
L_004104d7: ;
        MEM16(cpu, (cpu->esi + 0x490cu)) = (uint16_t)(0x0u);
L_004104e0: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eip = 0x004104e3u; fn_00410032(cpu, 0x004104e3u); return;
}

void fn_004114c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004114c0u: goto L_004114c0;
        case 0x004114d7u: goto L_004114d7;
        case 0x004114e1u: goto L_004114e1;
        case 0x004114e6u: goto L_004114e6;
        case 0x004114e9u: goto L_004114e9;
        case 0x004114f3u: goto L_004114f3;
        case 0x004114fau: goto L_004114fa;
        case 0x00411508u: goto L_00411508;
        case 0x0041150cu: goto L_0041150c;
        case 0x00411519u: goto L_00411519;
        case 0x00411520u: goto L_00411520;
        case 0x0041153au: goto L_0041153a;
        case 0x0041153eu: goto L_0041153e;
        case 0x0041154bu: goto L_0041154b;
        case 0x00411552u: goto L_00411552;
        case 0x00411557u: goto L_00411557;
        default: cpu->eip = entry_eip; return;
    }
L_004114c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00411557;
        }
L_004114d7: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x3cu)));
        if (CC_E(cpu)) {
            goto L_00411552;
        }
L_004114e1: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x11u)));
        if (CC_E(cpu)) {
            goto L_00411520;
        }
L_004114e6: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_E(cpu)) {
            goto L_004114fa;
        }
L_004114e9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004114eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004114f3u;
        fn_00403960(cpu, 0x00403960u);
        if (__builtin_expect(cpu->eip != 0x004114f3u, 0)) cpu_run_trampoline(cpu, 0x004114f3u);
L_004114f3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004114fa: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x3cu)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x00411503u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411508u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00411508u, 0)) cpu_run_trampoline(cpu, 0x00411508u);
L_00411508: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00411557;
        }
L_0041150c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_DL(cpu, (uint8_t)(op_xor8(cpu, DL(cpu), (uint8_t)(DL(cpu)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x6cu)));
        cpu->last_call_va = 0x00411514u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411519u;
        fn_0047f4c0(cpu, 0x0047f4c0u);
        if (__builtin_expect(cpu->eip != 0x00411519u, 0)) cpu_run_trampoline(cpu, 0x00411519u);
L_00411519: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00411520: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x3cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM32(cpu, (cpu->eax + 0x68u)) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x00411535u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041153au;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0041153au, 0)) cpu_run_trampoline(cpu, 0x0041153au);
L_0041153a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00411557;
        }
L_0041153e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_DL(cpu, (uint8_t)(0x1u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x6cu)));
        cpu->last_call_va = 0x00411546u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041154bu;
        fn_0047f4c0(cpu, 0x0047f4c0u);
        if (__builtin_expect(cpu->eip != 0x0041154bu, 0)) cpu_run_trampoline(cpu, 0x0041154bu);
L_0041154b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00411552: ;
        cpu->last_call_va = 0x00411552u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411557u;
        fn_00411560(cpu, 0x00411560u);
        if (__builtin_expect(cpu->eip != 0x00411557u, 0)) cpu_run_trampoline(cpu, 0x00411557u);
L_00411557: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_004175b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004175b0u: goto L_004175b0;
        case 0x004175c6u: goto L_004175c6;
        case 0x004175cfu: goto L_004175cf;
        case 0x004175e3u: goto L_004175e3;
        case 0x004175f4u: goto L_004175f4;
        case 0x004175f7u: goto L_004175f7;
        case 0x00417617u: goto L_00417617;
        case 0x0041761eu: goto L_0041761e;
        case 0x00417626u: goto L_00417626;
        case 0x0041762du: goto L_0041762d;
        case 0x00417639u: goto L_00417639;
        case 0x00417641u: goto L_00417641;
        case 0x00417651u: goto L_00417651;
        case 0x00417662u: goto L_00417662;
        case 0x00417665u: goto L_00417665;
        case 0x00417675u: goto L_00417675;
        case 0x00417689u: goto L_00417689;
        default: cpu->eip = entry_eip; return;
    }
L_004175b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x44u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x4e36c8u))));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_004175f7;
        }
L_004175c6: ;
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0xfcu)), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_004175f7;
        }
L_004175cf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x48d0u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00417689;
        }
L_004175e3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x48dcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x3u)));
        cpu->last_call_va = 0x004175efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004175f4u;
        fn_0040ff00(cpu, 0x0040ff00u);
        if (__builtin_expect(cpu->eip != 0x004175f4u, 0)) cpu_run_trampoline(cpu, 0x004175f4u);
L_004175f4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004175f7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x48u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4cca20u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test32(cpu, cpu->esi, (uint32_t)(0x400u));
        if (CC_E(cpu)) {
            goto L_0041761e;
        }
L_00417617: ;
        cpu->eax = (uint32_t)(0x7u);
        goto L_00417639;
L_0041761e: ;
        op_test32(cpu, cpu->esi, (uint32_t)(0x4000u));
        if (CC_E(cpu)) {
            goto L_0041762d;
        }
L_00417626: ;
        cpu->eax = (uint32_t)(0x3u);
        goto L_00417639;
L_0041762d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5u)));
L_00417639: ;
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0x48e4u)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00417665;
        }
L_00417641: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x48c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00417665;
        }
L_00417651: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x48dcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x3u)));
        cpu->last_call_va = 0x0041765du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417662u;
        fn_0040ff00(cpu, 0x0040ff00u);
        if (__builtin_expect(cpu->eip != 0x00417662u, 0)) cpu_run_trampoline(cpu, 0x00417662u);
L_00417662: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00417665: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xccu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x48ccu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00417689;
        }
L_00417675: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x48dcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x3u)));
        cpu->last_call_va = 0x00417684u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417689u;
        fn_0040ff00(cpu, 0x0040ff00u);
        if (__builtin_expect(cpu->eip != 0x00417689u, 0)) cpu_run_trampoline(cpu, 0x00417689u);
L_00417689: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041a1d0(CPU* cpu, uint32_t entry_eip) {
L_0041a1d0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x6u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041c130(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041c130u: goto L_0041c130;
        case 0x0041c147u: goto L_0041c147;
        case 0x0041c155u: goto L_0041c155;
        case 0x0041c165u: goto L_0041c165;
        case 0x0041c177u: goto L_0041c177;
        case 0x0041c182u: goto L_0041c182;
        case 0x0041c194u: goto L_0041c194;
        case 0x0041c1a1u: goto L_0041c1a1;
        case 0x0041c1acu: goto L_0041c1ac;
        case 0x0041c1bdu: goto L_0041c1bd;
        case 0x0041c1c2u: goto L_0041c1c2;
        case 0x0041c1d4u: goto L_0041c1d4;
        case 0x0041c1dfu: goto L_0041c1df;
        case 0x0041c1f0u: goto L_0041c1f0;
        case 0x0041c201u: goto L_0041c201;
        case 0x0041c210u: goto L_0041c210;
        case 0x0041c214u: goto L_0041c214;
        case 0x0041c218u: goto L_0041c218;
        case 0x0041c21cu: goto L_0041c21c;
        case 0x0041c225u: goto L_0041c225;
        case 0x0041c22cu: goto L_0041c22c;
        case 0x0041c236u: goto L_0041c236;
        case 0x0041c238u: goto L_0041c238;
        case 0x0041c24au: goto L_0041c24a;
        case 0x0041c250u: goto L_0041c250;
        case 0x0041c25bu: goto L_0041c25b;
        case 0x0041c25eu: goto L_0041c25e;
        case 0x0041c269u: goto L_0041c269;
        case 0x0041c272u: goto L_0041c272;
        case 0x0041c278u: goto L_0041c278;
        case 0x0041c289u: goto L_0041c289;
        default: cpu->eip = entry_eip; return;
    }
L_0041c130: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x470u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff80u));
        cpu->last_call_va = 0x0041c142u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c147u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0041c147u, 0)) cpu_run_trampoline(cpu, 0x0041c147u);
L_0041c147: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff80u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16f0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041c150u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c155u;
        fn_00491a80(cpu, 0x00491a80u);
        if (__builtin_expect(cpu->eip != 0x0041c155u, 0)) cpu_run_trampoline(cpu, 0x0041c155u);
L_0041c155: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_0041c289;
        }
L_0041c165: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x78u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffd90u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041c172u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c177u;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x0041c177u, 0)) cpu_run_trampoline(cpu, 0x0041c177u);
L_0041c177: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0041c1a1;
        }
L_0041c182: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffd90u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16e4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041c18fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c194u;
        fn_00491880(cpu, 0x00491880u);
        if (__builtin_expect(cpu->eip != 0x0041c194u, 0)) cpu_run_trampoline(cpu, 0x0041c194u);
L_0041c194: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x24u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041c182;
        }
L_0041c1a1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16e0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041c1a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c1acu;
        fn_00491880(cpu, 0x00491880u);
        if (__builtin_expect(cpu->eip != 0x0041c1acu, 0)) cpu_run_trampoline(cpu, 0x0041c1acu);
L_0041c1ac: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->eax = (uint32_t)((cpu->edi + 0x4u));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041c272;
        }
L_0041c1bd: ;
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_0041c1c2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffe80u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x100u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041c1cfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c1d4u;
        fn_00491710(cpu, 0x00491710u);
        if (__builtin_expect(cpu->eip != 0x0041c1d4u, 0)) cpu_run_trampoline(cpu, 0x0041c1d4u);
L_0041c1d4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041c272;
        }
L_0041c1df: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe80u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffb90u));
        cpu->last_call_va = 0x0041c1ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c1f0u;
        fn_00490fc0(cpu, 0x00490fc0u);
        if (__builtin_expect(cpu->eip != 0x0041c1f0u, 0)) cpu_run_trampoline(cpu, 0x0041c1f0u);
L_0041c1f0: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffb90u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16d8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041c1fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c201u;
        fn_00491660(cpu, 0x00491660u);
        if (__builtin_expect(cpu->eip != 0x0041c201u, 0)) cpu_run_trampoline(cpu, 0x0041c201u);
L_0041c201: ;
        cpu->esi = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffe80u))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xau));
        if (CC_E(cpu)) {
            goto L_0041c269;
        }
L_0041c210: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xdu));
        if (CC_E(cpu)) {
            goto L_0041c269;
        }
L_0041c214: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x3bu));
        if (CC_E(cpu)) {
            goto L_0041c269;
        }
L_0041c218: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0041c269;
        }
L_0041c21c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041c220u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c225u;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x0041c225u, 0)) cpu_run_trampoline(cpu, 0x0041c225u);
L_0041c225: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041c269;
        }
L_0041c22c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0041c25e;
        }
L_0041c236: ;
        cpu->ebx = (uint32_t)(cpu->eax);
L_0041c238: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041c245u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c24au;
        fn_0041c0c0(cpu, 0x0041c0c0u);
        if (__builtin_expect(cpu->eip != 0x0041c24au, 0)) cpu_run_trampoline(cpu, 0x0041c24au);
L_0041c24a: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041c25b;
        }
L_0041c250: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x24u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x24u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041c238;
        }
L_0041c25b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0041c25e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->eax);
L_0041c269: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0041c1c2;
        }
L_0041c272: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041c273u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c278u;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x0041c278u, 0)) cpu_run_trampoline(cpu, 0x0041c278u);
L_0041c278: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0041c289: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0041d6a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041d6a0u: goto L_0041d6a0;
        case 0x0041d6aeu: goto L_0041d6ae;
        case 0x0041d6afu: goto L_0041d6af;
        case 0x0041d6b7u: goto L_0041d6b7;
        case 0x0041d6c1u: goto L_0041d6c1;
        case 0x0041d6c2u: goto L_0041d6c2;
        default: cpu->eip = entry_eip; return;
    }
L_0041d6a0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e38b8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4e38a0u));
        if (CC_E(cpu)) {
            goto L_0041d6c2;
        }
L_0041d6ae: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
L_0041d6af: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->last_call_va = 0x0041d6b2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d6b7u;
        fn_0041d650(cpu, 0x0041d650u);
        if (__builtin_expect(cpu->eip != 0x0041d6b7u, 0)) cpu_run_trampoline(cpu, 0x0041d6b7u);
L_0041d6b7: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4e38a0u));
        cpu->ecx = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0041d6af;
        }
L_0041d6c1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0041d6c2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e38c0u)));
        cpu->eip = 0x0043b700u; fn_0043b700(cpu, 0x0043b700u); return;
}

void fn_0041f7f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041f7f0u: goto L_0041f7f0;
        case 0x0041f807u: goto L_0041f807;
        case 0x0041f83eu: goto L_0041f83e;
        case 0x0041f846u: goto L_0041f846;
        case 0x0041f84eu: goto L_0041f84e;
        case 0x0041f885u: goto L_0041f885;
        case 0x0041f88cu: goto L_0041f88c;
        case 0x0041f8c4u: goto L_0041f8c4;
        case 0x0041f8ebu: goto L_0041f8eb;
        case 0x0041f8ecu: goto L_0041f8ec;
        default: cpu->eip = entry_eip; return;
    }
L_0041f7f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bb8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0041f8ec;
        }
L_0041f807: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3964u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3ba4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (cpu->edi + 0x2cu));
          cpu->last_call_va = 0x0041f83bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f83eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041f83eu, 0)) cpu_run_trampoline(cpu, 0x0041f83eu); }
L_0041f83e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041f8ec;
        }
L_0041f846: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041f885;
        }
L_0041f84e: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        SET_AL(cpu, (uint8_t)(op_sub8(cpu, AL(cpu), (uint8_t)(0x8u))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        SET_AL(cpu, (uint8_t)(op_neg8(cpu, AL(cpu))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x80u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x80u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        SET_BL(cpu, (uint8_t)(AL(cpu)));
        SET_BH(cpu, (uint8_t)(BL(cpu)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(BX(cpu)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0041f885: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041f8c4;
        }
L_0041f88c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_AL(cpu, (uint8_t)(op_sub8(cpu, AL(cpu), (uint8_t)(0x8u))));
        cpu->edx = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(op_neg8(cpu, AL(cpu))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x80u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x80u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        SET_BL(cpu, (uint8_t)(AL(cpu)));
        SET_BH(cpu, (uint8_t)(BL(cpu)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(BX(cpu)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0041f8c4: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e3964u)));
        cpu->edx = (uint32_t)((cpu->ecx + cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e3ba4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (0x4e3964u)) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x4cu));
          cpu->last_call_va = 0x0041f8e8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f8ebu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041f8ebu, 0)) cpu_run_trampoline(cpu, 0x0041f8ebu); }
L_0041f8eb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
L_0041f8ec: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420840(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420840u: goto L_00420840;
        case 0x00420861u: goto L_00420861;
        case 0x00420868u: goto L_00420868;
        case 0x00420878u: goto L_00420878;
        case 0x00420883u: goto L_00420883;
        case 0x0042088au: goto L_0042088a;
        default: cpu->eip = entry_eip; return;
    }
L_00420840: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_BX(cpu, (uint16_t)(DX(cpu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(BX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x12u))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0042088a;
        }
L_00420861: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00420863u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420868u;
        fn_00420710(cpu, 0x00420710u);
        if (__builtin_expect(cpu->eip != 0x00420868u, 0)) cpu_run_trampoline(cpu, 0x00420868u);
L_00420868: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x18u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00420873u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420878u;
        fn_004701e0(cpu, 0x004701e0u);
        if (__builtin_expect(cpu->eip != 0x00420878u, 0)) cpu_run_trampoline(cpu, 0x00420878u);
L_00420878: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x18u)) = (uint16_t)(BX(cpu));
        cpu->last_call_va = 0x0042087eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420883u;
        fn_004206b0(cpu, 0x004206b0u);
        if (__builtin_expect(cpu->eip != 0x00420883u, 0)) cpu_run_trampoline(cpu, 0x00420883u);
L_00420883: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042088a: ;
        MEM16(cpu, (cpu->esi + 0x18u)) = (uint16_t)(BX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420f90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420f90u: goto L_00420f90;
        case 0x00420f9du: goto L_00420f9d;
        case 0x00420fb1u: goto L_00420fb1;
        case 0x00420fbbu: goto L_00420fbb;
        case 0x00420fc5u: goto L_00420fc5;
        case 0x00420fdbu: goto L_00420fdb;
        default: cpu->eip = entry_eip; return;
    }
L_00420f90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00420f98u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420f9du;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x00420f9du, 0)) cpu_run_trampoline(cpu, 0x00420f9du);
L_00420f9d: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e4904u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_sbb32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        SET_CL(cpu, (uint8_t)(op_xor8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        cpu->last_call_va = 0x00420facu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420fb1u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00420fb1u, 0)) cpu_run_trampoline(cpu, 0x00420fb1u);
L_00420fb1: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00420fb6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420fbbu;
        fn_00492540(cpu, 0x00492540u);
        if (__builtin_expect(cpu->eip != 0x00420fbbu, 0)) cpu_run_trampoline(cpu, 0x00420fbbu);
L_00420fbb: ;
        cpu->ecx = (uint32_t)(0x9u);
        cpu->last_call_va = 0x00420fc0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420fc5u;
        fn_00492510(cpu, 0x00492510u);
        if (__builtin_expect(cpu->eip != 0x00420fc5u, 0)) cpu_run_trampoline(cpu, 0x00420fc5u);
L_00420fc5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e4908u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4e4908u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00420fd6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420fdbu;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x00420fdbu, 0)) cpu_run_trampoline(cpu, 0x00420fdbu);
L_00420fdb: ;
        MEM32(cpu, (0x4e4904u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004220c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004220c0u: goto L_004220c0;
        case 0x004220d7u: goto L_004220d7;
        case 0x004220f3u: goto L_004220f3;
        case 0x004220f7u: goto L_004220f7;
        case 0x004220feu: goto L_004220fe;
        case 0x00422103u: goto L_00422103;
        case 0x00422105u: goto L_00422105;
        case 0x0042210du: goto L_0042210d;
        case 0x00422115u: goto L_00422115;
        case 0x0042211cu: goto L_0042211c;
        default: cpu->eip = entry_eip; return;
    }
L_004220c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->last_call_va = 0x004220d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004220d7u;
        fn_00422080(cpu, 0x00422080u);
        if (__builtin_expect(cpu->eip != 0x004220d7u, 0)) cpu_run_trampoline(cpu, 0x004220d7u);
L_004220d7: ;
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x551b2cu)));
        cpu->edx = (uint32_t)(((cpu->eax * 4u) + 0x551b2cu));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_004220f3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004220fe;
        }
L_004220f7: ;
        cpu->eax = (uint32_t)(0x7u);
        goto L_00422105;
L_004220fe: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_00422105;
        }
L_00422103: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00422105: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + cpu->eax + 0xfffffff8u))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042211c;
        }
L_0042210d: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_004220f3;
        }
L_00422115: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042211c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00423db0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00423db0u: goto L_00423db0;
        case 0x00423dbdu: goto L_00423dbd;
        case 0x00423dc4u: goto L_00423dc4;
        default: cpu->eip = entry_eip; return;
    }
L_00423db0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x00423db8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423dbdu;
        fn_00433b90(cpu, 0x00433b90u);
        if (__builtin_expect(cpu->eip != 0x00423dbdu, 0)) cpu_run_trampoline(cpu, 0x00423dbdu);
L_00423dbd: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00423dbfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423dc4u;
        fn_00423dd0(cpu, 0x00423dd0u);
        if (__builtin_expect(cpu->eip != 0x00423dc4u, 0)) cpu_run_trampoline(cpu, 0x00423dc4u);
L_00423dc4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00425190(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00425190u: goto L_00425190;
        case 0x0042519bu: goto L_0042519b;
        case 0x004251a5u: goto L_004251a5;
        case 0x004251aau: goto L_004251aa;
        case 0x004251afu: goto L_004251af;
        default: cpu->eip = entry_eip; return;
    }
L_00425190: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00425196u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042519bu;
        fn_00425b50(cpu, 0x00425b50u);
        if (__builtin_expect(cpu->eip != 0x0042519bu, 0)) cpu_run_trampoline(cpu, 0x0042519bu);
L_0042519b: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004251a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004251a5u;
        fn_004220c0(cpu, 0x004220c0u);
        if (__builtin_expect(cpu->eip != 0x004251a5u, 0)) cpu_run_trampoline(cpu, 0x004251a5u);
L_004251a5: ;
        cpu->last_call_va = 0x004251a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004251aau;
        fn_004258f0(cpu, 0x004258f0u);
        if (__builtin_expect(cpu->eip != 0x004251aau, 0)) cpu_run_trampoline(cpu, 0x004251aau);
L_004251aa: ;
        cpu->last_call_va = 0x004251aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004251afu;
        fn_00425060(cpu, 0x00425060u);
        if (__builtin_expect(cpu->eip != 0x004251afu, 0)) cpu_run_trampoline(cpu, 0x004251afu);
L_004251af: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00427040(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00427040u: goto L_00427040;
        case 0x0042705au: goto L_0042705a;
        case 0x0042706bu: goto L_0042706b;
        case 0x00427088u: goto L_00427088;
        case 0x00427091u: goto L_00427091;
        case 0x00427098u: goto L_00427098;
        case 0x004270d8u: goto L_004270d8;
        case 0x004270e2u: goto L_004270e2;
        case 0x004270e7u: goto L_004270e7;
        case 0x004270f1u: goto L_004270f1;
        case 0x004270fbu: goto L_004270fb;
        case 0x00427100u: goto L_00427100;
        case 0x0042710au: goto L_0042710a;
        case 0x00427111u: goto L_00427111;
        case 0x00427115u: goto L_00427115;
        case 0x0042711au: goto L_0042711a;
        case 0x0042712au: goto L_0042712a;
        case 0x0042712eu: goto L_0042712e;
        case 0x00427131u: goto L_00427131;
        case 0x0042713du: goto L_0042713d;
        case 0x00427142u: goto L_00427142;
        case 0x00427147u: goto L_00427147;
        case 0x0042714bu: goto L_0042714b;
        case 0x00427152u: goto L_00427152;
        case 0x00427159u: goto L_00427159;
        case 0x00427163u: goto L_00427163;
        case 0x0042716du: goto L_0042716d;
        case 0x00427173u: goto L_00427173;
        case 0x00427188u: goto L_00427188;
        case 0x00427197u: goto L_00427197;
        case 0x00427199u: goto L_00427199;
        case 0x004271a0u: goto L_004271a0;
        case 0x004271a8u: goto L_004271a8;
        case 0x004271b4u: goto L_004271b4;
        case 0x004271bbu: goto L_004271bb;
        case 0x004271c2u: goto L_004271c2;
        case 0x004271cau: goto L_004271ca;
        case 0x004271d0u: goto L_004271d0;
        case 0x004271d7u: goto L_004271d7;
        case 0x004271e1u: goto L_004271e1;
        case 0x004271f4u: goto L_004271f4;
        case 0x004271fcu: goto L_004271fc;
        case 0x00427201u: goto L_00427201;
        case 0x00427204u: goto L_00427204;
        case 0x0042720au: goto L_0042720a;
        case 0x00427216u: goto L_00427216;
        case 0x00427218u: goto L_00427218;
        case 0x00427224u: goto L_00427224;
        case 0x00427226u: goto L_00427226;
        case 0x0042722cu: goto L_0042722c;
        case 0x00427231u: goto L_00427231;
        case 0x00427233u: goto L_00427233;
        case 0x00427238u: goto L_00427238;
        case 0x0042723au: goto L_0042723a;
        case 0x0042723eu: goto L_0042723e;
        case 0x0042724eu: goto L_0042724e;
        case 0x00427250u: goto L_00427250;
        case 0x00427260u: goto L_00427260;
        case 0x00427267u: goto L_00427267;
        case 0x00427271u: goto L_00427271;
        case 0x00427284u: goto L_00427284;
        case 0x00427291u: goto L_00427291;
        case 0x0042729bu: goto L_0042729b;
        case 0x004272acu: goto L_004272ac;
        case 0x004272b6u: goto L_004272b6;
        case 0x004272c3u: goto L_004272c3;
        case 0x004272c5u: goto L_004272c5;
        case 0x004272c9u: goto L_004272c9;
        case 0x004272d2u: goto L_004272d2;
        case 0x004272d9u: goto L_004272d9;
        case 0x004272e1u: goto L_004272e1;
        case 0x004272eeu: goto L_004272ee;
        case 0x004272f4u: goto L_004272f4;
        case 0x00427300u: goto L_00427300;
        case 0x00427302u: goto L_00427302;
        case 0x0042730fu: goto L_0042730f;
        case 0x00427314u: goto L_00427314;
        case 0x00427327u: goto L_00427327;
        case 0x0042732bu: goto L_0042732b;
        case 0x00427332u: goto L_00427332;
        case 0x0042733fu: goto L_0042733f;
        case 0x00427345u: goto L_00427345;
        case 0x0042734du: goto L_0042734d;
        case 0x00427351u: goto L_00427351;
        case 0x0042735eu: goto L_0042735e;
        case 0x00427363u: goto L_00427363;
        case 0x0042736eu: goto L_0042736e;
        case 0x00427376u: goto L_00427376;
        case 0x0042737bu: goto L_0042737b;
        case 0x00427380u: goto L_00427380;
        case 0x00427383u: goto L_00427383;
        case 0x0042738au: goto L_0042738a;
        case 0x0042738fu: goto L_0042738f;
        case 0x00427397u: goto L_00427397;
        case 0x004273acu: goto L_004273ac;
        case 0x004273b0u: goto L_004273b0;
        case 0x004273c4u: goto L_004273c4;
        case 0x004273c9u: goto L_004273c9;
        case 0x004273ceu: goto L_004273ce;
        case 0x004273d6u: goto L_004273d6;
        case 0x004273ddu: goto L_004273dd;
        case 0x004273e2u: goto L_004273e2;
        case 0x004273e7u: goto L_004273e7;
        default: cpu->eip = entry_eip; return;
    }
L_00427040: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x4c17f8u);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->last_call_va = 0x00427055u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042705au;
        fn_004246b0(cpu, 0x004246b0u);
        if (__builtin_expect(cpu->eip != 0x0042705au, 0)) cpu_run_trampoline(cpu, 0x0042705au);
L_0042705a: ;
        cpu->edx = (uint32_t)(0x4b63f4u);
        cpu->ecx = (uint32_t)(0x4b63e8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1eu);
        cpu->last_call_va = 0x00427066u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042706bu;
        fn_0041cde0(cpu, 0x0041cde0u);
        if (__builtin_expect(cpu->eip != 0x0042706bu, 0)) cpu_run_trampoline(cpu, 0x0042706bu);
L_0042706b: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0xbu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x428270u);
        cpu->last_call_va = 0x00427083u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427088u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00427088u, 0)) cpu_run_trampoline(cpu, 0x00427088u);
L_00427088: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_004270d8;
        }
L_00427091: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00427093u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427098u;
        fn_00423390(cpu, 0x00423390u);
        if (__builtin_expect(cpu->eip != 0x00427098u, 0)) cpu_run_trampoline(cpu, 0x00427098u);
L_00427098: ;
        MEM32(cpu, (cpu->edi + 0x84u)) = (uint32_t)(0x5u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b330cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffd80u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b3310u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffe20u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edi + 0x1cu)) = (uint32_t)(cpu->ecx);
L_004270d8: ;
        cpu->ecx = (uint32_t)(0x4b4948u);
        cpu->last_call_va = 0x004270ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004270e2u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x004270e2u, 0)) cpu_run_trampoline(cpu, 0x004270e2u);
L_004270e2: ;
        cpu->last_call_va = 0x004270e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004270e7u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x004270e7u, 0)) cpu_run_trampoline(cpu, 0x004270e7u);
L_004270e7: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004270ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004270f1u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x004270f1u, 0)) cpu_run_trampoline(cpu, 0x004270f1u);
L_004270f1: ;
        cpu->ecx = (uint32_t)(0x4b4c50u);
        cpu->last_call_va = 0x004270f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004270fbu;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x004270fbu, 0)) cpu_run_trampoline(cpu, 0x004270fbu);
L_004270fb: ;
        cpu->last_call_va = 0x004270fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427100u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00427100u, 0)) cpu_run_trampoline(cpu, 0x00427100u);
L_00427100: ;
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00427105u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042710au;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x0042710au, 0)) cpu_run_trampoline(cpu, 0x0042710au);
L_0042710a: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042710cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427111u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00427111u, 0)) cpu_run_trampoline(cpu, 0x00427111u);
L_00427111: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00427131;
        }
L_00427115: ;
        cpu->edi = (uint32_t)(0x40000000u);
L_0042711a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3cu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00427125u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042712au;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x0042712au, 0)) cpu_run_trampoline(cpu, 0x0042712au);
L_0042712a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042711a;
        }
L_0042712e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_00427131: ;
        cpu->edx = (uint32_t)(0x1eu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00427138u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042713du;
        fn_00424b10(cpu, 0x00424b10u);
        if (__builtin_expect(cpu->eip != 0x0042713du, 0)) cpu_run_trampoline(cpu, 0x0042713du);
L_0042713d: ;
        cpu->last_call_va = 0x0042713du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427142u;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x00427142u, 0)) cpu_run_trampoline(cpu, 0x00427142u);
L_00427142: ;
        cpu->last_call_va = 0x00427142u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427147u;
        fn_00423380(cpu, 0x00423380u);
        if (__builtin_expect(cpu->eip != 0x00427147u, 0)) cpu_run_trampoline(cpu, 0x00427147u);
L_00427147: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00427163;
        }
L_0042714b: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042714du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427152u;
        fn_004233b0(cpu, 0x004233b0u);
        if (__builtin_expect(cpu->eip != 0x00427152u, 0)) cpu_run_trampoline(cpu, 0x00427152u);
L_00427152: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00427154u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427159u;
        fn_004233b0(cpu, 0x004233b0u);
        if (__builtin_expect(cpu->eip != 0x00427159u, 0)) cpu_run_trampoline(cpu, 0x00427159u);
L_00427159: ;
        cpu->ecx = (uint32_t)(0x4b3850u);
        cpu->last_call_va = 0x0042715eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427163u;
        fn_00422770(cpu, 0x00422770u);
        if (__builtin_expect(cpu->eip != 0x00427163u, 0)) cpu_run_trampoline(cpu, 0x00427163u);
L_00427163: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x00427168u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042716du;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x0042716du, 0)) cpu_run_trampoline(cpu, 0x0042716du);
L_0042716d: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004271d0;
        }
L_00427173: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)((cpu->edi + cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_00427197;
        }
L_00427188: ;
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(((cpu->eax * 8u) + 0x54f328u));
        goto L_00427199;
L_00427197: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00427199: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042719bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004271a0u;
        fn_00407a20(cpu, 0x00407a20u);
        if (__builtin_expect(cpu->eip != 0x004271a0u, 0)) cpu_run_trampoline(cpu, 0x004271a0u);
L_004271a0: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x4e5a70u))));
        if (CC_NE(cpu)) {
            goto L_004271b4;
        }
L_004271a8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000000u);
        cpu->edx = (uint32_t)(0x4b3964u);
        goto L_004271bb;
L_004271b4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x4b3958u);
L_004271bb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004271bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004271c2u;
        fn_00407bb0(cpu, 0x00407bb0u);
        if (__builtin_expect(cpu->eip != 0x004271c2u, 0)) cpu_run_trampoline(cpu, 0x004271c2u);
L_004271c2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->last_call_va = 0x004271c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004271cau;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x004271cau, 0)) cpu_run_trampoline(cpu, 0x004271cau);
L_004271ca: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00427173;
        }
L_004271d0: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004271d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004271d7u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x004271d7u, 0)) cpu_run_trampoline(cpu, 0x004271d7u);
L_004271d7: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00427271;
        }
L_004271e1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x004271efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004271f4u;
        fn_00423ed0(cpu, 0x00423ed0u);
        if (__builtin_expect(cpu->eip != 0x004271f4u, 0)) cpu_run_trampoline(cpu, 0x004271f4u);
L_004271f4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x19u)));
        if (CC_E(cpu)) {
            goto L_0042723a;
        }
L_004271fc: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x8u)));
        if (CC_E(cpu)) {
            goto L_00427226;
        }
L_00427201: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00427260;
        }
L_00427204: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_00427218;
        }
L_0042720a: ;
        cpu->edx = (uint32_t)(0x4c15d8u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00427211u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427216u;
        fn_00407a20(cpu, 0x00407a20u);
        if (__builtin_expect(cpu->eip != 0x00427216u, 0)) cpu_run_trampoline(cpu, 0x00427216u);
L_00427216: ;
        goto L_00427260;
L_00427218: ;
        cpu->edx = (uint32_t)(0x4c15d0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042721fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427224u;
        fn_00407a20(cpu, 0x00407a20u);
        if (__builtin_expect(cpu->eip != 0x00427224u, 0)) cpu_run_trampoline(cpu, 0x00427224u);
L_00427224: ;
        goto L_00427260;
L_00427226: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->ecx = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00427233;
        }
L_0042722c: ;
        cpu->last_call_va = 0x0042722cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427231u;
        fn_00407720(cpu, 0x00407720u);
        if (__builtin_expect(cpu->eip != 0x00427231u, 0)) cpu_run_trampoline(cpu, 0x00427231u);
L_00427231: ;
        goto L_00427260;
L_00427233: ;
        cpu->last_call_va = 0x00427233u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427238u;
        fn_00407760(cpu, 0x00407760u);
        if (__builtin_expect(cpu->eip != 0x00427238u, 0)) cpu_run_trampoline(cpu, 0x00427238u);
L_00427238: ;
        goto L_00427260;
L_0042723a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00427250;
        }
L_0042723e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00427249u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042724eu;
        fn_004080f0(cpu, 0x004080f0u);
        if (__builtin_expect(cpu->eip != 0x0042724eu, 0)) cpu_run_trampoline(cpu, 0x0042724eu);
L_0042724e: ;
        goto L_00427260;
L_00427250: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042725bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427260u;
        fn_00408180(cpu, 0x00408180u);
        if (__builtin_expect(cpu->eip != 0x00427260u, 0)) cpu_run_trampoline(cpu, 0x00427260u);
L_00427260: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00427262u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427267u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00427267u, 0)) cpu_run_trampoline(cpu, 0x00427267u);
L_00427267: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004271e1;
        }
L_00427271: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0042727fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427284u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00427284u, 0)) cpu_run_trampoline(cpu, 0x00427284u);
L_00427284: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042728cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427291u;
        fn_004084c0(cpu, 0x004084c0u);
        if (__builtin_expect(cpu->eip != 0x00427291u, 0)) cpu_run_trampoline(cpu, 0x00427291u);
L_00427291: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00427163;
        }
L_0042729b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->last_call_va = 0x004272a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004272acu;
        fn_00424b40(cpu, 0x00424b40u);
        if (__builtin_expect(cpu->eip != 0x004272acu, 0)) cpu_run_trampoline(cpu, 0x004272acu);
L_004272ac: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004272c5;
        }
L_004272b6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(0x18u);
        cpu->last_call_va = 0x004272beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004272c3u;
        fn_00428230(cpu, 0x00428230u);
        if (__builtin_expect(cpu->eip != 0x004272c3u, 0)) cpu_run_trampoline(cpu, 0x004272c3u);
L_004272c3: ;
        goto L_00427302;
L_004272c5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00427302;
        }
L_004272c9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00427302;
        }
L_004272d2: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x004272d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004272d9u;
        fn_00423ed0(cpu, 0x00423ed0u);
        if (__builtin_expect(cpu->eip != 0x004272d9u, 0)) cpu_run_trampoline(cpu, 0x004272d9u);
L_004272d9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042737b;
        }
L_004272e1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(0x1fu);
        cpu->last_call_va = 0x004272e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004272eeu;
        fn_00423f40(cpu, 0x00423f40u);
        if (__builtin_expect(cpu->eip != 0x004272eeu, 0)) cpu_run_trampoline(cpu, 0x004272eeu);
L_004272ee: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00427300;
        }
L_004272f4: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x423d90u));
        if (CC_NE(cpu)) {
            goto L_00427380;
        }
L_00427300: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00427302: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x19u));
        if (CC_E(cpu)) {
            goto L_00427351;
        }
L_0042730f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x22u));
        if (CC_NE(cpu)) {
            goto L_0042735e;
        }
L_00427314: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00427322u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427327u;
        fn_00423ed0(cpu, 0x00423ed0u);
        if (__builtin_expect(cpu->eip != 0x00427327u, 0)) cpu_run_trampoline(cpu, 0x00427327u);
L_00427327: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00427332;
        }
L_0042732b: ;
        cpu->esi = (uint32_t)(0x423db0u);
        goto L_0042735e;
L_00427332: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(0x1fu);
        cpu->last_call_va = 0x0042733au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042733fu;
        fn_00423f40(cpu, 0x00423f40u);
        if (__builtin_expect(cpu->eip != 0x0042733fu, 0)) cpu_run_trampoline(cpu, 0x0042733fu);
L_0042733f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042734d;
        }
L_00427345: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x423d90u));
        if (CC_NE(cpu)) {
            goto L_0042735e;
        }
L_0042734d: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        goto L_0042735e;
L_00427351: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(0x19u);
        cpu->last_call_va = 0x00427359u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042735eu;
        fn_00423f40(cpu, 0x00423f40u);
        if (__builtin_expect(cpu->eip != 0x0042735eu, 0)) cpu_run_trampoline(cpu, 0x0042735eu);
L_0042735e: ;
        cpu->last_call_va = 0x0042735eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427363u;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x00427363u, 0)) cpu_run_trampoline(cpu, 0x00427363u);
L_00427363: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00427163;
        }
L_0042736e: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x423d90u));
        if (CC_NE(cpu)) {
            goto L_00427383;
        }
L_00427376: ;
        goto L_00427163;
L_0042737b: ;
        cpu->esi = (uint32_t)(0x423db0u);
L_00427380: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00427383: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042738f;
        }
L_0042738a: ;
        cpu->last_call_va = 0x0042738au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042738fu;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x0042738fu, 0)) cpu_run_trampoline(cpu, 0x0042738fu);
L_0042738f: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x422ac0u));
        if (CC_E(cpu)) {
            goto L_004273c9;
        }
L_00427397: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->edi = (uint32_t)((cpu->eax + cpu->ecx));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004273a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004273acu;
        fn_00423ed0(cpu, 0x00423ed0u);
        if (__builtin_expect(cpu->eip != 0x004273acu, 0)) cpu_run_trampoline(cpu, 0x004273acu);
L_004273ac: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004273c9;
        }
L_004273b0: ;
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 8u) + 0x54f328u));
        cpu->last_call_va = 0x004273bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004273c4u;
        fn_004341a0(cpu, 0x004341a0u);
        if (__builtin_expect(cpu->eip != 0x004273c4u, 0)) cpu_run_trampoline(cpu, 0x004273c4u);
L_004273c4: ;
        cpu->last_call_va = 0x004273c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004273c9u;
        fn_004341c0(cpu, 0x004341c0u);
        if (__builtin_expect(cpu->eip != 0x004273c9u, 0)) cpu_run_trampoline(cpu, 0x004273c9u);
L_004273c9: ;
        cpu->last_call_va = 0x004273c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004273ceu;
        fn_00422850(cpu, 0x00422850u);
        if (__builtin_expect(cpu->eip != 0x004273ceu, 0)) cpu_run_trampoline(cpu, 0x004273ceu);
L_004273ce: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->last_call_va = 0x004273d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004273d6u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x004273d6u, 0)) cpu_run_trampoline(cpu, 0x004273d6u);
L_004273d6: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004273d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004273ddu;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x004273ddu, 0)) cpu_run_trampoline(cpu, 0x004273ddu);
L_004273dd: ;
        cpu->last_call_va = 0x004273ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004273e2u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x004273e2u, 0)) cpu_run_trampoline(cpu, 0x004273e2u);
L_004273e2: ;
        cpu->last_call_va = 0x004273e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004273e7u;
        fn_004246f0(cpu, 0x004246f0u);
        if (__builtin_expect(cpu->eip != 0x004273e7u, 0)) cpu_run_trampoline(cpu, 0x004273e7u);
L_004273e7: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00429910(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00429910u: goto L_00429910;
        case 0x0042991bu: goto L_0042991b;
        case 0x00429926u: goto L_00429926;
        case 0x00429931u: goto L_00429931;
        case 0x00429939u: goto L_00429939;
        case 0x00429945u: goto L_00429945;
        default: cpu->eip = entry_eip; return;
    }
L_00429910: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00429939;
        }
L_0042991b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x84u)));
        cpu->last_call_va = 0x00429921u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429926u;
        fn_00428ac0(cpu, 0x00428ac0u);
        if (__builtin_expect(cpu->eip != 0x00429926u, 0)) cpu_run_trampoline(cpu, 0x00429926u);
L_00429926: ;
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * (MEMF64(cpu, (0x4ab300u)));
        cpu->last_call_va = 0x0042992cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429931u;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x00429931u, 0)) cpu_run_trampoline(cpu, 0x00429931u);
L_00429931: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->ecx);
L_00429939: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00429940u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429945u;
        fn_00429950(cpu, 0x00429950u);
        if (__builtin_expect(cpu->eip != 0x00429945u, 0)) cpu_run_trampoline(cpu, 0x00429945u);
L_00429945: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042b9e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042b9e0u: goto L_0042b9e0;
        case 0x0042b9f6u: goto L_0042b9f6;
        case 0x0042ba01u: goto L_0042ba01;
        case 0x0042ba06u: goto L_0042ba06;
        case 0x0042ba10u: goto L_0042ba10;
        case 0x0042ba25u: goto L_0042ba25;
        case 0x0042ba3eu: goto L_0042ba3e;
        case 0x0042ba47u: goto L_0042ba47;
        case 0x0042ba61u: goto L_0042ba61;
        case 0x0042ba7au: goto L_0042ba7a;
        case 0x0042ba96u: goto L_0042ba96;
        case 0x0042baa0u: goto L_0042baa0;
        case 0x0042bab6u: goto L_0042bab6;
        default: cpu->eip = entry_eip; return;
    }
L_0042b9e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042b9f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042b9f6u;
        fn_0042bac0(cpu, 0x0042bac0u);
        if (__builtin_expect(cpu->eip != 0x0042b9f6u, 0)) cpu_run_trampoline(cpu, 0x0042b9f6u);
L_0042b9f6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0042ba06;
        }
L_0042ba01: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0042ba3e;
        }
L_0042ba06: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x2cu));
        cpu->last_call_va = 0x0042ba0bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ba10u;
        fn_0042bac0(cpu, 0x0042bac0u);
        if (__builtin_expect(cpu->eip != 0x0042ba10u, 0)) cpu_run_trampoline(cpu, 0x0042ba10u);
L_0042ba10: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->eax * 4u)));
        cpu->last_call_va = 0x0042ba20u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ba25u;
        fn_0042bac0(cpu, 0x0042bac0u);
        if (__builtin_expect(cpu->eip != 0x0042ba25u, 0)) cpu_run_trampoline(cpu, 0x0042ba25u);
L_0042ba25: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((cpu->ecx + 0x1u));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->eax * 4u)));
        cpu->last_call_va = 0x0042ba39u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ba3eu;
        fn_0042bac0(cpu, 0x0042bac0u);
        if (__builtin_expect(cpu->eip != 0x0042ba3eu, 0)) cpu_run_trampoline(cpu, 0x0042ba3eu);
L_0042ba3e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x68u)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0042bab6;
        }
L_0042ba47: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0042ba5cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ba61u;
        fn_0042bac0(cpu, 0x0042bac0u);
        if (__builtin_expect(cpu->eip != 0x0042ba61u, 0)) cpu_run_trampoline(cpu, 0x0042ba61u);
L_0042ba61: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0042ba75u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ba7au;
        fn_0042bac0(cpu, 0x0042bac0u);
        if (__builtin_expect(cpu->eip != 0x0042ba7au, 0)) cpu_run_trampoline(cpu, 0x0042ba7au);
L_0042ba7a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2cu)));
        cpu->last_call_va = 0x0042ba91u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ba96u;
        fn_0042bac0(cpu, 0x0042bac0u);
        if (__builtin_expect(cpu->eip != 0x0042ba96u, 0)) cpu_run_trampoline(cpu, 0x0042ba96u);
L_0042ba96: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esi + 0xffffffd4u));
        cpu->last_call_va = 0x0042ba9bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042baa0u;
        fn_0042bac0(cpu, 0x0042bac0u);
        if (__builtin_expect(cpu->eip != 0x0042baa0u, 0)) cpu_run_trampoline(cpu, 0x0042baa0u);
L_0042baa0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->eax * 4u) + 0xffffffd4u));
        cpu->last_call_va = 0x0042bab1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042bab6u;
        fn_0042bac0(cpu, 0x0042bac0u);
        if (__builtin_expect(cpu->eip != 0x0042bab6u, 0)) cpu_run_trampoline(cpu, 0x0042bab6u);
L_0042bab6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0042d1f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d1f0u: goto L_0042d1f0;
        case 0x0042d209u: goto L_0042d209;
        case 0x0042d213u: goto L_0042d213;
        case 0x0042d215u: goto L_0042d215;
        case 0x0042d219u: goto L_0042d219;
        case 0x0042d23cu: goto L_0042d23c;
        case 0x0042d245u: goto L_0042d245;
        case 0x0042d283u: goto L_0042d283;
        default: cpu->eip = entry_eip; return;
    }
L_0042d1f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4f0718u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0042d213;
        }
L_0042d209: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x4f0718u)) = (uint32_t)(cpu->eax);
        goto L_0042d215;
L_0042d213: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_0042d215: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0042d283;
        }
L_0042d219: ;
        cpu->ecx = (uint32_t)(0xfu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->edx);
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)((cpu->edx + 0x10u));
        MEM32(cpu, (cpu->edx + 0x34u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        { uint32_t _a = (0x4f093cu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_0042d245;
        }
L_0042d23c: ;
        MEM16(cpu, (0x4f093cu)) = (uint16_t)(0x1u);
L_0042d245: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4f093cu))));
        cpu->eax = (uint32_t)((cpu->esi + 0x4f06d8u));
        MEM16(cpu, (cpu->edx + 0x8u)) = (uint16_t)(CX(cpu));
        MEM8(cpu, (cpu->edx + 0xeu)) = (uint8_t)(BL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06d0u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x4f0940u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (0x4f06d0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, ((cpu->ebx * 4u) + 0x4f0940u)) = (uint32_t)(cpu->eax);
L_0042d283: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042e3e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042e3e0u: goto L_0042e3e0;
        case 0x0042e3eeu: goto L_0042e3ee;
        case 0x0042e3ffu: goto L_0042e3ff;
        case 0x0042e40fu: goto L_0042e40f;
        case 0x0042e420u: goto L_0042e420;
        case 0x0042e424u: goto L_0042e424;
        case 0x0042e426u: goto L_0042e426;
        case 0x0042e42eu: goto L_0042e42e;
        case 0x0042e433u: goto L_0042e433;
        case 0x0042e437u: goto L_0042e437;
        case 0x0042e457u: goto L_0042e457;
        case 0x0042e45cu: goto L_0042e45c;
        case 0x0042e49fu: goto L_0042e49f;
        case 0x0042e4aau: goto L_0042e4aa;
        case 0x0042e4edu: goto L_0042e4ed;
        default: cpu->eip = entry_eip; return;
    }
L_0042e3e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042e4ed;
        }
L_0042e3ee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042e4ed;
        }
L_0042e3ff: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1f4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042e424;
        }
L_0042e40f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->last_call_va = 0x0042e41bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e420u;
        fn_00450450(cpu, 0x00450450u);
        if (__builtin_expect(cpu->eip != 0x0042e420u, 0)) cpu_run_trampoline(cpu, 0x0042e420u);
L_0042e420: ;
        cpu->edx = (uint32_t)(cpu->eax);
        goto L_0042e426;
L_0042e424: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_0042e426: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_0042e433;
        }
L_0042e42e: ;
        cpu->edx = (uint32_t)(0x186a0u);
L_0042e433: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0042e49f;
        }
L_0042e437: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(0x14f8b589u);
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->ecx * 2u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        if (CC_NE(cpu)) {
            goto L_0042e45c;
        }
L_0042e457: ;
        cpu->edx = (uint32_t)(0x1u);
L_0042e45c: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(0x11111111u);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(0x12121212u);
        cpu->edi = (uint32_t)((cpu->esi + 0x2fu));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(0x12121212u);
        cpu->edi = (uint32_t)((cpu->esi + 0x5eu));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
L_0042e49f: ;
        cpu->ebx = (uint32_t)(0x2bu);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        if (CC_E(cpu)) {
            goto L_0042e4ed;
        }
L_0042e4aa: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(0xa0a0a0au);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(0xe0e0e0eu);
        cpu->edi = (uint32_t)((cpu->esi + 0x2fu));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(0xe0e0e0eu);
        cpu->edi = (uint32_t)((cpu->esi + 0x5eu));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
L_0042e4ed: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042f870(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042f870u: goto L_0042f870;
        case 0x0042f887u: goto L_0042f887;
        case 0x0042f894u: goto L_0042f894;
        case 0x0042f8b7u: goto L_0042f8b7;
        case 0x0042f8bfu: goto L_0042f8bf;
        case 0x0042f8c8u: goto L_0042f8c8;
        case 0x0042f8cdu: goto L_0042f8cd;
        case 0x0042f8e2u: goto L_0042f8e2;
        case 0x0042f8e7u: goto L_0042f8e7;
        case 0x0042f8fdu: goto L_0042f8fd;
        case 0x0042f93eu: goto L_0042f93e;
        default: cpu->eip = entry_eip; return;
    }
L_0042f870: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0d5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042f93e;
        }
L_0042f887: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d58u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042f93e;
        }
L_0042f894: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0d38u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0042f8e7;
        }
L_0042f8b7: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f0d48u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042f8cd;
        }
L_0042f8bf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x2cu));
          cpu->last_call_va = 0x0042f8c5u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f8c8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f8c8u, 0)) cpu_run_trampoline(cpu, 0x0042f8c8u); }
L_0042f8c8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042f8cd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->ebp + 0xffffffe8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1000200u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffe8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x14u));
          cpu->last_call_va = 0x0042f8dfu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f8e2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f8e2u, 0)) cpu_run_trampoline(cpu, 0x0042f8e2u); }
L_0042f8e2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042f8e7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab264u));
          cpu->last_call_va = 0x0042f8f7u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f8fdu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f8fdu, 0)) cpu_run_trampoline(cpu, 0x0042f8fdu); }
L_0042f8fd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe8u));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1000200u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0d5cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffd8u));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x14u));
          cpu->last_call_va = 0x0042f93bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f93eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f93eu, 0)) cpu_run_trampoline(cpu, 0x0042f93eu); }
L_0042f93e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00431640(CPU* cpu, uint32_t entry_eip) {
L_00431640: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM8(cpu, (0x4f0d80u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (0x4f0e64u)) = (uint8_t)(AL(cpu));
        cpu->ecx = (uint32_t)(0x28u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x4f0d88u);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(0x28u);
        cpu->edi = (uint32_t)(0x4f1010u);
        op_rep_stosd(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004328c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004328c0u: goto L_004328c0;
        case 0x004328d2u: goto L_004328d2;
        case 0x004328deu: goto L_004328de;
        case 0x004328e5u: goto L_004328e5;
        case 0x004328f3u: goto L_004328f3;
        case 0x004328f8u: goto L_004328f8;
        case 0x00432905u: goto L_00432905;
        default: cpu->eip = entry_eip; return;
    }
L_004328c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f113cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00432905;
        }
L_004328d2: ;
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004328d9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004328deu;
        fn_004926a0(cpu, 0x004926a0u);
        if (__builtin_expect(cpu->eip != 0x004328deu, 0)) cpu_run_trampoline(cpu, 0x004328deu);
L_004328de: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004328f8;
        }
L_004328e5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f113cu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->esi * 8u) + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004328d2;
        }
L_004328f3: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004328f8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f113cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->esi * 8u) + 0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00432905: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00433be0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00433be0u: goto L_00433be0;
        case 0x00433bebu: goto L_00433beb;
        default: cpu->eip = entry_eip; return;
    }
L_00433be0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f2548u);
        cpu->last_call_va = 0x00433be6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433bebu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00433bebu, 0)) cpu_run_trampoline(cpu, 0x00433bebu);
L_00433beb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00435670(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00435670u: goto L_00435670;
        case 0x004356adu: goto L_004356ad;
        case 0x004356bcu: goto L_004356bc;
        case 0x004356c8u: goto L_004356c8;
        case 0x004356cdu: goto L_004356cd;
        case 0x004356d4u: goto L_004356d4;
        case 0x004356e2u: goto L_004356e2;
        case 0x004356e7u: goto L_004356e7;
        case 0x004356eeu: goto L_004356ee;
        case 0x004356ffu: goto L_004356ff;
        case 0x0043570bu: goto L_0043570b;
        case 0x00435710u: goto L_00435710;
        case 0x00435717u: goto L_00435717;
        case 0x00435725u: goto L_00435725;
        case 0x0043572au: goto L_0043572a;
        case 0x00435731u: goto L_00435731;
        case 0x00435736u: goto L_00435736;
        default: cpu->eip = entry_eip; return;
    }
L_00435670: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x194u)));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xf0ffffffu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        MEM32(cpu, (cpu->eax + 0x194u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        MEM8(cpu, (cpu->eax + 0x2f4u)) = (uint8_t)(0x0u);
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x1cu)), (uint32_t)(cpu->edi));
        if (CC_G(cpu)) {
            goto L_004356ee;
        }
L_004356ad: ;
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_LE(cpu)) {
            goto L_004356d4;
        }
L_004356bc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        op_cmp16(cpu, SI(cpu), (uint16_t)(DI(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_LE(cpu)) {
            goto L_00435731;
        }
L_004356c8: ;
        cpu->last_call_va = 0x004356c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004356cdu;
        fn_00435740(cpu, 0x00435740u);
        if (__builtin_expect(cpu->eip != 0x004356cdu, 0)) cpu_run_trampoline(cpu, 0x004356cdu);
L_004356cd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_004356d4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        op_cmp16(cpu, SI(cpu), (uint16_t)(DI(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_LE(cpu)) {
            goto L_00435731;
        }
L_004356e2: ;
        cpu->last_call_va = 0x004356e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004356e7u;
        fn_00435740(cpu, 0x00435740u);
        if (__builtin_expect(cpu->eip != 0x004356e7u, 0)) cpu_run_trampoline(cpu, 0x004356e7u);
L_004356e7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_004356ee: ;
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_LE(cpu)) {
            goto L_00435717;
        }
L_004356ff: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        op_cmp16(cpu, SI(cpu), (uint16_t)(BX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_LE(cpu)) {
            goto L_00435731;
        }
L_0043570b: ;
        cpu->last_call_va = 0x0043570bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00435710u;
        fn_00435740(cpu, 0x00435740u);
        if (__builtin_expect(cpu->eip != 0x00435710u, 0)) cpu_run_trampoline(cpu, 0x00435710u);
L_00435710: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00435717: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        op_cmp16(cpu, SI(cpu), (uint16_t)(BX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_LE(cpu)) {
            goto L_00435731;
        }
L_00435725: ;
        cpu->last_call_va = 0x00435725u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043572au;
        fn_00435740(cpu, 0x00435740u);
        if (__builtin_expect(cpu->eip != 0x0043572au, 0)) cpu_run_trampoline(cpu, 0x0043572au);
L_0043572a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00435731: ;
        cpu->last_call_va = 0x00435731u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00435736u;
        fn_00435ba0(cpu, 0x00435ba0u);
        if (__builtin_expect(cpu->eip != 0x00435736u, 0)) cpu_run_trampoline(cpu, 0x00435736u);
L_00435736: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00437700(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00437700u: goto L_00437700;
        case 0x0043771au: goto L_0043771a;
        case 0x00437724u: goto L_00437724;
        case 0x00437729u: goto L_00437729;
        case 0x0043772cu: goto L_0043772c;
        case 0x00437736u: goto L_00437736;
        case 0x0043773fu: goto L_0043773f;
        case 0x00437746u: goto L_00437746;
        case 0x0043774fu: goto L_0043774f;
        case 0x0043775au: goto L_0043775a;
        case 0x00437763u: goto L_00437763;
        case 0x0043779eu: goto L_0043779e;
        case 0x004377b5u: goto L_004377b5;
        case 0x004377b9u: goto L_004377b9;
        case 0x004377c3u: goto L_004377c3;
        case 0x004377cfu: goto L_004377cf;
        case 0x004377ecu: goto L_004377ec;
        case 0x004377f5u: goto L_004377f5;
        case 0x00437803u: goto L_00437803;
        default: cpu->eip = entry_eip; return;
    }
L_00437700: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00437803;
        }
L_0043771a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2du)));
        if (CC_E(cpu)) {
            goto L_00437763;
        }
L_00437724: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0xfu)));
        if (CC_E(cpu)) {
            goto L_0043774f;
        }
L_00437729: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043773f;
        }
L_0043772c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00437731u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437736u;
        fn_00403960(cpu, 0x00403960u);
        if (__builtin_expect(cpu->eip != 0x00437736u, 0)) cpu_run_trampoline(cpu, 0x00437736u);
L_00437736: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0043773f: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00437741u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437746u;
        fn_00437620(cpu, 0x00437620u);
        if (__builtin_expect(cpu->eip != 0x00437746u, 0)) cpu_run_trampoline(cpu, 0x00437746u);
L_00437746: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0043774f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3cu);
        cpu->last_call_va = 0x00437755u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043775au;
        fn_004376a0(cpu, 0x004376a0u);
        if (__builtin_expect(cpu->eip != 0x0043775au, 0)) cpu_run_trampoline(cpu, 0x0043775au);
L_0043775a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00437763: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xd4u)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0x8u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xcu));
        cpu->last_call_va = 0x00437799u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043779eu;
        fn_0047e9b0(cpu, 0x0047e9b0u);
        if (__builtin_expect(cpu->eip != 0x0043779eu, 0)) cpu_run_trampoline(cpu, 0x0043779eu);
L_0043779e: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004377b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004377b5u;
        fn_0047da30(cpu, 0x0047da30u);
        if (__builtin_expect(cpu->eip != 0x004377b5u, 0)) cpu_run_trampoline(cpu, 0x004377b5u);
L_004377b5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004377f5;
        }
L_004377b9: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x110u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00437803;
        }
L_004377c3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x98u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00437803;
        }
L_004377cf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004377e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004377ecu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x004377ecu, 0)) cpu_run_trampoline(cpu, 0x004377ecu);
L_004377ec: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004377f5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(0x4c6308u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004377feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437803u;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x00437803u, 0)) cpu_run_trampoline(cpu, 0x00437803u);
L_00437803: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0043a610(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043a610u: goto L_0043a610;
        case 0x0043a62au: goto L_0043a62a;
        case 0x0043a638u: goto L_0043a638;
        case 0x0043a63du: goto L_0043a63d;
        case 0x0043a642u: goto L_0043a642;
        case 0x0043a647u: goto L_0043a647;
        case 0x0043a652u: goto L_0043a652;
        case 0x0043a65du: goto L_0043a65d;
        case 0x0043a669u: goto L_0043a669;
        case 0x0043a66bu: goto L_0043a66b;
        case 0x0043a670u: goto L_0043a670;
        case 0x0043a675u: goto L_0043a675;
        case 0x0043a679u: goto L_0043a679;
        case 0x0043a67eu: goto L_0043a67e;
        case 0x0043a682u: goto L_0043a682;
        case 0x0043a68fu: goto L_0043a68f;
        case 0x0043a691u: goto L_0043a691;
        case 0x0043a696u: goto L_0043a696;
        case 0x0043a69fu: goto L_0043a69f;
        case 0x0043a6a7u: goto L_0043a6a7;
        case 0x0043a6acu: goto L_0043a6ac;
        case 0x0043a6b4u: goto L_0043a6b4;
        case 0x0043a6b9u: goto L_0043a6b9;
        case 0x0043a6c9u: goto L_0043a6c9;
        case 0x0043a6ceu: goto L_0043a6ce;
        case 0x0043a6e8u: goto L_0043a6e8;
        case 0x0043a6edu: goto L_0043a6ed;
        case 0x0043a71bu: goto L_0043a71b;
        case 0x0043a720u: goto L_0043a720;
        case 0x0043a725u: goto L_0043a725;
        case 0x0043a746u: goto L_0043a746;
        case 0x0043a74bu: goto L_0043a74b;
        case 0x0043a759u: goto L_0043a759;
        case 0x0043a766u: goto L_0043a766;
        case 0x0043a76fu: goto L_0043a76f;
        case 0x0043a774u: goto L_0043a774;
        case 0x0043a779u: goto L_0043a779;
        case 0x0043a77eu: goto L_0043a77e;
        default: cpu->eip = entry_eip; return;
    }
L_0043a610: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10cu)));
        { uint32_t _a = (0x4f2540u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xff80u)); MEM16(cpu, _a) = _v; }
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_0043a62a;
L_0043a62a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b7c3cu)));
        cpu->esi = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043a669;
        }
L_0043a638: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_0043a63d;
L_0043a63d: ;
        cpu->eax = (uint32_t)(0x4ccb28u);
L_0043a642: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_0043a647;
L_0043a647: ;
        MEM32(cpu, (cpu->eax + 0xffffff08u)) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_0043a652;
L_0043a652: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_0043a65d;
L_0043a65d: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x110u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4d7418u));
        if (CC_L(cpu)) {
            goto L_0043a642;
        }
L_0043a669: ;
        SET_BL(cpu, (uint8_t)(0x7fu));
L_0043a66b: ;
        cpu->last_call_va = 0x0043a66bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a670u;
        fn_0043a790(cpu, 0x0043a790u);
        if (__builtin_expect(cpu->eip != 0x0043a670u, 0)) cpu_run_trampoline(cpu, 0x0043a670u);
L_0043a670: ;
        cpu->last_call_va = 0x0043a670u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a675u;
        fn_00436bd0(cpu, 0x00436bd0u);
        if (__builtin_expect(cpu->eip != 0x0043a675u, 0)) cpu_run_trampoline(cpu, 0x0043a675u);
L_0043a675: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043a696;
        }
L_0043a679: ;
        cpu->last_call_va = 0x0043a679u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a67eu;
        fn_00436fa0(cpu, 0x00436fa0u);
        if (__builtin_expect(cpu->eip != 0x0043a67eu, 0)) cpu_run_trampoline(cpu, 0x0043a67eu);
L_0043a67e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043a691;
        }
L_0043a682: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x4bc028u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043a68au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a68fu;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x0043a68fu, 0)) cpu_run_trampoline(cpu, 0x0043a68fu);
L_0043a68f: ;
        goto L_0043a696;
L_0043a691: ;
        cpu->last_call_va = 0x0043a691u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a696u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0043a696u, 0)) cpu_run_trampoline(cpu, 0x0043a696u);
L_0043a696: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x55546cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043a6a7;
        }
L_0043a69f: ;
        op_test8(cpu, MEM8(cpu, (0x4f2540u)), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0043a66b;
        }
L_0043a6a7: ;
        cpu->last_call_va = 0x0043a6a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a6acu;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0043a6acu, 0)) cpu_run_trampoline(cpu, 0x0043a6acu);
L_0043a6ac: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x7u));
        if (CC_NE(cpu)) {
            goto L_0043a774;
        }
L_0043a6b4: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_0043a6b9;
L_0043a6b9: ;
        cpu->edx = (uint32_t)(0x4b6da0u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffef4u));
        cpu->last_call_va = 0x0043a6c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a6c9u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0043a6c9u, 0)) cpu_run_trampoline(cpu, 0x0043a6c9u);
L_0043a6c9: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_0043a6ce;
L_0043a6ce: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff6cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffef4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab080u));
          cpu->last_call_va = 0x0043a6e2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a6e8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043a6e8u, 0)) cpu_run_trampoline(cpu, 0x0043a6e8u); }
L_0043a6e8: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_0043a6ed;
L_0043a6ed: ;
        cpu->edi = (uint32_t)(0x4b7f58u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff6eu));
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
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_0043a71b;
L_0043a71b: ;
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_0043a720;
L_0043a720: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_0043a725;
L_0043a725: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffe4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff6cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab1c0u));
          cpu->last_call_va = 0x0043a740u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a746u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043a746u, 0)) cpu_run_trampoline(cpu, 0x0043a746u); }
L_0043a746: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_0043a74b;
L_0043a74b: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7f50u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0043a754u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a759u;
        fn_0049f290(cpu, 0x0049f290u);
        if (__builtin_expect(cpu->eip != 0x0043a759u, 0)) cpu_run_trampoline(cpu, 0x0043a759u);
L_0043a759: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (0x4e1ed4u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_0043a766;
L_0043a766: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ed4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043a774;
        }
L_0043a76f: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_0043a774;
L_0043a774: ;
        cpu->last_call_va = 0x0043a774u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a779u;
        fn_004302c0(cpu, 0x004302c0u);
        if (__builtin_expect(cpu->eip != 0x0043a779u, 0)) cpu_run_trampoline(cpu, 0x0043a779u);
L_0043a779: ;
        cpu->last_call_va = 0x0043a779u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a77eu;
        fn_0042f5a0(cpu, 0x0042f5a0u);
        if (__builtin_expect(cpu->eip != 0x0043a77eu, 0)) cpu_run_trampoline(cpu, 0x0043a77eu);
L_0043a77e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043b830(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043b830u: goto L_0043b830;
        case 0x0043b83au: goto L_0043b83a;
        case 0x0043b83fu: goto L_0043b83f;
        case 0x0043b853u: goto L_0043b853;
        case 0x0043b858u: goto L_0043b858;
        default: cpu->eip = entry_eip; return;
    }
L_0043b830: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f698cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043b83f;
        }
L_0043b83a: ;
        cpu->last_call_va = 0x0043b83au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b83fu;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x0043b83fu, 0)) cpu_run_trampoline(cpu, 0x0043b83fu);
L_0043b83f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6990u)));
        MEM32(cpu, (0x4f698cu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043b858;
        }
L_0043b853: ;
        cpu->last_call_va = 0x0043b853u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b858u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x0043b858u, 0)) cpu_run_trampoline(cpu, 0x0043b858u);
L_0043b858: ;
        MEM32(cpu, (0x4f6990u)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043c650(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c650u: goto L_0043c650;
        case 0x0043c65fu: goto L_0043c65f;
        case 0x0043c666u: goto L_0043c666;
        case 0x0043c676u: goto L_0043c676;
        case 0x0043c681u: goto L_0043c681;
        case 0x0043c692u: goto L_0043c692;
        case 0x0043c69bu: goto L_0043c69b;
        case 0x0043c6a2u: goto L_0043c6a2;
        case 0x0043c6a9u: goto L_0043c6a9;
        case 0x0043c6adu: goto L_0043c6ad;
        case 0x0043c6b1u: goto L_0043c6b1;
        case 0x0043c6b8u: goto L_0043c6b8;
        case 0x0043c6bdu: goto L_0043c6bd;
        case 0x0043c6c7u: goto L_0043c6c7;
        case 0x0043c6ccu: goto L_0043c6cc;
        case 0x0043c6d0u: goto L_0043c6d0;
        case 0x0043c6ebu: goto L_0043c6eb;
        case 0x0043c6f5u: goto L_0043c6f5;
        case 0x0043c6fbu: goto L_0043c6fb;
        case 0x0043c705u: goto L_0043c705;
        case 0x0043c70fu: goto L_0043c70f;
        case 0x0043c718u: goto L_0043c718;
        case 0x0043c71eu: goto L_0043c71e;
        case 0x0043c73fu: goto L_0043c73f;
        case 0x0043c753u: goto L_0043c753;
        case 0x0043c758u: goto L_0043c758;
        case 0x0043c774u: goto L_0043c774;
        case 0x0043c777u: goto L_0043c777;
        case 0x0043c77fu: goto L_0043c77f;
        case 0x0043c79bu: goto L_0043c79b;
        case 0x0043c79eu: goto L_0043c79e;
        case 0x0043c7adu: goto L_0043c7ad;
        case 0x0043c7b4u: goto L_0043c7b4;
        case 0x0043c7cau: goto L_0043c7ca;
        case 0x0043c7ddu: goto L_0043c7dd;
        case 0x0043c7f4u: goto L_0043c7f4;
        case 0x0043c804u: goto L_0043c804;
        case 0x0043c80cu: goto L_0043c80c;
        case 0x0043c818u: goto L_0043c818;
        case 0x0043c820u: goto L_0043c820;
        case 0x0043c831u: goto L_0043c831;
        case 0x0043c841u: goto L_0043c841;
        case 0x0043c84cu: goto L_0043c84c;
        case 0x0043c853u: goto L_0043c853;
        case 0x0043c85au: goto L_0043c85a;
        case 0x0043c861u: goto L_0043c861;
        case 0x0043c872u: goto L_0043c872;
        case 0x0043c876u: goto L_0043c876;
        case 0x0043c87au: goto L_0043c87a;
        case 0x0043c884u: goto L_0043c884;
        case 0x0043c888u: goto L_0043c888;
        case 0x0043c895u: goto L_0043c895;
        case 0x0043c8aeu: goto L_0043c8ae;
        case 0x0043c8b0u: goto L_0043c8b0;
        case 0x0043c8b6u: goto L_0043c8b6;
        case 0x0043c8bau: goto L_0043c8ba;
        case 0x0043c8bfu: goto L_0043c8bf;
        default: cpu->eip = entry_eip; return;
    }
L_0043c650: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xc8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_0043c65f: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(0xau);
L_0043c666: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043c671u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c676u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0043c676u, 0)) cpu_run_trampoline(cpu, 0x0043c676u);
L_0043c676: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffd8u));
        cpu->last_call_va = 0x0043c67cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c681u;
        fn_0043f5c0(cpu, 0x0043f5c0u);
        if (__builtin_expect(cpu->eip != 0x0043c681u, 0)) cpu_run_trampoline(cpu, 0x0043c681u);
L_0043c681: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->last_call_va = 0x0043c68du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c692u;
        fn_0043b7d0(cpu, 0x0043b7d0u);
        if (__builtin_expect(cpu->eip != 0x0043c692u, 0)) cpu_run_trampoline(cpu, 0x0043c692u);
L_0043c692: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043c6c7;
        }
L_0043c69b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043c6c7;
        }
L_0043c6a2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043c6c7;
        }
L_0043c6a9: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043c6c7;
        }
L_0043c6ad: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0043c6c7;
        }
L_0043c6b1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043c6cc;
        }
L_0043c6b8: ;
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0043c6d0;
        }
L_0043c6bd: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        cpu->edi = (uint32_t)(cpu->esi);
        goto L_0043c666;
L_0043c6c7: ;
        cpu->ebx = (uint32_t)(0xau);
L_0043c6cc: ;
        cpu->edi = (uint32_t)(cpu->esi);
        goto L_0043c666;
L_0043c6d0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff38u));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043c6e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c6ebu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0043c6ebu, 0)) cpu_run_trampoline(cpu, 0x0043c6ebu);
L_0043c6eb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043c6fb;
        }
L_0043c6f5: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        goto L_0043c753;
L_0043c6fb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043c753;
        }
L_0043c705: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0xffffu));
        if (CC_E(cpu)) {
            goto L_0043c753;
        }
L_0043c70f: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x1cu)), (uint32_t)(0x405e10u));
        if (CC_E(cpu)) {
            goto L_0043c753;
        }
L_0043c718: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x12u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0043c73f;
        }
L_0043c71e: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x4af38cu))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x4af38eu))));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        goto L_0043c753;
L_0043c73f: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x4cca2cu))));
L_0043c753: ;
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0043c777;
        }
L_0043c758: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff38u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff38u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8de0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043c76fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c774u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0043c774u, 0)) cpu_run_trampoline(cpu, 0x0043c774u);
L_0043c774: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
L_0043c777: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0043c79e;
        }
L_0043c77f: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff38u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff38u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8de0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043c796u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c79bu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0043c79bu, 0)) cpu_run_trampoline(cpu, 0x0043c79bu);
L_0043c79b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
L_0043c79e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff38u));
        cpu->last_call_va = 0x0043c7a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c7adu;
        fn_0046f690(cpu, 0x0046f690u);
        if (__builtin_expect(cpu->eip != 0x0043c7adu, 0)) cpu_run_trampoline(cpu, 0x0043c7adu);
L_0043c7ad: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0x14u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0043c7ca;
        }
L_0043c7b4: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x18u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        goto L_0043c7dd;
L_0043c7ca: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x18u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)((cpu->edi + cpu->edx + 0x2u));
L_0043c7dd: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xeu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000005u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1au);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043c7efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c7f4u;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x0043c7f4u, 0)) cpu_run_trampoline(cpu, 0x0043c7f4u);
L_0043c7f4: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        MEM32(cpu, (0x4f6994u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0043c8b6;
        }
L_0043c804: ;
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0043c820;
        }
L_0043c80c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x18u))));
        cpu->last_call_va = 0x0043c813u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c818u;
        fn_0047df90(cpu, 0x0047df90u);
        if (__builtin_expect(cpu->eip != 0x0043c818u, 0)) cpu_run_trampoline(cpu, 0x0043c818u);
L_0043c818: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6994u)));
        cpu->edi = (uint32_t)(cpu->eax);
L_0043c820: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff38u));
        cpu->last_call_va = 0x0043c82cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c831u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x0043c831u, 0)) cpu_run_trampoline(cpu, 0x0043c831u);
L_0043c831: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043c83cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c841u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0043c841u, 0)) cpu_run_trampoline(cpu, 0x0043c841u);
L_0043c841: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffd8u));
        cpu->last_call_va = 0x0043c847u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c84cu;
        fn_0043f5c0(cpu, 0x0043f5c0u);
        if (__builtin_expect(cpu->eip != 0x0043c84cu, 0)) cpu_run_trampoline(cpu, 0x0043c84cu);
L_0043c84c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043c8b0;
        }
L_0043c853: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043c8b0;
        }
L_0043c85a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043c8b0;
        }
L_0043c861: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->last_call_va = 0x0043c86du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c872u;
        fn_00420680(cpu, 0x00420680u);
        if (__builtin_expect(cpu->eip != 0x0043c872u, 0)) cpu_run_trampoline(cpu, 0x0043c872u);
L_0043c872: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043c8b0;
        }
L_0043c876: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043c831;
        }
L_0043c87a: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0043c888;
        }
L_0043c884: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        goto L_0043c831;
L_0043c888: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_0043c831;
        }
L_0043c895: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->edx = (uint32_t)(0x15u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x5u);
        cpu->last_call_va = 0x0043c8a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c8aeu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0043c8aeu, 0)) cpu_run_trampoline(cpu, 0x0043c8aeu);
L_0043c8ae: ;
        goto L_0043c831;
L_0043c8b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6994u)));
L_0043c8b6: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043c8bf;
        }
L_0043c8ba: ;
        cpu->last_call_va = 0x0043c8bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c8bfu;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x0043c8bfu, 0)) cpu_run_trampoline(cpu, 0x0043c8bfu);
L_0043c8bf: ;
        MEM32(cpu, (0x4f6994u)) = (uint32_t)(0x0u);
        goto L_0043c65f;
}

void fn_0043db80(CPU* cpu, uint32_t entry_eip) {
L_0043db80: ;
        MEM32(cpu, (0x4b8ec0u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043f1a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043f1a0u: goto L_0043f1a0;
        case 0x0043f1b4u: goto L_0043f1b4;
        case 0x0043f1bcu: goto L_0043f1bc;
        case 0x0043f1c3u: goto L_0043f1c3;
        case 0x0043f1c9u: goto L_0043f1c9;
        case 0x0043f1d8u: goto L_0043f1d8;
        case 0x0043f1dfu: goto L_0043f1df;
        case 0x0043f1e5u: goto L_0043f1e5;
        case 0x0043f1ecu: goto L_0043f1ec;
        case 0x0043f1eeu: goto L_0043f1ee;
        default: cpu->eip = entry_eip; return;
    }
L_0043f1a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_SI(cpu, (uint16_t)(DX(cpu)));
        cpu->last_call_va = 0x0043f1afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f1b4u;
        fn_0043b770(cpu, 0x0043b770u);
        if (__builtin_expect(cpu->eip != 0x0043f1b4u, 0)) cpu_run_trampoline(cpu, 0x0043f1b4u);
L_0043f1b4: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x18u)), (uint16_t)(SI(cpu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0043f1c9;
        }
L_0043f1bc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043f1ec;
        }
L_0043f1c3: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x18u)), (uint16_t)(SI(cpu)));
        if (CC_NE(cpu)) {
            goto L_0043f1bc;
        }
L_0043f1c9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        cpu->eax = (uint32_t)(cpu->ecx);
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x18u)), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0043f1ee;
        }
L_0043f1d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043f1ec;
        }
L_0043f1df: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x18u)), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0043f1d8;
        }
L_0043f1e5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0043f1ec: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0043f1ee: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004408e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004408e0u: goto L_004408e0;
        case 0x004408eeu: goto L_004408ee;
        case 0x004408f7u: goto L_004408f7;
        case 0x004408f9u: goto L_004408f9;
        case 0x004408fdu: goto L_004408fd;
        case 0x00440902u: goto L_00440902;
        case 0x00440923u: goto L_00440923;
        case 0x0044092au: goto L_0044092a;
        default: cpu->eip = entry_eip; return;
    }
L_004408e0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6f98u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004408f7;
        }
L_004408ee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM32(cpu, (0x4f6f98u)) = (uint32_t)(cpu->eax);
        goto L_004408f9;
L_004408f7: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_004408f9: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00440902;
        }
L_004408fd: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00440902: ;
        cpu->ecx = (uint32_t)(0x19u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->edx);
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)((cpu->edx + 0x10u));
        MEM32(cpu, (cpu->edx + 0x5cu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0044092a;
        }
L_00440923: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x8u))));
        MEM32(cpu, (cpu->edx + 0xcu)) = (uint32_t)(cpu->ecx);
L_0044092a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6f30u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(0x4f6f30u);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6f30u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f6f30u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00444770(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00444770u: goto L_00444770;
        case 0x00444778u: goto L_00444778;
        case 0x00444783u: goto L_00444783;
        default: cpu->eip = entry_eip; return;
    }
L_00444770: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x84u)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00444783;
        }
L_00444778: ;
        MEM32(cpu, (cpu->ecx + 0x84u)) = (uint32_t)(cpu->edx);
        cpu->eip = 0x0043e560u; fn_0043e560(cpu, 0x0043e560u); return;
L_00444783: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445f10(CPU* cpu, uint32_t entry_eip) {
L_00445f10: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f723cu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004472f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004472f0u: goto L_004472f0;
        case 0x00447307u: goto L_00447307;
        case 0x00447312u: goto L_00447312;
        default: cpu->eip = entry_eip; return;
    }
L_004472f0: ;
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(0xa0u);
        cpu->eax = (uint32_t)(((cpu->edx * 4u) + 0x4f9a00u));
L_00447307: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x83u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00447307;
        }
L_00447312: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449670(CPU* cpu, uint32_t entry_eip) {
L_00449670: ;
        MEM32(cpu, (0x4f9930u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b080(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b080u: goto L_0044b080;
        case 0x0044b0a4u: goto L_0044b0a4;
        case 0x0044b0b5u: goto L_0044b0b5;
        case 0x0044b0ccu: goto L_0044b0cc;
        case 0x0044b0d0u: goto L_0044b0d0;
        case 0x0044b0d2u: goto L_0044b0d2;
        case 0x0044b0ddu: goto L_0044b0dd;
        case 0x0044b0f1u: goto L_0044b0f1;
        case 0x0044b0f9u: goto L_0044b0f9;
        default: cpu->eip = entry_eip; return;
    }
L_0044b080: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9bdbu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1cu);
        cpu->last_call_va = 0x0044b09fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b0a4u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044b0a4u, 0)) cpu_run_trampoline(cpu, 0x0044b0a4u);
L_0044b0a4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0044b0d0;
        }
L_0044b0b5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044b0c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b0ccu;
        fn_0044aef0(cpu, 0x0044aef0u);
        if (__builtin_expect(cpu->eip != 0x0044b0ccu, 0)) cpu_run_trampoline(cpu, 0x0044b0ccu);
L_0044b0cc: ;
        cpu->esi = (uint32_t)(cpu->eax);
        goto L_0044b0d2;
L_0044b0d0: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0044b0d2: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        if (CC_NE(cpu)) {
            goto L_0044b0f1;
        }
L_0044b0dd: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0044b0f1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044b0f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b0f9u;
        fn_0044fa90(cpu, 0x0044fa90u);
        if (__builtin_expect(cpu->eip != 0x0044b0f9u, 0)) cpu_run_trampoline(cpu, 0x0044b0f9u);
L_0044b0f9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0044b9e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b9e0u: goto L_0044b9e0;
        case 0x0044b9f0u: goto L_0044b9f0;
        case 0x0044b9f7u: goto L_0044b9f7;
        default: cpu->eip = entry_eip; return;
    }
L_0044b9e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0044b9f7;
        }
L_0044b9f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab08cu));
          cpu->last_call_va = 0x0044b9f1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b9f7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044b9f7u, 0)) cpu_run_trampoline(cpu, 0x0044b9f7u); }
L_0044b9f7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044c400(CPU* cpu, uint32_t entry_eip) {
L_0044c400: ;
        cpu->eip = 0x0044c2c0u; fn_0044c2c0(cpu, 0x0044c2c0u); return;
}

void fn_0044d5d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d5d0u: goto L_0044d5d0;
        case 0x0044d5e1u: goto L_0044d5e1;
        case 0x0044d5ebu: goto L_0044d5eb;
        case 0x0044d613u: goto L_0044d613;
        case 0x0044d62bu: goto L_0044d62b;
        case 0x0044d632u: goto L_0044d632;
        case 0x0044d658u: goto L_0044d658;
        case 0x0044d660u: goto L_0044d660;
        case 0x0044d664u: goto L_0044d664;
        case 0x0044d66eu: goto L_0044d66e;
        case 0x0044d67bu: goto L_0044d67b;
        case 0x0044d67fu: goto L_0044d67f;
        case 0x0044d685u: goto L_0044d685;
        case 0x0044d68eu: goto L_0044d68e;
        case 0x0044d6a4u: goto L_0044d6a4;
        case 0x0044d6a8u: goto L_0044d6a8;
        case 0x0044d6b2u: goto L_0044d6b2;
        case 0x0044d6bfu: goto L_0044d6bf;
        case 0x0044d6c9u: goto L_0044d6c9;
        default: cpu->eip = entry_eip; return;
    }
L_0044d5d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044d5eb;
        }
L_0044d5e1: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0044d5eb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x10u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0044d60eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d613u;
        fn_0044db60(cpu, 0x0044db60u);
        if (__builtin_expect(cpu->eip != 0x0044d613u, 0)) cpu_run_trampoline(cpu, 0x0044d613u);
L_0044d613: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xcu))));
        cpu->ebx = (uint32_t)(0x1u);
        SET_AL(cpu, (uint8_t)(op_neg8(cpu, AL(cpu))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0xfeu))));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM8(cpu, (cpu->ebp + 0xcu)) = (uint8_t)(DL(cpu));
        if (CC_E(cpu)) {
            goto L_0044d632;
        }
L_0044d62b: ;
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->ebp + 0xcu)) = (uint8_t)(AL(cpu));
L_0044d632: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0x8u));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(0xffffffffu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x18u));
          cpu->last_call_va = 0x0044d655u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d658u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044d658u, 0)) cpu_run_trampoline(cpu, 0x0044d658u); }
L_0044d658: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044d65bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d660u;
        fn_0044ef50(cpu, 0x0044ef50u);
        if (__builtin_expect(cpu->eip != 0x0044d660u, 0)) cpu_run_trampoline(cpu, 0x0044d660u);
L_0044d660: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044d66e;
        }
L_0044d664: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0044d66e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044d676u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d67bu;
        fn_0044db60(cpu, 0x0044db60u);
        if (__builtin_expect(cpu->eip != 0x0044d67bu, 0)) cpu_run_trampoline(cpu, 0x0044d67bu);
L_0044d67b: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044d685;
        }
L_0044d67f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->ecx);
L_0044d685: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044d689u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d68eu;
        fn_0044d6e0(cpu, 0x0044d6e0u);
        if (__builtin_expect(cpu->eip != 0x0044d68eu, 0)) cpu_run_trampoline(cpu, 0x0044d68eu);
L_0044d68e: ;
        MEM8(cpu, (cpu->esi + 0x89u)) = (uint8_t)(BL(cpu));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x75u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x8au)) = (uint8_t)(BL(cpu));
        cpu->last_call_va = 0x0044d69fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d6a4u;
        fn_0044db60(cpu, 0x0044db60u);
        if (__builtin_expect(cpu->eip != 0x0044d6a4u, 0)) cpu_run_trampoline(cpu, 0x0044d6a4u);
L_0044d6a4: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044d6bf;
        }
L_0044d6a8: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x104u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044d6bf;
        }
L_0044d6b2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xdu);
        cpu->last_call_va = 0x0044d6bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d6bfu;
        fn_0044d870(cpu, 0x0044d870u);
        if (__builtin_expect(cpu->eip != 0x0044d6bfu, 0)) cpu_run_trampoline(cpu, 0x0044d6bfu);
L_0044d6bf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x80u));
          cpu->last_call_va = 0x0044d6c3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d6c9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044d6c9u, 0)) cpu_run_trampoline(cpu, 0x0044d6c9u); }
L_0044d6c9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0044e150(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e150u: goto L_0044e150;
        case 0x0044e16cu: goto L_0044e16c;
        default: cpu->eip = entry_eip; return;
    }
L_0044e150: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xe4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0044e167u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e16cu;
        fn_0044bd90(cpu, 0x0044bd90u);
        if (__builtin_expect(cpu->eip != 0x0044e16cu, 0)) cpu_run_trampoline(cpu, 0x0044e16cu);
L_0044e16c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044ef60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044ef60u: goto L_0044ef60;
        case 0x0044ef6du: goto L_0044ef6d;
        case 0x0044ef74u: goto L_0044ef74;
        case 0x0044ef79u: goto L_0044ef79;
        case 0x0044ef81u: goto L_0044ef81;
        case 0x0044ef95u: goto L_0044ef95;
        case 0x0044efb9u: goto L_0044efb9;
        case 0x0044efd1u: goto L_0044efd1;
        default: cpu->eip = entry_eip; return;
    }
L_0044ef60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044ef68u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ef6du;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044ef6du, 0)) cpu_run_trampoline(cpu, 0x0044ef6du);
L_0044ef6d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        if (CC_E(cpu)) {
            goto L_0044efb9;
        }
L_0044ef74: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        if (CC_E(cpu)) {
            goto L_0044ef95;
        }
L_0044ef79: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        if (CC_NE(cpu)) {
            goto L_0044efd1;
        }
L_0044ef81: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->eax + 0x34u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x38u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044ef95: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x28u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044efb9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->ecx);
L_0044efd1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044fc50(CPU* cpu, uint32_t entry_eip) {
L_0044fc50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00450620(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00450620u: goto L_00450620;
        case 0x0045062au: goto L_0045062a;
        case 0x00450630u: goto L_00450630;
        case 0x00450635u: goto L_00450635;
        case 0x0045063fu: goto L_0045063f;
        default: cpu->eip = entry_eip; return;
    }
L_00450620: ;
        cpu->ecx = (uint32_t)(0xdu);
        cpu->last_call_va = 0x00450625u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045062au;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x0045062au, 0)) cpu_run_trampoline(cpu, 0x0045062au);
L_0045062a: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x12u)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00450635;
        }
L_00450630: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x20u));
          cpu->last_call_va = 0x00450632u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450635u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00450635u, 0)) cpu_run_trampoline(cpu, 0x00450635u); }
L_00450635: ;
        cpu->ecx = (uint32_t)(0xdu);
        cpu->last_call_va = 0x0045063au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045063fu;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x0045063fu, 0)) cpu_run_trampoline(cpu, 0x0045063fu);
L_0045063f: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eip = 0x004207c0u; fn_004207c0(cpu, 0x004207c0u); return;
}

void fn_00452530(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00452530u: goto L_00452530;
        case 0x0045255cu: goto L_0045255c;
        case 0x0045256bu: goto L_0045256b;
        case 0x00452579u: goto L_00452579;
        case 0x0045258au: goto L_0045258a;
        case 0x004525bbu: goto L_004525bb;
        case 0x004525c2u: goto L_004525c2;
        default: cpu->eip = entry_eip; return;
    }
L_00452530: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x1u)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xccu)));
        MEM32(cpu, (cpu->ecx + 0x34u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_004525bb;
        }
L_0045255c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00452579;
        }
L_0045256b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_0045258a;
L_00452579: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452585u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045258au;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x0045258au, 0)) cpu_run_trampoline(cpu, 0x0045258au);
L_0045258a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x108u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x10cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0xcu);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004525bb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004525bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004525c2u;
        fn_00468c60(cpu, 0x00468c60u);
        if (__builtin_expect(cpu->eip != 0x004525c2u, 0)) cpu_run_trampoline(cpu, 0x004525c2u);
L_004525c2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00454330(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00454330u: goto L_00454330;
        case 0x004543a9u: goto L_004543a9;
        case 0x004543b0u: goto L_004543b0;
        case 0x004543beu: goto L_004543be;
        case 0x004543c5u: goto L_004543c5;
        default: cpu->eip = entry_eip; return;
    }
L_00454330: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x194u)));
        MEM8(cpu, (cpu->ecx + 0x144u)) = (uint8_t)(0x1u);
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0x3fu))));
        MEM32(cpu, (cpu->ecx + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x114u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x1000u)));
        MEM32(cpu, (cpu->ecx + 0x148u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1eu))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1000u)));
        MEM32(cpu, (cpu->ecx + 0x14cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x150u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x100u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x1cu)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_004543b0;
        }
L_004543a9: ;
        MEM8(cpu, (cpu->ecx + 0x144u)) = (uint8_t)(0x2u);
L_004543b0: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x400u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004543c5;
        }
L_004543be: ;
        MEM8(cpu, (cpu->ecx + 0x144u)) = (uint8_t)(0x3u);
L_004543c5: ;
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x4543d0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004567f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004567f0u: goto L_004567f0;
        case 0x0045680cu: goto L_0045680c;
        case 0x0045681cu: goto L_0045681c;
        case 0x00456824u: goto L_00456824;
        case 0x00456832u: goto L_00456832;
        case 0x0045683eu: goto L_0045683e;
        case 0x0045684cu: goto L_0045684c;
        case 0x00456862u: goto L_00456862;
        case 0x00456870u: goto L_00456870;
        case 0x0045687du: goto L_0045687d;
        case 0x00456885u: goto L_00456885;
        case 0x00456894u: goto L_00456894;
        case 0x004568a1u: goto L_004568a1;
        case 0x004568abu: goto L_004568ab;
        case 0x004568b9u: goto L_004568b9;
        case 0x004568cfu: goto L_004568cf;
        case 0x004568dbu: goto L_004568db;
        case 0x004568ecu: goto L_004568ec;
        case 0x00456936u: goto L_00456936;
        case 0x0045693au: goto L_0045693a;
        case 0x00456993u: goto L_00456993;
        default: cpu->eip = entry_eip; return;
    }
L_004567f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x508u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0045683e;
        }
L_0045680c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00456832;
        }
L_0045681c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00456993;
        }
L_00456824: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        goto L_00456862;
L_00456832: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        goto L_00456862;
L_0045683e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00456993;
        }
L_0045684c: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
L_00456862: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f0c9cu)))));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_004568a1;
        }
L_00456870: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        cpu->ebx = (uint32_t)((cpu->edi + cpu->edx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_00456894;
        }
L_0045687d: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00456993;
        }
L_00456885: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        goto L_004568b9;
L_00456894: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        goto L_004568b9;
L_004568a1: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_00456993;
        }
L_004568ab: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_004568b9: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00456993;
        }
L_004568cf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->edx + cpu->edx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
L_004568db: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)((cpu->ebp + 0xfffffaf8u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        goto L_00456936;
L_004568ec: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 2u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 2u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2u))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x3u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 2u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 2u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_00456936: ;
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        if (CC_NE(cpu)) {
            goto L_004568ec;
        }
L_0045693a: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)((cpu->ebp + 0xfffffaf8u));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->esi = (uint32_t)((cpu->ebp + 0xfffffaf8u));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004568db;
        }
L_00456993: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_004586b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004586b0u: goto L_004586b0;
        case 0x004586cdu: goto L_004586cd;
        default: cpu->eip = entry_eip; return;
    }
L_004586b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x457ed0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004586c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004586cdu;
        fn_00458000(cpu, 0x00458000u);
        if (__builtin_expect(cpu->eip != 0x004586cdu, 0)) cpu_run_trampoline(cpu, 0x004586cdu);
L_004586cd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0045bc30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045bc30u: goto L_0045bc30;
        case 0x0045bc5cu: goto L_0045bc5c;
        default: cpu->eip = entry_eip; return;
    }
L_0045bc30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x45aff0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x45ac20u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4596f0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4593e0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045bc57u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045bc5cu;
        fn_0045b410(cpu, 0x0045b410u);
        if (__builtin_expect(cpu->eip != 0x0045bc5cu, 0)) cpu_run_trampoline(cpu, 0x0045bc5cu);
L_0045bc5c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0045db20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045db20u: goto L_0045db20;
        case 0x0045db4bu: goto L_0045db4b;
        case 0x0045db54u: goto L_0045db54;
        case 0x0045db62u: goto L_0045db62;
        case 0x0045db66u: goto L_0045db66;
        case 0x0045db78u: goto L_0045db78;
        case 0x0045db7au: goto L_0045db7a;
        case 0x0045dba2u: goto L_0045dba2;
        case 0x0045dba6u: goto L_0045dba6;
        case 0x0045dbaau: goto L_0045dbaa;
        case 0x0045dbb6u: goto L_0045dbb6;
        case 0x0045dbbau: goto L_0045dbba;
        case 0x0045dbc0u: goto L_0045dbc0;
        case 0x0045dbcfu: goto L_0045dbcf;
        default: cpu->eip = entry_eip; return;
    }
L_0045db20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (0x54cba0u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x54cba4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x54cb08u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->last_call_va = 0x0045db46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045db4bu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0045db4bu, 0)) cpu_run_trampoline(cpu, 0x0045db4bu);
L_0045db4b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x54cb84u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0045dbba;
        }
L_0045db54: ;
        cpu->edx = (uint32_t)((cpu->edi + 0xffffffffu));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x54cb88u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0045db7a;
        }
L_0045db62: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edx);
L_0045db66: ;
        cpu->ebx = (uint32_t)((cpu->eax + cpu->ecx + 0x54u));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54cb84u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x54u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0045db66;
        }
L_0045db78: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_0045db7a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u))) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(0x54cb30u);
        cpu->ecx = (uint32_t)(0x54cb20u);
        MEM32(cpu, (0x54cb30u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x54cb34u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045db9du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045dba2u;
        fn_0043dc80(cpu, 0x0043dc80u);
        if (__builtin_expect(cpu->eip != 0x0045dba2u, 0)) cpu_run_trampoline(cpu, 0x0045dba2u);
L_0045dba2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045dbaa;
        }
L_0045dba6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045dbaa: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x54cb90u);
        cpu->last_call_va = 0x0045dbb1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045dbb6u;
        fn_00465580(cpu, 0x00465580u);
        if (__builtin_expect(cpu->eip != 0x0045dbb6u, 0)) cpu_run_trampoline(cpu, 0x0045dbb6u);
L_0045dbb6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045dbc0;
        }
L_0045dbba: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045dbc0: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x54cb10u);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->last_call_va = 0x0045dbcau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045dbcfu;
        fn_00465580(cpu, 0x00465580u);
        if (__builtin_expect(cpu->eip != 0x0045dbcfu, 0)) cpu_run_trampoline(cpu, 0x0045dbcfu);
L_0045dbcf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045ef10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045ef10u: goto L_0045ef10;
        case 0x0045ef20u: goto L_0045ef20;
        case 0x0045ef25u: goto L_0045ef25;
        case 0x0045ef29u: goto L_0045ef29;
        case 0x0045ef36u: goto L_0045ef36;
        case 0x0045ef40u: goto L_0045ef40;
        case 0x0045ef4au: goto L_0045ef4a;
        case 0x0045ef56u: goto L_0045ef56;
        case 0x0045ef5au: goto L_0045ef5a;
        case 0x0045ef61u: goto L_0045ef61;
        default: cpu->eip = entry_eip; return;
    }
L_0045ef10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3cu));
        if (CC_E(cpu)) {
            goto L_0045ef36;
        }
L_0045ef20: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3fu));
        if (CC_NE(cpu)) {
            goto L_0045ef61;
        }
L_0045ef25: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0045ef61;
        }
L_0045ef29: ;
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0045ef36: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045ef61;
        }
L_0045ef40: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0045ef45u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045ef4au;
        fn_004054c0(cpu, 0x004054c0u);
        if (__builtin_expect(cpu->eip != 0x0045ef4au, 0)) cpu_run_trampoline(cpu, 0x0045ef4au);
L_0045ef4a: ;
        { uint32_t _a = (cpu->esi + 0x4au); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x4au))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0045ef5a;
        }
L_0045ef56: ;
        MEM16(cpu, (cpu->esi + 0x4au)) = (uint16_t)(AX(cpu));
L_0045ef5a: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0045ef5cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045ef61u;
        fn_0042e290(cpu, 0x0042e290u);
        if (__builtin_expect(cpu->eip != 0x0045ef61u, 0)) cpu_run_trampoline(cpu, 0x0045ef61u);
L_0045ef61: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00460020(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00460020u: goto L_00460020;
        case 0x00460024u: goto L_00460024;
        case 0x00460035u: goto L_00460035;
        case 0x00460038u: goto L_00460038;
        case 0x00460046u: goto L_00460046;
        default: cpu->eip = entry_eip; return;
    }
L_00460020: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00460035;
        }
L_00460024: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f69c8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u))))));
        MEM32(cpu, (cpu->esi + 0x48u)) = (uint32_t)(cpu->eax);
        goto L_00460038;
L_00460035: ;
        MEM32(cpu, (cpu->esi + 0x48u)) = (uint32_t)(cpu->ecx);
L_00460038: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        MEM32(cpu, (cpu->esi + 0x50u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->last_call_va = 0x00460041u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460046u;
        fn_0045fee0(cpu, 0x0045fee0u);
        if (__builtin_expect(cpu->eip != 0x00460046u, 0)) cpu_run_trampoline(cpu, 0x00460046u);
L_00460046: ;
        MEM32(cpu, (cpu->esi + 0x5cu)) = (uint32_t)(cpu->eax);
        cpu->eip = 0x00460049u; fn_00460049(cpu, 0x00460049u); return;
}

void fn_004627d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004627d0u: goto L_004627d0;
        case 0x004627e0u: goto L_004627e0;
        case 0x004627e4u: goto L_004627e4;
        case 0x004627efu: goto L_004627ef;
        case 0x004627f9u: goto L_004627f9;
        case 0x00462805u: goto L_00462805;
        case 0x00462812u: goto L_00462812;
        case 0x00462815u: goto L_00462815;
        case 0x00462820u: goto L_00462820;
        case 0x00462826u: goto L_00462826;
        case 0x0046282eu: goto L_0046282e;
        case 0x00462831u: goto L_00462831;
        case 0x00462841u: goto L_00462841;
        case 0x0046284cu: goto L_0046284c;
        case 0x00462852u: goto L_00462852;
        case 0x0046285au: goto L_0046285a;
        case 0x0046285du: goto L_0046285d;
        case 0x0046286du: goto L_0046286d;
        default: cpu->eip = entry_eip; return;
    }
L_004627d0: ;
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(0x4300u);
        cpu->ecx = (uint32_t)(0x4300u);
        cpu->last_call_va = 0x004627dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004627e0u;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x004627e0u, 0)) cpu_run_trampoline(cpu, 0x004627e0u);
L_004627e0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004627ef;
        }
L_004627e4: ;
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4bbcb4u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004627ef: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(0x40u);
L_004627f9: ;
        cpu->edx = (uint32_t)(0x4dbe40u);
        cpu->esi = (uint32_t)(0x80u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
L_00462805: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + cpu->ecx))));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(BX(cpu));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00462805;
        }
L_00462812: ;
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004627f9;
        }
L_00462815: ;
        cpu->edx = (uint32_t)(0x4dfe40u);
        cpu->edi = (uint32_t)((cpu->eax + 0x4200u));
L_00462820: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046282e;
        }
L_00462826: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x8u))));
        goto L_00462831;
L_0046282e: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
L_00462831: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x4dff40u));
        if (CC_L(cpu)) {
            goto L_00462820;
        }
L_00462841: ;
        cpu->edx = (uint32_t)(0x4dbc40u);
        cpu->edi = (uint32_t)((cpu->eax + 0x4000u));
L_0046284c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046285a;
        }
L_00462852: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x8u))));
        goto L_0046285d;
L_0046285a: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
L_0046285d: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x4dbe40u));
        if (CC_L(cpu)) {
            goto L_0046284c;
        }
L_0046286d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463800(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463800u: goto L_00463800;
        case 0x00463823u: goto L_00463823;
        case 0x00463829u: goto L_00463829;
        case 0x0046382du: goto L_0046382d;
        case 0x00463838u: goto L_00463838;
        case 0x0046383cu: goto L_0046383c;
        case 0x00463846u: goto L_00463846;
        default: cpu->eip = entry_eip; return;
    }
L_00463800: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54ec50u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54ec40u);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4637a0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x16u);
        cpu->last_call_va = 0x0046381eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463823u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00463823u, 0)) cpu_run_trampoline(cpu, 0x00463823u);
L_00463823: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00463846;
        }
L_00463829: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00463846;
        }
L_0046382d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->last_call_va = 0x00463833u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463838u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x00463838u, 0)) cpu_run_trampoline(cpu, 0x00463838u);
L_00463838: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00463846;
        }
L_0046383c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_00463846: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00464e00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00464e00u: goto L_00464e00;
        case 0x00464e08u: goto L_00464e08;
        case 0x00464e11u: goto L_00464e11;
        case 0x00464e1au: goto L_00464e1a;
        case 0x00464e21u: goto L_00464e21;
        case 0x00464e28u: goto L_00464e28;
        case 0x00464e2au: goto L_00464e2a;
        case 0x00464e2cu: goto L_00464e2c;
        case 0x00464e30u: goto L_00464e30;
        case 0x00464e36u: goto L_00464e36;
        case 0x00464e3fu: goto L_00464e3f;
        case 0x00464e4du: goto L_00464e4d;
        case 0x00464e57u: goto L_00464e57;
        case 0x00464e5bu: goto L_00464e5b;
        case 0x00464e67u: goto L_00464e67;
        case 0x00464e69u: goto L_00464e69;
        default: cpu->eip = entry_eip; return;
    }
L_00464e00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00464e67;
        }
L_00464e08: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee48u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464e67;
        }
L_00464e11: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ececu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00464e2c;
        }
L_00464e1a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54eca8u));
        if (CC_E(cpu)) {
            goto L_00464e2a;
        }
L_00464e21: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x44u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00464e1a;
        }
L_00464e28: ;
        goto L_00464e2c;
L_00464e2a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00464e2c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464e67;
        }
L_00464e30: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x2cu)), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00464e3f;
        }
L_00464e36: ;
        cpu->eax = (uint32_t)(0x1u);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00464e3f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464e67;
        }
L_00464e4d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x24u));
          cpu->last_call_va = 0x00464e54u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464e57u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464e57u, 0)) cpu_run_trampoline(cpu, 0x00464e57u); }
L_00464e57: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00464e67;
        }
L_00464e5b: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->eax = (uint32_t)(0x1u);
        op_test8(cpu, AL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00464e69;
        }
L_00464e67: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00464e69: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00465c80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465c80u: goto L_00465c80;
        case 0x00465c87u: goto L_00465c87;
        case 0x00465c9du: goto L_00465c9d;
        default: cpu->eip = entry_eip; return;
    }
L_00465c80: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00465c9d;
        }
L_00465c87: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(0x465cb0u);
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->eip = 0x00465cb0u; fn_00465cb0(cpu, 0x00465cb0u); return;
L_00465c9d: ;
        cpu->eip = 0x00466090u; fn_00466090(cpu, 0x00466090u); return;
}

void fn_00467c10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00467c10u: goto L_00467c10;
        case 0x00467c29u: goto L_00467c29;
        case 0x00467c33u: goto L_00467c33;
        case 0x00467c3bu: goto L_00467c3b;
        case 0x00467c45u: goto L_00467c45;
        case 0x00467c4du: goto L_00467c4d;
        case 0x00467c50u: goto L_00467c50;
        case 0x00467c56u: goto L_00467c56;
        case 0x00467c68u: goto L_00467c68;
        case 0x00467c78u: goto L_00467c78;
        case 0x00467c7cu: goto L_00467c7c;
        case 0x00467c84u: goto L_00467c84;
        case 0x00467c88u: goto L_00467c88;
        case 0x00467c8bu: goto L_00467c8b;
        case 0x00467c95u: goto L_00467c95;
        case 0x00467c9bu: goto L_00467c9b;
        case 0x00467c9fu: goto L_00467c9f;
        case 0x00467ca7u: goto L_00467ca7;
        case 0x00467cabu: goto L_00467cab;
        case 0x00467caeu: goto L_00467cae;
        case 0x00467cb1u: goto L_00467cb1;
        case 0x00467cd8u: goto L_00467cd8;
        case 0x00467ce9u: goto L_00467ce9;
        case 0x00467cedu: goto L_00467ced;
        case 0x00467cf1u: goto L_00467cf1;
        case 0x00467d11u: goto L_00467d11;
        case 0x00467d1du: goto L_00467d1d;
        case 0x00467d46u: goto L_00467d46;
        case 0x00467d5bu: goto L_00467d5b;
        case 0x00467d67u: goto L_00467d67;
        case 0x00467d70u: goto L_00467d70;
        case 0x00467d7au: goto L_00467d7a;
        case 0x00467d87u: goto L_00467d87;
        case 0x00467d8eu: goto L_00467d8e;
        case 0x00467d96u: goto L_00467d96;
        case 0x00467d9au: goto L_00467d9a;
        case 0x00467da0u: goto L_00467da0;
        case 0x00467da4u: goto L_00467da4;
        case 0x00467dabu: goto L_00467dab;
        case 0x00467db7u: goto L_00467db7;
        case 0x00467dbbu: goto L_00467dbb;
        case 0x00467deeu: goto L_00467dee;
        case 0x00467df2u: goto L_00467df2;
        case 0x00467dfbu: goto L_00467dfb;
        case 0x00467e00u: goto L_00467e00;
        case 0x00467e08u: goto L_00467e08;
        case 0x00467e18u: goto L_00467e18;
        case 0x00467e36u: goto L_00467e36;
        case 0x00467e48u: goto L_00467e48;
        case 0x00467e4fu: goto L_00467e4f;
        case 0x00467e6du: goto L_00467e6d;
        default: cpu->eip = entry_eip; return;
    }
L_00467c10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00467c3b;
        }
L_00467c29: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00467c4d;
        }
L_00467c33: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_00467c50;
L_00467c3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00467c4d;
        }
L_00467c45: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_00467c50;
L_00467c4d: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_00467c50: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xfffffffcu)), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_00467c68;
        }
L_00467c56: ;
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00467c68: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x60u)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0xe4u))));
        op_cmp16(cpu, DI(cpu), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00467c88;
        }
L_00467c78: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00467c84;
        }
L_00467c7c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        goto L_00467c8b;
L_00467c84: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_00467c8b;
L_00467c88: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x24u)));
L_00467c8b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00467cb1;
        }
L_00467c95: ;
        op_cmp16(cpu, DI(cpu), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00467cab;
        }
L_00467c9b: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00467ca7;
        }
L_00467c9f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x2cu)));
        goto L_00467cae;
L_00467ca7: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        goto L_00467cae;
L_00467cab: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x24u)));
L_00467cae: ;
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
L_00467cb1: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)((cpu->ecx + cpu->ecx + 0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        if (CC_GE(cpu)) {
            goto L_00467ce9;
        }
L_00467cd8: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
L_00467ce9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00467cf1;
        }
L_00467ced: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00467cf1: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0xffffffffu);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->edx);
        if (CC_GE(cpu)) {
            goto L_00467e48;
        }
L_00467d11: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f0690u))));
        if (CC_GE(cpu)) {
            goto L_00467e48;
        }
L_00467d1d: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 4u) + 0x2au))));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x23u));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00467e36;
        }
L_00467d46: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
        if (CC_GE(cpu)) {
            goto L_00467e36;
        }
L_00467d5b: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f06c4u))));
        if (CC_GE(cpu)) {
            goto L_00467e36;
        }
L_00467d67: ;
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x4u);
L_00467d70: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00467e08;
        }
L_00467d7a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00467d9a;
        }
L_00467d87: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00467d96;
        }
L_00467d8e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00467da0;
L_00467d96: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_00467da0;
L_00467d9a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x98u)));
L_00467da0: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00467dab;
        }
L_00467da4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00467e08;
        }
L_00467dab: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x00467db2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00467db7u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x00467db7u, 0)) cpu_run_trampoline(cpu, 0x00467db7u);
L_00467db7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00467e08;
        }
L_00467dbb: ;
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x212u))));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffc4u));
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->ebp + 0xffffffc4u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00467de9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00467deeu;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00467deeu, 0)) cpu_run_trampoline(cpu, 0x00467deeu);
L_00467dee: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00467e08;
        }
L_00467df2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00467df6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00467dfbu;
        fn_00467bc0(cpu, 0x00467bc0u);
        if (__builtin_expect(cpu->eip != 0x00467dfbu, 0)) cpu_run_trampoline(cpu, 0x00467dfbu);
L_00467dfb: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u))));
        if (CC_LE(cpu)) {
            goto L_00467e08;
        }
L_00467e00: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
L_00467e08: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00467d70;
        }
L_00467e18: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_00467d5b;
        }
L_00467e36: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_00467d11;
        }
L_00467e48: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00467e6d;
        }
L_00467e4f: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00467e6d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046b850(CPU* cpu, uint32_t entry_eip) {
L_0046b850: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x54u)));
        MEM32(cpu, (cpu->ecx + 0x54u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x58u)));
        MEM32(cpu, (cpu->ecx + 0x58u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x5cu)));
        MEM32(cpu, (cpu->ecx + 0x5cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        MEM32(cpu, (cpu->ecx + 0x68u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x6cu)));
        MEM32(cpu, (cpu->ecx + 0x6cu)) = (uint32_t)(cpu->edx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046d4b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046d4b0u: goto L_0046d4b0;
        case 0x0046d4bau: goto L_0046d4ba;
        case 0x0046d4c1u: goto L_0046d4c1;
        case 0x0046d4cbu: goto L_0046d4cb;
        case 0x0046d4d5u: goto L_0046d4d5;
        case 0x0046d4dau: goto L_0046d4da;
        case 0x0046d4f5u: goto L_0046d4f5;
        case 0x0046d4f9u: goto L_0046d4f9;
        case 0x0046d50eu: goto L_0046d50e;
        case 0x0046d512u: goto L_0046d512;
        case 0x0046d514u: goto L_0046d514;
        case 0x0046d51bu: goto L_0046d51b;
        case 0x0046d522u: goto L_0046d522;
        case 0x0046d526u: goto L_0046d526;
        case 0x0046d533u: goto L_0046d533;
        case 0x0046d546u: goto L_0046d546;
        case 0x0046d550u: goto L_0046d550;
        case 0x0046d55au: goto L_0046d55a;
        case 0x0046d55fu: goto L_0046d55f;
        case 0x0046d57au: goto L_0046d57a;
        case 0x0046d57eu: goto L_0046d57e;
        case 0x0046d593u: goto L_0046d593;
        case 0x0046d597u: goto L_0046d597;
        case 0x0046d599u: goto L_0046d599;
        case 0x0046d5a0u: goto L_0046d5a0;
        case 0x0046d5a7u: goto L_0046d5a7;
        case 0x0046d5abu: goto L_0046d5ab;
        case 0x0046d5b8u: goto L_0046d5b8;
        case 0x0046d5cbu: goto L_0046d5cb;
        case 0x0046d5d5u: goto L_0046d5d5;
        case 0x0046d5dfu: goto L_0046d5df;
        case 0x0046d5e4u: goto L_0046d5e4;
        case 0x0046d5ffu: goto L_0046d5ff;
        case 0x0046d603u: goto L_0046d603;
        case 0x0046d618u: goto L_0046d618;
        case 0x0046d61cu: goto L_0046d61c;
        case 0x0046d61eu: goto L_0046d61e;
        case 0x0046d625u: goto L_0046d625;
        case 0x0046d62cu: goto L_0046d62c;
        case 0x0046d630u: goto L_0046d630;
        case 0x0046d63du: goto L_0046d63d;
        case 0x0046d650u: goto L_0046d650;
        default: cpu->eip = entry_eip; return;
    }
L_0046d4b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0046d4b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d4bau;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0046d4bau, 0)) cpu_run_trampoline(cpu, 0x0046d4bau);
L_0046d4ba: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d4bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d4c1u;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x0046d4c1u, 0)) cpu_run_trampoline(cpu, 0x0046d4c1u);
L_0046d4c1: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x22u));
        if (CC_NE(cpu)) {
            goto L_0046d546;
        }
L_0046d4cb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046d546;
        }
L_0046d4d5: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x1cu)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046d546;
        }
L_0046d4da: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x14u))));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_0046d4f9;
        }
L_0046d4f5: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(cpu->eax);
L_0046d4f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x16u))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0046d512;
        }
L_0046d50e: ;
        cpu->edi = (uint32_t)(cpu->ebx);
        goto L_0046d514;
L_0046d512: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
L_0046d514: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4u));
        if (CC_G(cpu)) {
            goto L_0046d546;
        }
L_0046d51b: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d51du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d522u;
        fn_0045e970(cpu, 0x0045e970u);
        if (__builtin_expect(cpu->eip != 0x0046d522u, 0)) cpu_run_trampoline(cpu, 0x0046d522u);
L_0046d522: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046d546;
        }
L_0046d526: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d52eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d533u;
        fn_0045e9b0(cpu, 0x0045e9b0u);
        if (__builtin_expect(cpu->eip != 0x0046d533u, 0)) cpu_run_trampoline(cpu, 0x0046d533u);
L_0046d533: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x481750u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d546: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x23u));
        if (CC_NE(cpu)) {
            goto L_0046d5cb;
        }
L_0046d550: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046d5cb;
        }
L_0046d55a: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x1cu)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046d5cb;
        }
L_0046d55f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x14u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_0046d57e;
        }
L_0046d57a: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(cpu->eax);
L_0046d57e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x16u))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0046d597;
        }
L_0046d593: ;
        cpu->edi = (uint32_t)(cpu->ebx);
        goto L_0046d599;
L_0046d597: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
L_0046d599: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4u));
        if (CC_G(cpu)) {
            goto L_0046d5cb;
        }
L_0046d5a0: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d5a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d5a7u;
        fn_0045e970(cpu, 0x0045e970u);
        if (__builtin_expect(cpu->eip != 0x0046d5a7u, 0)) cpu_run_trampoline(cpu, 0x0046d5a7u);
L_0046d5a7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046d5cb;
        }
L_0046d5ab: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d5b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d5b8u;
        fn_0045e9b0(cpu, 0x0045e9b0u);
        if (__builtin_expect(cpu->eip != 0x0046d5b8u, 0)) cpu_run_trampoline(cpu, 0x0046d5b8u);
L_0046d5b8: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x481750u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d5cb: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x11u));
        if (CC_NE(cpu)) {
            goto L_0046d650;
        }
L_0046d5d5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046d650;
        }
L_0046d5df: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x1cu)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046d650;
        }
L_0046d5e4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x14u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_0046d603;
        }
L_0046d5ff: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(cpu->eax);
L_0046d603: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x16u))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0046d61c;
        }
L_0046d618: ;
        cpu->edi = (uint32_t)(cpu->ebx);
        goto L_0046d61e;
L_0046d61c: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
L_0046d61e: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x6u));
        if (CC_G(cpu)) {
            goto L_0046d650;
        }
L_0046d625: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d627u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d62cu;
        fn_0045e970(cpu, 0x0045e970u);
        if (__builtin_expect(cpu->eip != 0x0046d62cu, 0)) cpu_run_trampoline(cpu, 0x0046d62cu);
L_0046d62c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046d650;
        }
L_0046d630: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d638u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d63du;
        fn_0045e9b0(cpu, 0x0045e9b0u);
        if (__builtin_expect(cpu->eip != 0x0046d63du, 0)) cpu_run_trampoline(cpu, 0x0046d63du);
L_0046d63d: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x481750u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d650: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046ea00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046ea00u: goto L_0046ea00;
        case 0x0046ea07u: goto L_0046ea07;
        case 0x0046ea1au: goto L_0046ea1a;
        case 0x0046ea1eu: goto L_0046ea1e;
        case 0x0046ea34u: goto L_0046ea34;
        default: cpu->eip = entry_eip; return;
    }
L_0046ea00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046ea1a;
        }
L_0046ea07: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x1cu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(op_neg16(cpu, AX(cpu))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0046ea1a: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046ea34;
        }
L_0046ea1e: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x88u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(op_neg16(cpu, AX(cpu))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0046ea34: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0046f710(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046f710u: goto L_0046f710;
        case 0x0046f728u: goto L_0046f728;
        case 0x0046f732u: goto L_0046f732;
        case 0x0046f741u: goto L_0046f741;
        case 0x0046f753u: goto L_0046f753;
        case 0x0046f759u: goto L_0046f759;
        case 0x0046f75fu: goto L_0046f75f;
        case 0x0046f761u: goto L_0046f761;
        case 0x0046f764u: goto L_0046f764;
        case 0x0046f776u: goto L_0046f776;
        case 0x0046f78bu: goto L_0046f78b;
        case 0x0046f7a4u: goto L_0046f7a4;
        case 0x0046f7a9u: goto L_0046f7a9;
        case 0x0046f7abu: goto L_0046f7ab;
        case 0x0046f7b0u: goto L_0046f7b0;
        case 0x0046f7bfu: goto L_0046f7bf;
        default: cpu->eip = entry_eip; return;
    }
L_0046f710: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0046f7bf;
        }
L_0046f728: ;
        cpu->ecx = (uint32_t)(0x4af818u);
        cpu->last_call_va = 0x0046f72du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f732u;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x0046f732u, 0)) cpu_run_trampoline(cpu, 0x0046f732u);
L_0046f732: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x10u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x20u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0046f753;
        }
L_0046f741: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        goto L_0046f759;
L_0046f753: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0046f759: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0046f7bf;
        }
L_0046f75f: ;
        goto L_0046f764;
L_0046f761: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0046f764: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        SET_AX(cpu, (uint16_t)((uint32_t)(AL(cpu))));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x20u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_G(cpu)) {
            goto L_0046f7bf;
        }
L_0046f776: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->eax * 4u) + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_A(cpu)) {
            goto L_0046f7bf;
        }
L_0046f78b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x10u))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x3u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        if (CC_E(cpu)) {
            goto L_0046f7ab;
        }
L_0046f7a4: ;
        cpu->last_call_va = 0x0046f7a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f7a9u;
        fn_004026d0(cpu, 0x004026d0u);
        if (__builtin_expect(cpu->eip != 0x0046f7a9u, 0)) cpu_run_trampoline(cpu, 0x0046f7a9u);
L_0046f7a9: ;
        goto L_0046f7b0;
L_0046f7ab: ;
        cpu->last_call_va = 0x0046f7abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f7b0u;
        fn_00402660(cpu, 0x00402660u);
        if (__builtin_expect(cpu->eip != 0x0046f7b0u, 0)) cpu_run_trampoline(cpu, 0x0046f7b0u);
L_0046f7b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046f761;
        }
L_0046f7bf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_004708e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004708e0u: goto L_004708e0;
        case 0x004708e7u: goto L_004708e7;
        case 0x004708f1u: goto L_004708f1;
        case 0x004708f6u: goto L_004708f6;
        case 0x00470900u: goto L_00470900;
        case 0x00470905u: goto L_00470905;
        case 0x00470907u: goto L_00470907;
        case 0x0047090bu: goto L_0047090b;
        case 0x00470910u: goto L_00470910;
        case 0x00470911u: goto L_00470911;
        case 0x00470979u: goto L_00470979;
        case 0x00470980u: goto L_00470980;
        default: cpu->eip = entry_eip; return;
    }
L_004708e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004708f6;
        }
L_004708e7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00470905;
        }
L_004708f1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00470907;
L_004708f6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00470905;
        }
L_00470900: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00470907;
L_00470905: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00470907: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_00470911;
        }
L_0047090b: ;
        cpu->last_call_va = 0x0047090bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470910u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00470910u, 0)) cpu_run_trampoline(cpu, 0x00470910u);
L_00470910: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00470911: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x114u)));
        MEM8(cpu, (cpu->ecx + 0x144u)) = (uint8_t)(0x1u);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x1000u)));
        MEM32(cpu, (cpu->ecx + 0x148u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1eu))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1000u)));
        MEM32(cpu, (cpu->ecx + 0x150u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ecx + 0x14cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x470990u);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00470980;
        }
L_00470979: ;
        MEM8(cpu, (cpu->ecx + 0x144u)) = (uint8_t)(0x2u);
L_00470980: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00471ec0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471ec0u: goto L_00471ec0;
        case 0x00471ec7u: goto L_00471ec7;
        case 0x00471f0fu: goto L_00471f0f;
        case 0x00471f16u: goto L_00471f16;
        default: cpu->eip = entry_eip; return;
    }
L_00471ec0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00471f0f;
        }
L_00471ec7: ;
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x9u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)))));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        goto L_00471f16;
L_00471f0f: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x0u);
L_00471f16: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x200000u)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472a40(CPU* cpu, uint32_t entry_eip) {
L_00472a40: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0xeu);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004747f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004747f0u: goto L_004747f0;
        case 0x0047480au: goto L_0047480a;
        case 0x0047481bu: goto L_0047481b;
        case 0x0047483fu: goto L_0047483f;
        case 0x00474843u: goto L_00474843;
        case 0x0047484du: goto L_0047484d;
        case 0x00474859u: goto L_00474859;
        case 0x00474868u: goto L_00474868;
        case 0x0047486du: goto L_0047486d;
        case 0x0047489au: goto L_0047489a;
        case 0x004748a1u: goto L_004748a1;
        case 0x004748aeu: goto L_004748ae;
        case 0x004748b6u: goto L_004748b6;
        case 0x004748e1u: goto L_004748e1;
        case 0x004748ebu: goto L_004748eb;
        case 0x004748f2u: goto L_004748f2;
        case 0x00474902u: goto L_00474902;
        case 0x00474906u: goto L_00474906;
        case 0x00474910u: goto L_00474910;
        case 0x00474918u: goto L_00474918;
        case 0x0047491eu: goto L_0047491e;
        case 0x00474921u: goto L_00474921;
        case 0x0047492bu: goto L_0047492b;
        case 0x00474933u: goto L_00474933;
        case 0x0047493du: goto L_0047493d;
        case 0x00474948u: goto L_00474948;
        case 0x00474951u: goto L_00474951;
        case 0x00474965u: goto L_00474965;
        case 0x00474991u: goto L_00474991;
        case 0x0047499bu: goto L_0047499b;
        case 0x004749a9u: goto L_004749a9;
        case 0x004749abu: goto L_004749ab;
        case 0x004749b0u: goto L_004749b0;
        case 0x004749bau: goto L_004749ba;
        case 0x004749bfu: goto L_004749bf;
        case 0x004749d8u: goto L_004749d8;
        case 0x004749e6u: goto L_004749e6;
        case 0x004749e8u: goto L_004749e8;
        case 0x004749edu: goto L_004749ed;
        case 0x004749f7u: goto L_004749f7;
        case 0x004749fcu: goto L_004749fc;
        case 0x00474a1fu: goto L_00474a1f;
        default: cpu->eip = entry_eip; return;
    }
L_004747f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004748ae;
        }
L_0047480a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0047483f;
        }
L_0047481b: ;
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
            goto L_004748ae;
        }
L_0047483f: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00474868;
        }
L_00474843: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00474868;
        }
L_0047484d: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00474868;
        }
L_00474859: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004748ae;
        }
L_00474868: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0047489a;
        }
L_0047486d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004748ae;
        }
L_0047489a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047489cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004748a1u;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x004748a1u, 0)) cpu_run_trampoline(cpu, 0x004748a1u);
L_004748a1: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004748ae: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00474a1f;
        }
L_004748b6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(0xfu);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00474a1f;
        }
L_004748e1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1e4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004748f2;
        }
L_004748eb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004748edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004748f2u;
        fn_0042c970(cpu, 0x0042c970u);
        if (__builtin_expect(cpu->eip != 0x004748f2u, 0)) cpu_run_trampoline(cpu, 0x004748f2u);
L_004748f2: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_00474906;
        }
L_00474902: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_00474921;
L_00474906: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00474918;
        }
L_00474910: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_0047491e;
L_00474918: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_0047491e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00474921: ;
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00474933;
        }
L_0047492b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_00474951;
L_00474933: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00474948;
        }
L_0047493d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->eip = 0x00474946u; fn_00474946(cpu, 0x00474946u); return;
L_00474948: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_00474951: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00474960u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474965u;
        fn_0046b700(cpu, 0x0046b700u);
        if (__builtin_expect(cpu->eip != 0x00474965u, 0)) cpu_run_trampoline(cpu, 0x00474965u);
L_00474965: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        MEM32(cpu, (cpu->esi + 0x1e4u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0047498cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474991u;
        fn_0042c8a0(cpu, 0x0042c8a0u);
        if (__builtin_expect(cpu->eip != 0x00474991u, 0)) cpu_run_trampoline(cpu, 0x00474991u);
L_00474991: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004749ab;
        }
L_0047499b: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004749a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004749a9u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004749a9u, 0)) cpu_run_trampoline(cpu, 0x004749a9u);
L_004749a9: ;
        goto L_004749bf;
L_004749ab: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004749ba;
        }
L_004749b0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004749bf;
        }
L_004749ba: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004749bf: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004749e8;
        }
L_004749d8: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004749e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004749e6u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004749e6u, 0)) cpu_run_trampoline(cpu, 0x004749e6u);
L_004749e6: ;
        goto L_004749fc;
L_004749e8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004749f7;
        }
L_004749ed: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004749fc;
        }
L_004749f7: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004749fc: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(0x80u);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x474380u);
L_00474a1f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00476d70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00476d70u: goto L_00476d70;
        case 0x00476da0u: goto L_00476da0;
        case 0x00476dabu: goto L_00476dab;
        case 0x00476db1u: goto L_00476db1;
        case 0x00476dcau: goto L_00476dca;
        case 0x00476dccu: goto L_00476dcc;
        case 0x00476e06u: goto L_00476e06;
        case 0x00476e09u: goto L_00476e09;
        case 0x00476e2eu: goto L_00476e2e;
        case 0x00476e46u: goto L_00476e46;
        case 0x00476e5au: goto L_00476e5a;
        case 0x00476e65u: goto L_00476e65;
        case 0x00476e69u: goto L_00476e69;
        case 0x00476e6eu: goto L_00476e6e;
        case 0x00476e82u: goto L_00476e82;
        case 0x00476e87u: goto L_00476e87;
        case 0x00476e9bu: goto L_00476e9b;
        case 0x00476eb5u: goto L_00476eb5;
        case 0x00476ebau: goto L_00476eba;
        case 0x00476eceu: goto L_00476ece;
        case 0x00476ed8u: goto L_00476ed8;
        case 0x00476eeau: goto L_00476eea;
        case 0x00476f01u: goto L_00476f01;
        case 0x00476f05u: goto L_00476f05;
        case 0x00476f0au: goto L_00476f0a;
        case 0x00476f1bu: goto L_00476f1b;
        case 0x00476f20u: goto L_00476f20;
        case 0x00476f35u: goto L_00476f35;
        case 0x00476f4cu: goto L_00476f4c;
        case 0x00476f51u: goto L_00476f51;
        case 0x00476f62u: goto L_00476f62;
        case 0x00476f6cu: goto L_00476f6c;
        case 0x00476f7fu: goto L_00476f7f;
        case 0x00476f8du: goto L_00476f8d;
        case 0x00476f90u: goto L_00476f90;
        case 0x00476fbeu: goto L_00476fbe;
        case 0x00476fe9u: goto L_00476fe9;
        default: cpu->eip = entry_eip; return;
    }
L_00476d70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x3cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        MEM32(cpu, (0x5529e8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x1cb6cu);
        cpu->last_call_va = 0x00476d9bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476da0u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00476da0u, 0)) cpu_run_trampoline(cpu, 0x00476da0u);
L_00476da0: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x552d9cu)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00476db1;
        }
L_00476dab: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00476db1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5529f0u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        goto L_00476dcc;
L_00476dca: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_00476dcc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffff9eu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xffffffcfu)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x62u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x31u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        goto L_00476e09;
L_00476e06: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00476e09: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffff9eu)));
        cpu->edi = (uint32_t)((cpu->ecx + 0xffffffcfu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ebx = (uint32_t)((cpu->ecx + 0x31u));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x62u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00476e29u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476e2eu;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00476e2eu, 0)) cpu_run_trampoline(cpu, 0x00476e2eu);
L_00476e2e: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esi + 0x3u)) = (uint8_t)(0x6fu);
        cpu->eax = (uint32_t)((cpu->ecx + cpu->edx));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00476e5a;
        }
L_00476e46: ;
        MEM8(cpu, (cpu->esi + 0x1u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esi + 0x2u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x5529f0u)) = (uint32_t)(cpu->esi);
        goto L_00476f90;
L_00476e5a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00476f01;
        }
L_00476e65: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00476eb5;
        }
L_00476e69: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u))));
        if (CC_L(cpu)) {
            goto L_00476e82;
        }
L_00476e6e: ;
        MEM8(cpu, (cpu->esi + 0x1u)) = (uint8_t)(0xffu);
        MEM8(cpu, (cpu->esi + 0x2u)) = (uint8_t)(0x6u);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0xffffffffu);
        goto L_00476f90;
L_00476e82: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u))));
        if (CC_L(cpu)) {
            goto L_00476e9b;
        }
L_00476e87: ;
        MEM8(cpu, (cpu->esi + 0x1u)) = (uint8_t)(0x9du);
        MEM8(cpu, (cpu->esi + 0x2u)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        goto L_00476f8d;
L_00476e9b: ;
        MEM8(cpu, (cpu->esi + 0x1u)) = (uint8_t)(0x9cu);
        MEM8(cpu, (cpu->esi + 0x2u)) = (uint8_t)(0x7u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ecx);
        goto L_00476f90;
L_00476eb5: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u))));
        if (CC_L(cpu)) {
            goto L_00476ece;
        }
L_00476eba: ;
        MEM8(cpu, (cpu->esi + 0x1u)) = (uint8_t)(0xffu);
        MEM8(cpu, (cpu->esi + 0x2u)) = (uint8_t)(0x6u);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0xffffffffu);
        goto L_00476f90;
L_00476ece: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00476eea;
        }
L_00476ed8: ;
        MEM8(cpu, (cpu->esi + 0x1u)) = (uint8_t)(0x63u);
        MEM8(cpu, (cpu->esi + 0x2u)) = (uint8_t)(0x4u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        goto L_00476f8d;
L_00476eea: ;
        MEM8(cpu, (cpu->esi + 0x1u)) = (uint8_t)(0x62u);
        MEM8(cpu, (cpu->esi + 0x2u)) = (uint8_t)(0x5u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ecx);
        goto L_00476f90;
L_00476f01: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00476f4c;
        }
L_00476f05: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u))));
        if (CC_L(cpu)) {
            goto L_00476f1b;
        }
L_00476f0a: ;
        MEM8(cpu, (cpu->esi + 0x1u)) = (uint8_t)(0x1u);
        MEM8(cpu, (cpu->esi + 0x2u)) = (uint8_t)(0x2u);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x1u);
        goto L_00476f90;
L_00476f1b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu))));
        if (CC_L(cpu)) {
            goto L_00476f35;
        }
L_00476f20: ;
        MEM8(cpu, (cpu->esi + 0x1u)) = (uint8_t)(0x9du);
        MEM8(cpu, (cpu->esi + 0x2u)) = (uint8_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edx);
        goto L_00476f90;
L_00476f35: ;
        MEM8(cpu, (cpu->esi + 0x1u)) = (uint8_t)(0x9eu);
        MEM8(cpu, (cpu->esi + 0x2u)) = (uint8_t)(0x1u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        goto L_00476f8d;
L_00476f4c: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u))));
        if (CC_L(cpu)) {
            goto L_00476f62;
        }
L_00476f51: ;
        MEM8(cpu, (cpu->esi + 0x1u)) = (uint8_t)(0x1u);
        MEM8(cpu, (cpu->esi + 0x2u)) = (uint8_t)(0x2u);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x1u);
        goto L_00476f90;
L_00476f62: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00476f7f;
        }
L_00476f6c: ;
        MEM8(cpu, (cpu->esi + 0x1u)) = (uint8_t)(0x63u);
        MEM8(cpu, (cpu->esi + 0x2u)) = (uint8_t)(0x4u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edx);
        goto L_00476f90;
L_00476f7f: ;
        MEM8(cpu, (cpu->esi + 0x1u)) = (uint8_t)(0x64u);
        MEM8(cpu, (cpu->esi + 0x2u)) = (uint8_t)(0x3u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_00476f8d: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
L_00476f90: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xc6u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_00476e06;
        }
L_00476fbe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xc6u));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_00476dca;
        }
L_00476fe9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047ce90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047ce90u: goto L_0047ce90;
        case 0x0047cea4u: goto L_0047cea4;
        case 0x0047cec1u: goto L_0047cec1;
        case 0x0047cec4u: goto L_0047cec4;
        case 0x0047ced8u: goto L_0047ced8;
        case 0x0047cef2u: goto L_0047cef2;
        case 0x0047cf02u: goto L_0047cf02;
        case 0x0047cf09u: goto L_0047cf09;
        default: cpu->eip = entry_eip; return;
    }
L_0047ce90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        MEM32(cpu, (cpu->esi + 0x64u)) = (uint32_t)(0x0u);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047cec4;
        }
L_0047cea4: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(AL(cpu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u) + 0x551b38u));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b38u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0047cec4;
        }
L_0047cec1: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
L_0047cec4: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e8u))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x100u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0047cef2;
        }
L_0047ced8: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xfeu))));
        cpu->edx = (uint32_t)(0x1u);
        MEM16(cpu, (cpu->esi + 0x2e8u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x0047ceedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cef2u;
        fn_0047eb20(cpu, 0x0047eb20u);
        if (__builtin_expect(cpu->eip != 0x0047cef2u, 0)) cpu_run_trampoline(cpu, 0x0047cef2u);
L_0047cef2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x212u)) = (uint16_t)(0x0u);
        cpu->last_call_va = 0x0047cefdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cf02u;
        fn_0043ced0(cpu, 0x0043ced0u);
        if (__builtin_expect(cpu->eip != 0x0047cf02u, 0)) cpu_run_trampoline(cpu, 0x0047cf02u);
L_0047cf02: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047cf04u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cf09u;
        fn_0042dc20(cpu, 0x0042dc20u);
        if (__builtin_expect(cpu->eip != 0x0047cf09u, 0)) cpu_run_trampoline(cpu, 0x0047cf09u);
L_0047cf09: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x554700u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x554700u)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047eb20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047eb20u: goto L_0047eb20;
        case 0x0047eb2cu: goto L_0047eb2c;
        case 0x0047eb33u: goto L_0047eb33;
        case 0x0047eb4du: goto L_0047eb4d;
        case 0x0047eb6cu: goto L_0047eb6c;
        case 0x0047eb6fu: goto L_0047eb6f;
        default: cpu->eip = entry_eip; return;
    }
L_0047eb20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(CL(cpu));
        cpu->last_call_va = 0x0047eb27u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047eb2cu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0047eb2cu, 0)) cpu_run_trampoline(cpu, 0x0047eb2cu);
L_0047eb2c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        if (CC_NE(cpu)) {
            goto L_0047eb4d;
        }
L_0047eb33: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x551b20u)), (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0047eb6f;
        }
L_0047eb4d: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u) + 0x551b3cu));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b3cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047eb6f;
        }
L_0047eb6c: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
L_0047eb6f: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047f510(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f510u: goto L_0047f510;
        case 0x0047f525u: goto L_0047f525;
        case 0x0047f551u: goto L_0047f551;
        default: cpu->eip = entry_eip; return;
    }
L_0047f510: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(DL(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f520u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f525u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f525u, 0)) cpu_run_trampoline(cpu, 0x0047f525u);
L_0047f525: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4d7818u)));
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->esi * 4u))));
        cpu->last_call_va = 0x0047f54cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f551u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047f551u, 0)) cpu_run_trampoline(cpu, 0x0047f551u);
L_0047f551: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00481960(CPU* cpu, uint32_t entry_eip) {
L_00481960: ;
        cpu->eip = 0x00468af0u; fn_00468af0(cpu, 0x00468af0u); return;
}

void fn_004846f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004846f0u: goto L_004846f0;
        case 0x0048471au: goto L_0048471a;
        case 0x00484722u: goto L_00484722;
        case 0x00484729u: goto L_00484729;
        case 0x0048475fu: goto L_0048475f;
        case 0x0048476cu: goto L_0048476c;
        case 0x00484789u: goto L_00484789;
        case 0x00484790u: goto L_00484790;
        case 0x004847b1u: goto L_004847b1;
        default: cpu->eip = entry_eip; return;
    }
L_004846f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->eax + 0x34u)) = (uint32_t)(0x48b860u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->ecx = (uint32_t)(0x40000000u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00484722;
        }
L_0048471a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ecx)); MEM32(cpu, _a) = _v; }
L_00484722: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484724u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484729u;
        fn_0047b670(cpu, 0x0047b670u);
        if (__builtin_expect(cpu->eip != 0x00484729u, 0)) cpu_run_trampoline(cpu, 0x00484729u);
L_00484729: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xacu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x204u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + 0x204u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x200u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x204u))));
        SET_DL(cpu, (uint8_t)(op_sub8(cpu, DL(cpu), (uint8_t)(AL(cpu)))));
        cpu->last_call_va = 0x0048475au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048475fu;
        fn_0042e600(cpu, 0x0042e600u);
        if (__builtin_expect(cpu->eip != 0x0048475fu, 0)) cpu_run_trampoline(cpu, 0x0048475fu);
L_0048475f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484767u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048476cu;
        fn_0042acc0(cpu, 0x0042acc0u);
        if (__builtin_expect(cpu->eip != 0x0048476cu, 0)) cpu_run_trampoline(cpu, 0x0048476cu);
L_0048476c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x1d8u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x1fcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00484784u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484789u;
        fn_0046ce70(cpu, 0x0046ce70u);
        if (__builtin_expect(cpu->eip != 0x00484789u, 0)) cpu_run_trampoline(cpu, 0x00484789u);
L_00484789: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048478bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484790u;
        fn_0046ce40(cpu, 0x0046ce40u);
        if (__builtin_expect(cpu->eip != 0x00484790u, 0)) cpu_run_trampoline(cpu, 0x00484790u);
L_00484790: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x60u)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx + 0x68u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004847acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004847b1u;
        fn_00468bb0(cpu, 0x00468bb0u);
        if (__builtin_expect(cpu->eip != 0x004847b1u, 0)) cpu_run_trampoline(cpu, 0x004847b1u);
L_004847b1: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4847c0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00486780(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00486780u: goto L_00486780;
        case 0x00486792u: goto L_00486792;
        case 0x004867a0u: goto L_004867a0;
        case 0x004867b1u: goto L_004867b1;
        case 0x004867ceu: goto L_004867ce;
        default: cpu->eip = entry_eip; return;
    }
L_00486780: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004867a0;
        }
L_00486792: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_004867b1;
L_004867a0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004867acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004867b1u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x004867b1u, 0)) cpu_run_trampoline(cpu, 0x004867b1u);
L_004867b1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x004867c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004867ceu;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x004867ceu, 0)) cpu_run_trampoline(cpu, 0x004867ceu);
L_004867ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4867f0u);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x8000000u)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00488710(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00488710u: goto L_00488710;
        case 0x00488723u: goto L_00488723;
        case 0x0048872au: goto L_0048872a;
        case 0x00488744u: goto L_00488744;
        case 0x00488758u: goto L_00488758;
        case 0x00488764u: goto L_00488764;
        case 0x0048877eu: goto L_0048877e;
        case 0x00488780u: goto L_00488780;
        case 0x004887a1u: goto L_004887a1;
        case 0x004887aau: goto L_004887aa;
        case 0x004887acu: goto L_004887ac;
        case 0x004887b3u: goto L_004887b3;
        case 0x004887beu: goto L_004887be;
        default: cpu->eip = entry_eip; return;
    }
L_00488710: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_004887be;
        }
L_00488723: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4887c0u))) {
            case 0x0048872au: goto L_0048872a;
            case 0x00488764u: goto L_00488764;
            case 0x00488780u: goto L_00488780;
            case 0x004887acu: goto L_004887ac;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4887c0u))); return;
        }
L_0048872a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00488780;
        }
L_00488744: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00488780;
        }
L_00488758: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4883f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00488764: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x4883f0u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x80u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00488779u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048877eu;
        fn_0041fd20(cpu, 0x0041fd20u);
        if (__builtin_expect(cpu->eip != 0x0048877eu, 0)) cpu_run_trampoline(cpu, 0x0048877eu);
L_0048877e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00488780: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004887be;
        }
L_004887a1: ;
        cpu->edx = (uint32_t)(0x4883f0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004887a8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004887aau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004887aau, 0)) cpu_run_trampoline(cpu, 0x004887aau); }
L_004887aa: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004887ac: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004887aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004887b3u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x004887b3u, 0)) cpu_run_trampoline(cpu, 0x004887b3u);
L_004887b3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xc8u));
          cpu->last_call_va = 0x004887b8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004887beu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004887beu, 0)) cpu_run_trampoline(cpu, 0x004887beu); }
L_004887be: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048a640(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048a640u: goto L_0048a640;
        case 0x0048a667u: goto L_0048a667;
        case 0x0048a66cu: goto L_0048a66c;
        case 0x0048a676u: goto L_0048a676;
        case 0x0048a681u: goto L_0048a681;
        case 0x0048a687u: goto L_0048a687;
        case 0x0048a6a1u: goto L_0048a6a1;
        case 0x0048a6adu: goto L_0048a6ad;
        default: cpu->eip = entry_eip; return;
    }
L_0048a640: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048a676;
        }
L_0048a667: ;
        cpu->last_call_va = 0x0048a667u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a66cu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048a66cu, 0)) cpu_run_trampoline(cpu, 0x0048a66cu);
L_0048a66c: ;
        MEM32(cpu, (cpu->esi + 0xc8u)) = (uint32_t)(0x0u);
L_0048a676: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x5cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048a6ad;
        }
L_0048a681: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x40u)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048a6ad;
        }
L_0048a687: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x40u)));
        cpu->last_call_va = 0x0048a69cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a6a1u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0048a6a1u, 0)) cpu_run_trampoline(cpu, 0x0048a6a1u);
L_0048a6a1: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x48a860u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048a6ad: ;
        cpu->eax = (uint32_t)(0x1400u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x48a880u);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048bca0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048bca0u: goto L_0048bca0;
        case 0x0048bcb8u: goto L_0048bcb8;
        case 0x0048bcc0u: goto L_0048bcc0;
        case 0x0048bcd1u: goto L_0048bcd1;
        case 0x0048bcdau: goto L_0048bcda;
        case 0x0048bcf2u: goto L_0048bcf2;
        case 0x0048bcf9u: goto L_0048bcf9;
        case 0x0048bd02u: goto L_0048bd02;
        case 0x0048bd09u: goto L_0048bd09;
        case 0x0048bd14u: goto L_0048bd14;
        case 0x0048bd1bu: goto L_0048bd1b;
        case 0x0048bd24u: goto L_0048bd24;
        case 0x0048bd28u: goto L_0048bd28;
        case 0x0048bd43u: goto L_0048bd43;
        case 0x0048bd45u: goto L_0048bd45;
        case 0x0048bd53u: goto L_0048bd53;
        default: cpu->eip = entry_eip; return;
    }
L_0048bca0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(AL(cpu)));
        if (CC_L(cpu)) {
            goto L_0048bd53;
        }
L_0048bcb8: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0048bd53;
        }
L_0048bcc0: ;
        { uint32_t _a = (cpu->esi + 0x20eu); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(DI(cpu))); MEM16(cpu, _a) = _v; }
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x20eu)), (uint16_t)(0x0u));
        if (CC_GE(cpu)) {
            goto L_0048bcda;
        }
L_0048bcd1: ;
        MEM16(cpu, (cpu->esi + 0x20eu)) = (uint16_t)(0x0u);
L_0048bcda: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x20eu))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ebx + 0x10u)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM8(cpu, (cpu->esi + 0x30cu)) = (uint8_t)(AL(cpu));
        if (CC_GE(cpu)) {
            goto L_0048bcf9;
        }
L_0048bcf2: ;
        MEM8(cpu, (cpu->esi + 0x30cu)) = (uint8_t)(0x0u);
L_0048bcf9: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esi + 0x30cu)), (uint8_t)(0x3u));
        if (CC_L(cpu)) {
            goto L_0048bd09;
        }
L_0048bd02: ;
        MEM8(cpu, (cpu->esi + 0x30cu)) = (uint8_t)(0x2u);
L_0048bd09: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048bd1b;
        }
L_0048bd14: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048bd16u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048bd1bu;
        fn_0042e500(cpu, 0x0042e500u);
        if (__builtin_expect(cpu->eip != 0x0048bd1bu, 0)) cpu_run_trampoline(cpu, 0x0048bd1bu);
L_0048bd1b: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x5cu)), (uint32_t)(0x94u));
        if (CC_NE(cpu)) {
            goto L_0048bd53;
        }
L_0048bd24: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0048bd53;
        }
L_0048bd28: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x2u)));
        { uint32_t _a = (cpu->esi + 0x20cu); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(DI(cpu))); MEM16(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0048bd45;
        }
L_0048bd43: ;
        cpu->eax = (uint32_t)(cpu->ecx);
L_0048bd45: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x20cu)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x0048bd4eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048bd53u;
        fn_0042e5e0(cpu, 0x0042e5e0u);
        if (__builtin_expect(cpu->eip != 0x0048bd53u, 0)) cpu_run_trampoline(cpu, 0x0048bd53u);
L_0048bd53: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048e1d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048e1d0u: goto L_0048e1d0;
        case 0x0048e1dau: goto L_0048e1da;
        case 0x0048e1eeu: goto L_0048e1ee;
        case 0x0048e1f5u: goto L_0048e1f5;
        case 0x0048e1ffu: goto L_0048e1ff;
        case 0x0048e203u: goto L_0048e203;
        case 0x0048e208u: goto L_0048e208;
        case 0x0048e20fu: goto L_0048e20f;
        case 0x0048e219u: goto L_0048e219;
        default: cpu->eip = entry_eip; return;
    }
L_0048e1d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x1au)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048e203;
        }
L_0048e1da: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48e220u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x0048e1e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e1eeu;
        fn_0045dca0(cpu, 0x0045dca0u);
        if (__builtin_expect(cpu->eip != 0x0048e1eeu, 0)) cpu_run_trampoline(cpu, 0x0048e1eeu);
L_0048e1ee: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x44u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0048e1ff;
        }
L_0048e1f5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000u)); MEM32(cpu, _a) = _v; }
L_0048e1ff: ;
        { uint32_t _a = (cpu->esi + 0x1au); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xfeu)); MEM8(cpu, _a) = _v; }
L_0048e203: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x3cu));
          cpu->last_call_va = 0x0048e205u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e208u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0048e208u, 0)) cpu_run_trampoline(cpu, 0x0048e208u); }
L_0048e208: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x44u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048e219;
        }
L_0048e20f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0048e214u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e219u;
        fn_0046b870(cpu, 0x0046b870u);
        if (__builtin_expect(cpu->eip != 0x0048e219u, 0)) cpu_run_trampoline(cpu, 0x0048e219u);
L_0048e219: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048f740(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048f740u: goto L_0048f740;
        case 0x0048f74au: goto L_0048f74a;
        case 0x0048f752u: goto L_0048f752;
        case 0x0048f763u: goto L_0048f763;
        case 0x0048f781u: goto L_0048f781;
        case 0x0048f787u: goto L_0048f787;
        case 0x0048f78eu: goto L_0048f78e;
        case 0x0048f79au: goto L_0048f79a;
        case 0x0048f7a4u: goto L_0048f7a4;
        case 0x0048f7a9u: goto L_0048f7a9;
        case 0x0048f7d0u: goto L_0048f7d0;
        case 0x0048f7d6u: goto L_0048f7d6;
        case 0x0048f7dbu: goto L_0048f7db;
        case 0x0048f7ddu: goto L_0048f7dd;
        case 0x0048f7e1u: goto L_0048f7e1;
        case 0x0048f7e6u: goto L_0048f7e6;
        case 0x0048f80cu: goto L_0048f80c;
        case 0x0048f818u: goto L_0048f818;
        case 0x0048f859u: goto L_0048f859;
        case 0x0048f862u: goto L_0048f862;
        case 0x0048f86au: goto L_0048f86a;
        case 0x0048f879u: goto L_0048f879;
        case 0x0048f88eu: goto L_0048f88e;
        case 0x0048f893u: goto L_0048f893;
        case 0x0048f895u: goto L_0048f895;
        case 0x0048f89au: goto L_0048f89a;
        case 0x0048f8b0u: goto L_0048f8b0;
        default: cpu->eip = entry_eip; return;
    }
L_0048f740: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0048f745u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f74au;
        fn_0048de50(cpu, 0x0048de50u);
        if (__builtin_expect(cpu->eip != 0x0048f74au, 0)) cpu_run_trampoline(cpu, 0x0048f74au);
L_0048f74a: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1cu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048f7d0;
        }
L_0048f752: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048f781;
        }
L_0048f763: ;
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
            goto L_0048f7d0;
        }
L_0048f781: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048f7a4;
        }
L_0048f787: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048f7a4;
        }
L_0048f78e: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048f7a4;
        }
L_0048f79a: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u))));
        if (CC_E(cpu)) {
            goto L_0048f7d0;
        }
L_0048f7a4: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048f80c;
        }
L_0048f7a9: ;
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
            goto L_0048f80c;
        }
L_0048f7d0: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048f7db;
        }
L_0048f7d6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        goto L_0048f7dd;
L_0048f7db: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048f7dd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048f80c;
        }
L_0048f7e1: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esi + 0x50u)), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048f80c;
        }
L_0048f7e6: ;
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
        goto L_0048f818;
L_0048f80c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->ebx);
L_0048f818: ;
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
        cpu->last_call_va = 0x0048f854u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f859u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0048f859u, 0)) cpu_run_trampoline(cpu, 0x0048f859u);
L_0048f859: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x3cu)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048f879;
        }
L_0048f862: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0048f865u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f86au;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0048f86au, 0)) cpu_run_trampoline(cpu, 0x0048f86au);
L_0048f86a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x3cu)));
        cpu->last_call_va = 0x0048f874u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f879u;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0048f879u, 0)) cpu_run_trampoline(cpu, 0x0048f879u);
L_0048f879: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        cpu->ecx = (uint32_t)(cpu->esi);
        if (CC_LE(cpu)) {
            goto L_0048f895;
        }
L_0048f88e: ;
        cpu->last_call_va = 0x0048f88eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f893u;
        fn_0046bde0(cpu, 0x0046bde0u);
        if (__builtin_expect(cpu->eip != 0x0048f893u, 0)) cpu_run_trampoline(cpu, 0x0048f893u);
L_0048f893: ;
        goto L_0048f89a;
L_0048f895: ;
        cpu->last_call_va = 0x0048f895u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f89au;
        fn_0046ba00(cpu, 0x0046ba00u);
        if (__builtin_expect(cpu->eip != 0x0048f89au, 0)) cpu_run_trampoline(cpu, 0x0048f89au);
L_0048f89a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48f8c0u);
        cpu->last_call_va = 0x0048f8abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f8b0u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0048f8b0u, 0)) cpu_run_trampoline(cpu, 0x0048f8b0u);
L_0048f8b0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004901f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004901f0u: goto L_004901f0;
        case 0x004901fau: goto L_004901fa;
        case 0x00490203u: goto L_00490203;
        case 0x0049020cu: goto L_0049020c;
        case 0x0049021bu: goto L_0049021b;
        case 0x00490226u: goto L_00490226;
        case 0x00490233u: goto L_00490233;
        case 0x00490241u: goto L_00490241;
        case 0x00490248u: goto L_00490248;
        case 0x00490258u: goto L_00490258;
        case 0x0049026cu: goto L_0049026c;
        case 0x00490271u: goto L_00490271;
        default: cpu->eip = entry_eip; return;
    }
L_004901f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x1au)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0049026c;
        }
L_004901fa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x38u)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049021b;
        }
L_00490203: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x00490207u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049020cu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0049020cu, 0)) cpu_run_trampoline(cpu, 0x0049020cu);
L_0049020c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x38u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x00490216u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049021bu;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0049021bu, 0)) cpu_run_trampoline(cpu, 0x0049021bu);
L_0049021b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x34u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00490233;
        }
L_00490226: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x80000u)); MEM32(cpu, _a) = _v; }
L_00490233: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0049023cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490241u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00490241u, 0)) cpu_run_trampoline(cpu, 0x00490241u);
L_00490241: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00490243u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490248u;
        fn_0046ba00(cpu, 0x0046ba00u);
        if (__builtin_expect(cpu->eip != 0x00490248u, 0)) cpu_run_trampoline(cpu, 0x00490248u);
L_00490248: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00490253u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490258u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00490258u, 0)) cpu_run_trampoline(cpu, 0x00490258u);
L_00490258: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1au))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x490280u);
        MEM8(cpu, (cpu->esi + 0x1au)) = (uint8_t)(AL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049026c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x3cu));
          cpu->last_call_va = 0x0049026eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490271u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00490271u, 0)) cpu_run_trampoline(cpu, 0x00490271u); }
L_00490271: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491400(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491400u: goto L_00491400;
        case 0x00491409u: goto L_00491409;
        case 0x0049140bu: goto L_0049140b;
        case 0x0049141au: goto L_0049141a;
        case 0x0049142cu: goto L_0049142c;
        default: cpu->eip = entry_eip; return;
    }
L_00491400: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7978u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049140b;
        }
L_00491409: ;
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00491409u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049140bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049140bu, 0)) cpu_run_trampoline(cpu, 0x0049140bu); }
L_0049140b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ae03cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ae02cu);
        cpu->last_call_va = 0x00491415u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049141au;
        fn_00491550(cpu, 0x00491550u);
        if (__builtin_expect(cpu->eip != 0x0049141au, 0)) cpu_run_trampoline(cpu, 0x0049141au);
L_0049141a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ae028u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ae000u);
        cpu->last_call_va = 0x00491427u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049142cu;
        fn_00491550(cpu, 0x00491550u);
        if (__builtin_expect(cpu->eip != 0x0049142cu, 0)) cpu_run_trampoline(cpu, 0x0049142cu);
L_0049142c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492110(CPU* cpu, uint32_t entry_eip) {
L_00492110: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xfffffff4u)));
        MEM16(cpu, (cpu->ebp + 0xfffffffeu)) = (uint16_t)(cpu->fpu_cw);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffeu))));
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0xcu))));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(AX(cpu));
        cpu->fpu_cw = (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM64(cpu, (cpu->ebp + 0xfffffff4u)) = (uint64_t)(int64_t)fpu_round_cw(cpu, FPU_ST(cpu, 0));
        fpu_pop(cpu);
        cpu->fpu_cw = (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffeu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492ff0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492ff0u: goto L_00492ff0;
        case 0x00493002u: goto L_00493002;
        case 0x00493011u: goto L_00493011;
        default: cpu->eip = entry_eip; return;
    }
L_00492ff0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0x4u)), (uint32_t)(0x6u));
        cpu->eax = (uint32_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_00493011;
        }
L_00493002: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x3u);
L_00493011: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00494d80(CPU* cpu, uint32_t entry_eip) {
L_00494d80: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xfffffffcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00496a80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00496a80u: goto L_00496a80;
        case 0x00496a8fu: goto L_00496a8f;
        case 0x00496aa1u: goto L_00496aa1;
        case 0x00496aa3u: goto L_00496aa3;
        case 0x00496aafu: goto L_00496aaf;
        case 0x00496ab4u: goto L_00496ab4;
        case 0x00496abbu: goto L_00496abb;
        case 0x00496accu: goto L_00496acc;
        case 0x00496ad3u: goto L_00496ad3;
        case 0x00496ad6u: goto L_00496ad6;
        case 0x00496ae0u: goto L_00496ae0;
        case 0x00496ae2u: goto L_00496ae2;
        case 0x00496ae7u: goto L_00496ae7;
        case 0x00496af1u: goto L_00496af1;
        case 0x00496b0au: goto L_00496b0a;
        case 0x00496b14u: goto L_00496b14;
        case 0x00496b26u: goto L_00496b26;
        case 0x00496b2fu: goto L_00496b2f;
        case 0x00496b33u: goto L_00496b33;
        case 0x00496b48u: goto L_00496b48;
        case 0x00496b4fu: goto L_00496b4f;
        default: cpu->eip = entry_eip; return;
    }
L_00496a80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x00496a8au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496a8fu;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x00496a8fu, 0)) cpu_run_trampoline(cpu, 0x00496a8fu);
L_00496a8f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556a40u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebp));
        if (CC_LE(cpu)) {
            goto L_00496b2f;
        }
L_00496aa1: ;
        SET_BL(cpu, (uint8_t)(0x83u));
L_00496aa3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555a28u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->esi * 4u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebp));
        if (CC_E(cpu)) {
            goto L_00496ae7;
        }
L_00496aaf: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0xcu)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00496ad6;
        }
L_00496ab4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00496ab6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496abbu;
        fn_00494ef0(cpu, 0x00494ef0u);
        if (__builtin_expect(cpu->eip != 0x00496abbu, 0)) cpu_run_trampoline(cpu, 0x00496abbu);
L_00496abb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555a28u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->esi * 4u))));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0xcu)), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00496ae2;
        }
L_00496acc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00496aceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496ad3u;
        fn_00494f60(cpu, 0x00494f60u);
        if (__builtin_expect(cpu->eip != 0x00496ad3u, 0)) cpu_run_trampoline(cpu, 0x00496ad3u);
L_00496ad3: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_00496ad6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556a40u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00496aa3;
        }
L_00496ae0: ;
        goto L_00496b2f;
L_00496ae2: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->esi * 4u))));
        goto L_00496b2f;
L_00496ae7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x38u);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->last_call_va = 0x00496aecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496af1u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x00496af1u, 0)) cpu_run_trampoline(cpu, 0x00496af1u);
L_00496af1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555a28u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555a28u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebp));
        if (CC_E(cpu)) {
            goto L_00496b2f;
        }
L_00496b0a: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab104u));
          cpu->last_call_va = 0x00496b0eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496b14u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00496b14u, 0)) cpu_run_trampoline(cpu, 0x00496b14u); }
L_00496b14: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555a28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->esi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab1c8u));
          cpu->last_call_va = 0x00496b20u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496b26u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00496b26u, 0)) cpu_run_trampoline(cpu, 0x00496b26u); }
L_00496b26: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555a28u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->esi)));
L_00496b2f: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebp));
        if (CC_E(cpu)) {
            goto L_00496b48;
        }
L_00496b33: ;
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->edi + 0x1cu)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(0xffffffffu);
L_00496b48: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->last_call_va = 0x00496b4au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496b4fu;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x00496b4fu, 0)) cpu_run_trampoline(cpu, 0x00496b4fu);
L_00496b4f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00497cd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00497cd0u: goto L_00497cd0;
        case 0x00497d07u: goto L_00497d07;
        case 0x00497d17u: goto L_00497d17;
        case 0x00497d1eu: goto L_00497d1e;
        case 0x00497d21u: goto L_00497d21;
        default: cpu->eip = entry_eip; return;
    }
L_00497cd0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 8u) + 0x18u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 8u) + 0x18u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(0xf1u);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xf0u));
        if (CC_NE(cpu)) {
            goto L_00497d21;
        }
L_00497d07: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x55556cu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x20u));
        MEM32(cpu, (0x55556cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00497d21;
        }
L_00497d17: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->last_call_va = 0x00497d19u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497d1eu;
        fn_00497ba0(cpu, 0x00497ba0u);
        if (__builtin_expect(cpu->eip != 0x00497d1eu, 0)) cpu_run_trampoline(cpu, 0x00497d1eu);
L_00497d1e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_00497d21: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498ef0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00498ef0u: goto L_00498ef0;
        case 0x00498f26u: goto L_00498f26;
        case 0x00498f2fu: goto L_00498f2f;
        case 0x00498f3au: goto L_00498f3a;
        case 0x00498f41u: goto L_00498f41;
        case 0x00498f4du: goto L_00498f4d;
        default: cpu->eip = entry_eip; return;
    }
L_00498ef0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab818u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x499288u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->esp);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d9fb0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00498f41;
        }
L_00498f26: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00498f2du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498f2fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00498f2fu, 0)) cpu_run_trampoline(cpu, 0x00498f2fu); }
L_00498f2f: ;
        goto L_00498f3a;
L_00498f3a: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_00498f41: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x00498f48u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498f4du;
        fn_00498f5e(cpu, 0x00498f5eu);
        if (__builtin_expect(cpu->eip != 0x00498f4du, 0)) cpu_run_trampoline(cpu, 0x00498f4du);
L_00498f4d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049a660(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049a660u: goto L_0049a660;
        case 0x0049a669u: goto L_0049a669;
        case 0x0049a681u: goto L_0049a681;
        case 0x0049a68fu: goto L_0049a68f;
        case 0x0049a69bu: goto L_0049a69b;
        case 0x0049a6acu: goto L_0049a6ac;
        case 0x0049a6b2u: goto L_0049a6b2;
        case 0x0049a6b4u: goto L_0049a6b4;
        case 0x0049a6bau: goto L_0049a6ba;
        case 0x0049a6c2u: goto L_0049a6c2;
        case 0x0049a6d1u: goto L_0049a6d1;
        default: cpu->eip = entry_eip; return;
    }
L_0049a660: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        if (CC_NE(cpu)) {
            goto L_0049a681;
        }
L_0049a669: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        op_div32(cpu, cpu->ecx);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_0049a6d1;
L_0049a681: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
L_0049a68f: ;
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(op_rcr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_rcr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        if (CC_NE(cpu)) {
            goto L_0049a68f;
        }
L_0049a69b: ;
        op_div32(cpu, cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->eax);
        op_mul32(cpu, MEM32(cpu, (cpu->esp + 0x14u)));
        { uint32_t _t = cpu->ecx; cpu->ecx = (uint32_t)(cpu->eax); cpu->eax = (uint32_t)(_t); }
        op_mul32(cpu, MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        if (CC_B(cpu)) {
            goto L_0049a6ba;
        }
L_0049a6ac: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu))));
        if (CC_A(cpu)) {
            goto L_0049a6ba;
        }
L_0049a6b2: ;
        if (CC_B(cpu)) {
            goto L_0049a6c2;
        }
L_0049a6b4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u))));
        if (CC_BE(cpu)) {
            goto L_0049a6c2;
        }
L_0049a6ba: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)))));
        cpu->edx = (uint32_t)(op_sbb32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)))));
L_0049a6c2: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)))));
        cpu->edx = (uint32_t)(op_sbb32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)))));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_sbb32(cpu, cpu->edx, (uint32_t)(0x0u)));
L_0049a6d1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0049c2f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c2f0u: goto L_0049c2f0;
        case 0x0049c332u: goto L_0049c332;
        case 0x0049c338u: goto L_0049c338;
        case 0x0049c33bu: goto L_0049c33b;
        case 0x0049c33fu: goto L_0049c33f;
        case 0x0049c34au: goto L_0049c34a;
        case 0x0049c355u: goto L_0049c355;
        default: cpu->eip = entry_eip; return;
    }
L_0049c2f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x1fu);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->esi * 4u))));
        cpu->edi = (uint32_t)((cpu->ebx + (cpu->esi * 4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049c32du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c332u;
        fn_0049e3c0(cpu, 0x0049e3c0u);
        if (__builtin_expect(cpu->eip != 0x0049c332u, 0)) cpu_run_trampoline(cpu, 0x0049c332u);
L_0049c332: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_S(cpu)) {
            goto L_0049c355;
        }
L_0049c338: ;
        cpu->edi = (uint32_t)((cpu->ebx + (cpu->esi * 4u)));
L_0049c33b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049c355;
        }
L_0049c33f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049c345u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c34au;
        fn_0049e3c0(cpu, 0x0049e3c0u);
        if (__builtin_expect(cpu->eip != 0x0049c34au, 0)) cpu_run_trampoline(cpu, 0x0049c34au);
L_0049c34a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0049c33b;
        }
L_0049c355: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049db30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049db30u: goto L_0049db30;
        case 0x0049db37u: goto L_0049db37;
        case 0x0049db41u: goto L_0049db41;
        case 0x0049db4bu: goto L_0049db4b;
        default: cpu->eip = entry_eip; return;
    }
L_0049db30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xau);
        cpu->last_call_va = 0x0049db32u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049db37u;
        fn_0049a120(cpu, 0x0049a120u);
        if (__builtin_expect(cpu->eip != 0x0049db37u, 0)) cpu_run_trampoline(cpu, 0x0049db37u);
L_0049db37: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x16u);
        cpu->last_call_va = 0x0049db3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049db41u;
        fn_0049e170(cpu, 0x0049e170u);
        if (__builtin_expect(cpu->eip != 0x0049db41u, 0)) cpu_run_trampoline(cpu, 0x0049db41u);
L_0049db41: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->last_call_va = 0x0049db46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049db4bu;
        fn_00491450(cpu, 0x00491450u);
        if (__builtin_expect(cpu->eip != 0x0049db4bu, 0)) cpu_run_trampoline(cpu, 0x0049db4bu);
L_0049db4b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a00f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a00f0u: goto L_004a00f0;
        case 0x004a00fbu: goto L_004a00fb;
        case 0x004a00ffu: goto L_004a00ff;
        case 0x004a010au: goto L_004a010a;
        case 0x004a0114u: goto L_004a0114;
        case 0x004a0121u: goto L_004a0121;
        case 0x004a012cu: goto L_004a012c;
        case 0x004a0133u: goto L_004a0133;
        case 0x004a0136u: goto L_004a0136;
        case 0x004a013cu: goto L_004a013c;
        case 0x004a0145u: goto L_004a0145;
        case 0x004a0153u: goto L_004a0153;
        default: cpu->eip = entry_eip; return;
    }
L_004a00f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004a00ff;
        }
L_004a00fb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a00ff: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->edi + 0x4u));
        if (CC_E(cpu)) {
            goto L_004a0114;
        }
L_004a010a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004a010a;
        }
L_004a0114: ;
        cpu->eax = (uint32_t)(((cpu->ecx * 4u) + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a011cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0121u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x004a0121u, 0)) cpu_run_trampoline(cpu, 0x004a0121u);
L_004a0121: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->ebx = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_004a0136;
        }
L_004a012c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x004a012eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0133u;
        fn_00493780(cpu, 0x00493780u);
        if (__builtin_expect(cpu->eip != 0x004a0133u, 0)) cpu_run_trampoline(cpu, 0x004a0133u);
L_004a0133: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004a0136: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004a0153;
        }
L_004a013c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x004a0140u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0145u;
        fn_004a0230(cpu, 0x004a0230u);
        if (__builtin_expect(cpu->eip != 0x004a0145u, 0)) cpu_run_trampoline(cpu, 0x004a0145u);
L_004a0145: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004a013c;
        }
L_004a0153: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a10c0(CPU* cpu, uint32_t entry_eip) {
L_004a10c0: ;
        cpu_jmp_indirect(cpu, MEM32(cpu, (0x4ab014u))); return;
}

void fn_004a1948(CPU* cpu, uint32_t entry_eip) {
L_004a1948: ;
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

void fn_004a239b(CPU* cpu, uint32_t entry_eip) {
L_004a239b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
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

void fn_004a2e55(CPU* cpu, uint32_t entry_eip) {
L_004a2e55: ;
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

void fn_004a3912(CPU* cpu, uint32_t entry_eip) {
L_004a3912: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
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

void fn_004a43b4(CPU* cpu, uint32_t entry_eip) {
L_004a43b4: ;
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

void fn_004a4d6c(CPU* cpu, uint32_t entry_eip) {
L_004a4d6c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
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

void fn_004a5ce6(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a5ce6u: goto L_004a5ce6;
        case 0x004a5d22u: goto L_004a5d22;
        case 0x004a5d2du: goto L_004a5d2d;
        case 0x004a5d41u: goto L_004a5d41;
        case 0x004a5d54u: goto L_004a5d54;
        case 0x004a5d5du: goto L_004a5d5d;
        case 0x004a5d73u: goto L_004a5d73;
        case 0x004a5d80u: goto L_004a5d80;
        case 0x004a5d91u: goto L_004a5d91;
        case 0x004a5d9au: goto L_004a5d9a;
        case 0x004a5da7u: goto L_004a5da7;
        default: cpu->eip = entry_eip; return;
    }
L_004a5ce6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->df = 0;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        MEM32(cpu, (0x4db6ccu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)))));
        MEM32(cpu, (0x4db6c8u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)((uint32_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        SET_AX(cpu, (uint16_t)(op_shl16(cpu, AX(cpu), (uint8_t)(0x2u))));
        SET_AX(cpu, (uint16_t)(op_sub16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0x8u))))));
        SET_AX(cpu, (uint16_t)(op_shl16(cpu, AX(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
L_004a5d22: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x1u))));
        MEM16(cpu, (cpu->ebp + 0xfffffffeu)) = (uint16_t)(AX(cpu));
L_004a5d2d: ;
        cpu->eax = (uint32_t)((uint32_t)(MEM8(cpu, (cpu->ebx))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xc0u))));
        SET_AL(cpu, (uint8_t)(op_shr8(cpu, AL(cpu), (uint8_t)(0x4u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4db9d0u)));
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004a5d3fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a5d41u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004a5d41u, 0)) cpu_run_trampoline(cpu, 0x004a5d41u); }
L_004a5d41: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x30u))));
        SET_AL(cpu, (uint8_t)(op_shr8(cpu, AL(cpu), (uint8_t)(0x2u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4db9d0u)));
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004a5d52u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a5d54u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004a5d54u, 0)) cpu_run_trampoline(cpu, 0x004a5d54u); }
L_004a5d54: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        { uint32_t _a = (cpu->ebp + 0xfffffffeu); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_004a5d73;
        }
L_004a5d5d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x1u))));
        MEM16(cpu, (cpu->ebp + 0xfffffffeu)) = (uint16_t)(AX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eax = (uint32_t)(_pv); }
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)))));
        { uint32_t _a = (cpu->ebp + 0xcu); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        if (CC_E(cpu)) {
            goto L_004a5da7;
        }
L_004a5d73: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xcu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4db9d0u)));
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004a5d7eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a5d80u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004a5d80u, 0)) cpu_run_trampoline(cpu, 0x004a5d80u); }
L_004a5d80: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x3u))));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4db9d0u)));
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004a5d8fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a5d91u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004a5d91u, 0)) cpu_run_trampoline(cpu, 0x004a5d91u); }
L_004a5d91: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        { uint32_t _a = (cpu->ebp + 0xfffffffeu); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_004a5d2d;
        }
L_004a5d9a: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)))));
        { uint32_t _a = (cpu->ebp + 0xcu); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_004a5d22;
        }
L_004a5da7: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6530(CPU* cpu, uint32_t entry_eip) {
L_004a6530: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a6cf0(CPU* cpu, uint32_t entry_eip) {
L_004a6cf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a7483(CPU* cpu, uint32_t entry_eip) {
L_004a7483: ;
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

void fn_004a7c6f(CPU* cpu, uint32_t entry_eip) {
L_004a7c6f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x1u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a82b1(CPU* cpu, uint32_t entry_eip) {
L_004a82b1: ;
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

void fn_004a8928(CPU* cpu, uint32_t entry_eip) {
L_004a8928: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a9b98(CPU* cpu, uint32_t entry_eip) {
L_004a9b98: ;
        cpu->eax = (uint32_t)(0x4ac7c8u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9d80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a9d80u: goto L_004a9d80;
        case 0x004a9d89u: goto L_004a9d89;
        default: cpu->eip = entry_eip; return;
    }
L_004a9d80: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a9d84u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a9d89u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a9d89u, 0)) cpu_run_trampoline(cpu, 0x004a9d89u);
L_004a9d89: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9f5e(CPU* cpu, uint32_t entry_eip) {
L_004a9f5e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x158u)));
        cpu->eip = 0x0044c2c0u; fn_0044c2c0(cpu, 0x0044c2c0u); return;
}

void fn_004aa106(CPU* cpu, uint32_t entry_eip) {
L_004aa106: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x54u)));
        cpu->eip = 0x0044c000u; fn_0044c000(cpu, 0x0044c000u); return;
}

