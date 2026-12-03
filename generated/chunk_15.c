#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00401750(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00401750u: goto L_00401750;
        case 0x00401774u: goto L_00401774;
        case 0x00401779u: goto L_00401779;
        case 0x00401784u: goto L_00401784;
        case 0x0040178du: goto L_0040178d;
        case 0x004017a3u: goto L_004017a3;
        case 0x004017a9u: goto L_004017a9;
        case 0x004017bau: goto L_004017ba;
        case 0x004017e8u: goto L_004017e8;
        case 0x004017f1u: goto L_004017f1;
        case 0x004017f8u: goto L_004017f8;
        case 0x00401809u: goto L_00401809;
        default: cpu->eip = entry_eip; return;
    }
L_00401750: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(0x4dbc40u);
L_00401774: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0040178d;
        }
L_00401779: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dbe40u));
        if (CC_L(cpu)) {
            goto L_00401774;
        }
L_00401784: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040178d: ;
        MEM32(cpu, ((cpu->edx * 4u) + 0x4dbc40u)) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->ecx + 0x28u)) = (uint8_t)(DL(cpu));
        cpu->edi = (uint32_t)(0x4dfe40u);
        cpu->esi = (uint32_t)(((cpu->edx * 2u) + 0x4dbe40u));
L_004017a3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004017f8;
        }
L_004017a9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004017f8;
        }
L_004017ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->last_call_va = 0x004017e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004017e8u;
        fn_00401c80(cpu, 0x00401c80u);
        if (__builtin_expect(cpu->eip != 0x004017e8u, 0)) cpu_run_trampoline(cpu, 0x004017e8u);
L_004017e8: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x752fu));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(AX(cpu));
        if (CC_GE(cpu)) {
            goto L_004017f8;
        }
L_004017f1: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
L_004017f8: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x100u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4dff40u));
        if (CC_L(cpu)) {
            goto L_004017a3;
        }
L_00401809: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00402910(CPU* cpu, uint32_t entry_eip) {
L_00402910: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4dff48u)) = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514bcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dff48u)));
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5514bcu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x5514bcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff48u)) = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff48u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00404050(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00404050u: goto L_00404050;
        case 0x0040405fu: goto L_0040405f;
        case 0x00404066u: goto L_00404066;
        case 0x00404070u: goto L_00404070;
        case 0x0040407au: goto L_0040407a;
        case 0x00404084u: goto L_00404084;
        case 0x0040408du: goto L_0040408d;
        default: cpu->eip = entry_eip; return;
    }
L_00404050: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0xcu)), (uint32_t)(0xca000007u));
        if (CC_NE(cpu)) {
            goto L_00404066;
        }
L_0040405f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00404061u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404066u;
        fn_0042e3e0(cpu, 0x0042e3e0u);
        if (__builtin_expect(cpu->eip != 0x00404066u, 0)) cpu_run_trampoline(cpu, 0x00404066u);
L_00404066: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040407a;
        }
L_00404070: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x403e60u);
L_0040407a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040408d;
        }
L_00404084: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040408d: ;
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405570(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405570u: goto L_00405570;
        case 0x00405585u: goto L_00405585;
        case 0x0040558fu: goto L_0040558f;
        case 0x00405591u: goto L_00405591;
        case 0x00405595u: goto L_00405595;
        case 0x004055b4u: goto L_004055b4;
        case 0x004055d4u: goto L_004055d4;
        case 0x004055e9u: goto L_004055e9;
        default: cpu->eip = entry_eip; return;
    }
L_00405570: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xf0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dffb0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0040558f;
        }
L_00405585: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (0x4dffb0u)) = (uint32_t)(cpu->ecx);
        goto L_00405591;
L_0040558f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00405591: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004055b4;
        }
L_00405595: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        MEM32(cpu, (cpu->ecx + 0x30u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->edx + 0x14u));
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004055b4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14bu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af8e4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c7ac0u);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af874u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004055cfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004055d4u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004055d4u, 0)) cpu_run_trampoline(cpu, 0x004055d4u);
L_004055d4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004055e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004055e9u;
        fn_00420c70(cpu, 0x00420c70u);
        if (__builtin_expect(cpu->eip != 0x004055e9u, 0)) cpu_run_trampoline(cpu, 0x004055e9u);
L_004055e9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00406250(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406250u: goto L_00406250;
        case 0x0040625bu: goto L_0040625b;
        case 0x00406266u: goto L_00406266;
        case 0x0040626du: goto L_0040626d;
        case 0x00406274u: goto L_00406274;
        case 0x0040627eu: goto L_0040627e;
        case 0x0040628bu: goto L_0040628b;
        case 0x00406290u: goto L_00406290;
        case 0x00406297u: goto L_00406297;
        default: cpu->eip = entry_eip; return;
    }
L_00406250: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0xbu);
        cpu->last_call_va = 0x00406256u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040625bu;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x0040625bu, 0)) cpu_run_trampoline(cpu, 0x0040625bu);
L_0040625b: ;
        cpu->esi = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x12u))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0040626d;
        }
L_00406266: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00406268u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040626du;
        fn_00406620(cpu, 0x00406620u);
        if (__builtin_expect(cpu->eip != 0x0040626du, 0)) cpu_run_trampoline(cpu, 0x0040626du);
L_0040626d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040626fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406274u;
        fn_004207c0(cpu, 0x004207c0u);
        if (__builtin_expect(cpu->eip != 0x00406274u, 0)) cpu_run_trampoline(cpu, 0x00406274u);
L_00406274: ;
        cpu->ecx = (uint32_t)(0xau);
        cpu->last_call_va = 0x00406279u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040627eu;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x0040627eu, 0)) cpu_run_trampoline(cpu, 0x0040627eu);
L_0040627e: ;
        cpu->esi = (uint32_t)(cpu->eax);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x12u))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00406290;
        }
L_0040628b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x20u));
          cpu->last_call_va = 0x0040628du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406290u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00406290u, 0)) cpu_run_trampoline(cpu, 0x00406290u); }
L_00406290: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00406292u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406297u;
        fn_004207c0(cpu, 0x004207c0u);
        if (__builtin_expect(cpu->eip != 0x00406297u, 0)) cpu_run_trampoline(cpu, 0x00406297u);
L_00406297: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00406f50(CPU* cpu, uint32_t entry_eip) {
L_00406f50: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->eip = 0x00406f60u; fn_00406f60(cpu, 0x00406f60u); return;
}

void fn_00407fe0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00407fe0u: goto L_00407fe0;
        case 0x00407ff1u: goto L_00407ff1;
        case 0x00407ff8u: goto L_00407ff8;
        case 0x00407ffcu: goto L_00407ffc;
        case 0x00408002u: goto L_00408002;
        case 0x00408007u: goto L_00408007;
        case 0x0040800eu: goto L_0040800e;
        case 0x0040801fu: goto L_0040801f;
        case 0x00408028u: goto L_00408028;
        default: cpu->eip = entry_eip; return;
    }
L_00407fe0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->eax + 0xffffffffu));
        cpu->ebx = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00408028;
        }
L_00407ff1: ;
        cpu->esi = (uint32_t)(((cpu->edi * 4u) + 0x4e0e50u));
L_00407ff8: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00408028;
        }
L_00407ffc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040801f;
        }
L_00408002: ;
        cpu->last_call_va = 0x00408002u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408007u;
        fn_00407b80(cpu, 0x00407b80u);
        if (__builtin_expect(cpu->eip != 0x00408007u, 0)) cpu_run_trampoline(cpu, 0x00408007u);
L_00408007: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x00408009u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040800eu;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x0040800eu, 0)) cpu_run_trampoline(cpu, 0x0040800eu);
L_0040800e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (0x4e1ec0u)) = (uint32_t)(cpu->eax);
L_0040801f: ;
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_00407ff8;
        }
L_00408028: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00408bf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408bf0u: goto L_00408bf0;
        case 0x00408bf5u: goto L_00408bf5;
        case 0x00408bfau: goto L_00408bfa;
        case 0x00408c5bu: goto L_00408c5b;
        default: cpu->eip = entry_eip; return;
    }
L_00408bf0: ;
        cpu->last_call_va = 0x00408bf0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408bf5u;
        fn_00433ad0(cpu, 0x00433ad0u);
        if (__builtin_expect(cpu->eip != 0x00408bf5u, 0)) cpu_run_trampoline(cpu, 0x00408bf5u);
L_00408bf5: ;
        cpu->last_call_va = 0x00408bf5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408bfau;
        fn_00408b70(cpu, 0x00408b70u);
        if (__builtin_expect(cpu->eip != 0x00408bfau, 0)) cpu_run_trampoline(cpu, 0x00408bfau);
L_00408bfa: ;
        op_cmp32(cpu, MEM32(cpu, (0x4b6d9cu)), (uint32_t)(0xffffffffu));
        goto L_00408c5b;
L_00408c5b: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0040a5f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040a5f0u: goto L_0040a5f0;
        case 0x0040a602u: goto L_0040a602;
        case 0x0040a60au: goto L_0040a60a;
        case 0x0040a61au: goto L_0040a61a;
        case 0x0040a622u: goto L_0040a622;
        case 0x0040a62bu: goto L_0040a62b;
        default: cpu->eip = entry_eip; return;
    }
L_0040a5f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4904u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0040a62b;
        }
L_0040a602: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4908u))));
        if (CC_G(cpu)) {
            goto L_0040a62b;
        }
L_0040a60a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x48fcu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0040a62b;
        }
L_0040a61a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4900u))));
        if (CC_G(cpu)) {
            goto L_0040a62b;
        }
L_0040a622: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0040a62b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0040ed90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040ed90u: goto L_0040ed90;
        case 0x0040ee00u: goto L_0040ee00;
        case 0x0040ee39u: goto L_0040ee39;
        case 0x0040eeabu: goto L_0040eeab;
        case 0x0040eec0u: goto L_0040eec0;
        case 0x0040ef73u: goto L_0040ef73;
        case 0x0040ef7du: goto L_0040ef7d;
        case 0x0040ef8cu: goto L_0040ef8c;
        case 0x0040f00cu: goto L_0040f00c;
        case 0x0040f026u: goto L_0040f026;
        case 0x0040f031u: goto L_0040f031;
        case 0x0040f039u: goto L_0040f039;
        case 0x0040f03du: goto L_0040f03d;
        case 0x0040f048u: goto L_0040f048;
        case 0x0040f052u: goto L_0040f052;
        case 0x0040f05bu: goto L_0040f05b;
        case 0x0040f067u: goto L_0040f067;
        case 0x0040f070u: goto L_0040f070;
        case 0x0040f090u: goto L_0040f090;
        case 0x0040f098u: goto L_0040f098;
        case 0x0040f183u: goto L_0040f183;
        case 0x0040f19eu: goto L_0040f19e;
        case 0x0040f1b5u: goto L_0040f1b5;
        case 0x0040f1ccu: goto L_0040f1cc;
        case 0x0040f1e3u: goto L_0040f1e3;
        case 0x0040f1fau: goto L_0040f1fa;
        case 0x0040f20du: goto L_0040f20d;
        case 0x0040f217u: goto L_0040f217;
        case 0x0040f224u: goto L_0040f224;
        case 0x0040f22bu: goto L_0040f22b;
        case 0x0040f23du: goto L_0040f23d;
        case 0x0040f270u: goto L_0040f270;
        case 0x0040f27fu: goto L_0040f27f;
        case 0x0040f281u: goto L_0040f281;
        case 0x0040f283u: goto L_0040f283;
        case 0x0040f28du: goto L_0040f28d;
        case 0x0040f29au: goto L_0040f29a;
        case 0x0040f29du: goto L_0040f29d;
        case 0x0040f2afu: goto L_0040f2af;
        case 0x0040f2e2u: goto L_0040f2e2;
        case 0x0040f2e4u: goto L_0040f2e4;
        case 0x0040f2f1u: goto L_0040f2f1;
        case 0x0040f2f3u: goto L_0040f2f3;
        case 0x0040f2f5u: goto L_0040f2f5;
        case 0x0040f2ffu: goto L_0040f2ff;
        case 0x0040f30cu: goto L_0040f30c;
        case 0x0040f30fu: goto L_0040f30f;
        case 0x0040f321u: goto L_0040f321;
        case 0x0040f354u: goto L_0040f354;
        case 0x0040f356u: goto L_0040f356;
        case 0x0040f369u: goto L_0040f369;
        case 0x0040f36bu: goto L_0040f36b;
        case 0x0040f36du: goto L_0040f36d;
        case 0x0040f377u: goto L_0040f377;
        case 0x0040f384u: goto L_0040f384;
        case 0x0040f387u: goto L_0040f387;
        case 0x0040f392u: goto L_0040f392;
        case 0x0040f3b3u: goto L_0040f3b3;
        case 0x0040f3b9u: goto L_0040f3b9;
        case 0x0040f3e2u: goto L_0040f3e2;
        case 0x0040f3f3u: goto L_0040f3f3;
        case 0x0040f3feu: goto L_0040f3fe;
        case 0x0040f43eu: goto L_0040f43e;
        case 0x0040f44fu: goto L_0040f44f;
        case 0x0040f45au: goto L_0040f45a;
        case 0x0040f49au: goto L_0040f49a;
        case 0x0040f4bfu: goto L_0040f4bf;
        case 0x0040f4cau: goto L_0040f4ca;
        case 0x0040f503u: goto L_0040f503;
        case 0x0040f518u: goto L_0040f518;
        case 0x0040f51au: goto L_0040f51a;
        case 0x0040f545u: goto L_0040f545;
        case 0x0040f556u: goto L_0040f556;
        case 0x0040f561u: goto L_0040f561;
        case 0x0040f5a1u: goto L_0040f5a1;
        case 0x0040f5b2u: goto L_0040f5b2;
        case 0x0040f5bdu: goto L_0040f5bd;
        case 0x0040f5fdu: goto L_0040f5fd;
        case 0x0040f60eu: goto L_0040f60e;
        case 0x0040f619u: goto L_0040f619;
        case 0x0040f657u: goto L_0040f657;
        case 0x0040f671u: goto L_0040f671;
        case 0x0040f682u: goto L_0040f682;
        case 0x0040f68du: goto L_0040f68d;
        case 0x0040f6d1u: goto L_0040f6d1;
        case 0x0040f6ebu: goto L_0040f6eb;
        case 0x0040f6fcu: goto L_0040f6fc;
        case 0x0040f707u: goto L_0040f707;
        case 0x0040f744u: goto L_0040f744;
        case 0x0040f75eu: goto L_0040f75e;
        case 0x0040f76fu: goto L_0040f76f;
        case 0x0040f77au: goto L_0040f77a;
        case 0x0040f7bau: goto L_0040f7ba;
        case 0x0040f7d7u: goto L_0040f7d7;
        case 0x0040f7e2u: goto L_0040f7e2;
        case 0x0040f821u: goto L_0040f821;
        case 0x0040f842u: goto L_0040f842;
        case 0x0040f85fu: goto L_0040f85f;
        case 0x0040f870u: goto L_0040f870;
        case 0x0040f87bu: goto L_0040f87b;
        case 0x0040f8b7u: goto L_0040f8b7;
        case 0x0040f8d2u: goto L_0040f8d2;
        case 0x0040f8e3u: goto L_0040f8e3;
        case 0x0040f8f4u: goto L_0040f8f4;
        case 0x0040f8ffu: goto L_0040f8ff;
        case 0x0040f93fu: goto L_0040f93f;
        case 0x0040f950u: goto L_0040f950;
        case 0x0040f95bu: goto L_0040f95b;
        case 0x0040f99bu: goto L_0040f99b;
        case 0x0040f9acu: goto L_0040f9ac;
        case 0x0040f9b7u: goto L_0040f9b7;
        case 0x0040f9f7u: goto L_0040f9f7;
        case 0x0040fa08u: goto L_0040fa08;
        case 0x0040fa13u: goto L_0040fa13;
        case 0x0040fa53u: goto L_0040fa53;
        case 0x0040fa64u: goto L_0040fa64;
        case 0x0040fa6fu: goto L_0040fa6f;
        case 0x0040faafu: goto L_0040faaf;
        default: cpu->eip = entry_eip; return;
    }
L_0040ed90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)((cpu->eax + 0x4u));
        cpu->edi = (uint32_t)((cpu->ebx + 0xcu));
        cpu->ecx = (uint32_t)(0x1du);
        op_rep_movsd(cpu);
        cpu->esi = (uint32_t)((cpu->eax + 0x78u));
        cpu->edi = (uint32_t)((cpu->ebx + 0x80u));
        cpu->ecx = (uint32_t)(0x1du);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        op_rep_movsd(cpu);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xecu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4ecu)));
        MEM32(cpu, (cpu->ebx + 0xf4u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xfffffc04u)));
        MEM32(cpu, (cpu->ebx + 0xf8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xfffffc08u)));
        MEM32(cpu, (cpu->ebx + 0xfcu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xffffffccu)));
        MEM32(cpu, (cpu->ebx + 0x462cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebx + 0x4660u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x4u);
L_0040ee00: ;
        cpu->esi = (uint32_t)((cpu->eax + 0xffffffd0u));
        cpu->edi = (uint32_t)((cpu->edx + 0xffffffd0u));
        cpu->ecx = (uint32_t)(0xcu);
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(0xcu);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x6cu)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xffffffc4u)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xffffffc8u)));
        MEM32(cpu, (cpu->edx + 0x34u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xffffffccu)));
        MEM32(cpu, (cpu->edx + 0x38u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x6cu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0040ee00;
        }
L_0040ee39: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)((cpu->ebx + 0x47e0u));
        cpu->ecx = (uint32_t)(0xcu);
        cpu->esi = (uint32_t)((cpu->eax + 0x66cu));
        op_rep_movsd(cpu);
        cpu->esi = (uint32_t)((cpu->eax + 0x69cu));
        cpu->edi = (uint32_t)((cpu->ebx + 0x4810u));
        cpu->ecx = (uint32_t)(0xcu);
        op_rep_movsd(cpu);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6ccu)));
        MEM32(cpu, (cpu->ebx + 0x4840u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6d0u)));
        MEM32(cpu, (cpu->ebx + 0x4844u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6d4u)));
        MEM32(cpu, (cpu->ebx + 0x4848u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6d8u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 8u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->ecx * 4u) + 0x4630u));
        MEM32(cpu, (cpu->ebx + 0x484cu)) = (uint32_t)(cpu->edx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x6dcu))));
        cpu->last_call_va = 0x0040eea6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040eeabu;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040eeabu, 0)) cpu_run_trampoline(cpu, 0x0040eeabu);
L_0040eeab: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebx + 0x4850u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x6e0u))));
        cpu->last_call_va = 0x0040eebbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040eec0u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040eec0u, 0)) cpu_run_trampoline(cpu, 0x0040eec0u);
L_0040eec0: ;
        MEM32(cpu, (cpu->ebx + 0x4854u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6e4u)));
        MEM32(cpu, (cpu->ebx + 0x485cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x6e8u)));
        cpu->edi = (uint32_t)((cpu->ebx + 0x4868u));
        cpu->ecx = (uint32_t)(0xcu);
        op_rep_movsd(cpu);
        cpu->esi = (uint32_t)((cpu->eax + 0x718u));
        cpu->edi = (uint32_t)((cpu->ebx + 0x4898u));
        cpu->ecx = (uint32_t)(0xcu);
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x748u)));
        MEM32(cpu, (cpu->ebx + 0x48c8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x74cu)));
        MEM32(cpu, (cpu->ebx + 0x48ccu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x750u)));
        MEM32(cpu, (cpu->ebx + 0x48d0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x754u)));
        MEM32(cpu, (cpu->ebx + 0x48d4u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x758u)));
        MEM32(cpu, (cpu->ebx + 0x48d8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x75cu)));
        MEM32(cpu, (cpu->ebx + 0x48dcu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x760u)));
        MEM32(cpu, (cpu->ebx + 0x48e0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x764u)));
        MEM32(cpu, (cpu->ebx + 0x48e4u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x768u)));
        MEM32(cpu, (cpu->ebx + 0x48e8u)) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x770u))));
        cpu->last_call_va = 0x0040ef6eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040ef73u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040ef73u, 0)) cpu_run_trampoline(cpu, 0x0040ef73u);
L_0040ef73: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebx + 0x48f0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040ef8c;
        }
L_0040ef7d: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        MEM32(cpu, (cpu->ebx + 0x48f4u)) = (uint32_t)(cpu->edx);
L_0040ef8c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x77au)));
        MEM32(cpu, (cpu->ebx + 0x48f8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x780u)));
        MEM32(cpu, (cpu->ebx + 0x48fcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x784u)));
        MEM32(cpu, (cpu->ebx + 0x4900u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x788u)));
        MEM32(cpu, (cpu->ebx + 0x4904u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x78cu)));
        MEM32(cpu, (cpu->ebx + 0x4908u)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x790u))));
        MEM16(cpu, (cpu->ebx + 0x490cu)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x792u))));
        MEM16(cpu, (cpu->ebx + 0x490eu)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x794u))));
        cpu->edx = (uint32_t)((cpu->ebx + 0x4910u));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DI(cpu)));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(CX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x796u))));
        MEM16(cpu, (cpu->ebx + 0x4912u)) = (uint16_t)(AX(cpu));
        if (CC_LE(cpu)) {
            goto L_0040f026;
        }
L_0040f00c: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x490eu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->last_call_va = 0x0040f021u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f026u;
        fn_0043e9e0(cpu, 0x0043e9e0u);
        if (__builtin_expect(cpu->eip != 0x0040f026u, 0)) cpu_run_trampoline(cpu, 0x0040f026u);
L_0040f026: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x798u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0040f039;
        }
L_0040f031: ;
        MEM32(cpu, (cpu->ebx + 0x4914u)) = (uint32_t)(cpu->edi);
        goto L_0040f070;
L_0040f039: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0040f05b;
        }
L_0040f03d: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x79cu));
        cpu->last_call_va = 0x0040f043u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f048u;
        fn_00436f50(cpu, 0x00436f50u);
        if (__builtin_expect(cpu->eip != 0x0040f048u, 0)) cpu_run_trampoline(cpu, 0x0040f048u);
L_0040f048: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebx + 0x4914u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0040f070;
        }
L_0040f052: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040f05b: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x798u))));
        cpu->last_call_va = 0x0040f062u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f067u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040f067u, 0)) cpu_run_trampoline(cpu, 0x0040f067u);
L_0040f067: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        MEM32(cpu, (cpu->ebx + 0x4914u)) = (uint32_t)(cpu->edx);
L_0040f070: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 8u)));
        cpu->edx = (uint32_t)((cpu->esi + (cpu->ecx * 4u) + 0x7c8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_0040f183;
        }
L_0040f090: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)((cpu->esi + 0x828u));
L_0040f098: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->esi = (uint32_t)((cpu->eax + 0xffffffa0u));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->ecx * 8u)));
        cpu->edi = (uint32_t)((cpu->ecx + cpu->edx + 0x360u));
        cpu->ecx = (uint32_t)(0xcu);
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->esi = (uint32_t)((cpu->eax + 0xffffffd0u));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x6cu)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->ecx * 8u)));
        cpu->edi = (uint32_t)((cpu->ecx + cpu->edx + 0x330u));
        cpu->ecx = (uint32_t)(0xcu);
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x7c8u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->ecx * 8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xffffff94u)));
        MEM32(cpu, (cpu->ecx + cpu->edx + 0xfffffbc8u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->ecx * 8u)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xffffff98u))));
        MEM16(cpu, (cpu->ecx + cpu->edx + 0xfffffbd4u)) = (uint16_t)(SI(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->ecx * 8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffff9au))));
        MEM8(cpu, (cpu->esi + cpu->edx + 0xfffffbd8u)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->ecx * 8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffff9bu))));
        MEM8(cpu, (cpu->esi + cpu->edx + 0xfffffbd9u)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->ecx * 8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffff9cu))));
        MEM8(cpu, (cpu->esi + cpu->edx + 0xfffffbdau)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0040f098;
        }
L_0040f183: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)((cpu->edi + 0x134u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4618u)));
        cpu->last_call_va = 0x0040f199u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f19eu;
        fn_0040fc20(cpu, 0x0040fc20u);
        if (__builtin_expect(cpu->eip != 0x0040f19eu, 0)) cpu_run_trampoline(cpu, 0x0040f19eu);
L_0040f19e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x461cu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edi + 0x1e8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040f1b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f1b5u;
        fn_0040fc20(cpu, 0x0040fc20u);
        if (__builtin_expect(cpu->eip != 0x0040f1b5u, 0)) cpu_run_trampoline(cpu, 0x0040f1b5u);
L_0040f1b5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4620u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->edi + 0x29cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040f1c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f1ccu;
        fn_0040fc20(cpu, 0x0040fc20u);
        if (__builtin_expect(cpu->eip != 0x0040f1ccu, 0)) cpu_run_trampoline(cpu, 0x0040f1ccu);
L_0040f1cc: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->edi + 0x350u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4624u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040f1deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f1e3u;
        fn_0040fc20(cpu, 0x0040fc20u);
        if (__builtin_expect(cpu->eip != 0x0040f1e3u, 0)) cpu_run_trampoline(cpu, 0x0040f1e3u);
L_0040f1e3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4628u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edi + 0x404u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040f1f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f1fau;
        fn_0040fc20(cpu, 0x0040fc20u);
        if (__builtin_expect(cpu->eip != 0x0040f1fau, 0)) cpu_run_trampoline(cpu, 0x0040f1fau);
L_0040f1fa: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x128u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        if (CC_LE(cpu)) {
            goto L_0040f270;
        }
L_0040f20d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3a4cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040f224;
        }
L_0040f217: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx + 0x3a4cu)) = (uint32_t)(cpu->ecx);
        goto L_0040f22b;
L_0040f224: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
L_0040f22b: ;
        cpu->edx = (uint32_t)((cpu->esi + 0xb4u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040f238u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f23du;
        fn_0040fc20(cpu, 0x0040fc20u);
        if (__builtin_expect(cpu->eip != 0x0040f23du, 0)) cpu_run_trampoline(cpu, 0x0040f23du);
L_0040f23d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3a50u)));
        cpu->esi = (uint32_t)((cpu->esi + cpu->eax + 0xb4u));
        cpu->eax = (uint32_t)((cpu->ebx + 0x3a50u));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x128u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040f20d;
        }
L_0040f270: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x12cu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_0040f2e4;
        }
L_0040f27f: ;
        goto L_0040f283;
L_0040f281: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0040f283: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3a4cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040f29a;
        }
L_0040f28d: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ebx + 0x3a4cu)) = (uint32_t)(cpu->eax);
        goto L_0040f29d;
L_0040f29a: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_0040f29d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0xb4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040f2aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f2afu;
        fn_0040fc20(cpu, 0x0040fc20u);
        if (__builtin_expect(cpu->eip != 0x0040f2afu, 0)) cpu_run_trampoline(cpu, 0x0040f2afu);
L_0040f2af: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3e3cu)));
        cpu->esi = (uint32_t)((cpu->esi + cpu->eax + 0xb4u));
        cpu->eax = (uint32_t)((cpu->ebx + 0x3e3cu));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x12cu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040f281;
        }
L_0040f2e2: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0040f2e4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x130u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0040f356;
        }
L_0040f2f1: ;
        goto L_0040f2f5;
L_0040f2f3: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0040f2f5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3a4cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040f30c;
        }
L_0040f2ff: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ebx + 0x3a4cu)) = (uint32_t)(cpu->eax);
        goto L_0040f30f;
L_0040f30c: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_0040f30f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0xb4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040f31cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f321u;
        fn_0040fc20(cpu, 0x0040fc20u);
        if (__builtin_expect(cpu->eip != 0x0040f321u, 0)) cpu_run_trampoline(cpu, 0x0040f321u);
L_0040f321: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4228u)));
        cpu->esi = (uint32_t)((cpu->esi + cpu->eax + 0xb4u));
        cpu->eax = (uint32_t)((cpu->ebx + 0x4228u));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x130u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040f2f3;
        }
L_0040f354: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0040f356: ;
        MEM32(cpu, (cpu->ebx + 0x48ecu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x80u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_0040f3e2;
        }
L_0040f369: ;
        goto L_0040f36d;
L_0040f36b: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0040f36d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3660u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040f384;
        }
L_0040f377: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ebx + 0x3660u)) = (uint32_t)(cpu->eax);
        goto L_0040f387;
L_0040f384: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_0040f387: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040f38du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f392u;
        fn_0040fac0(cpu, 0x0040fac0u);
        if (__builtin_expect(cpu->eip != 0x0040f392u, 0)) cpu_run_trampoline(cpu, 0x0040f392u);
L_0040f392: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x358u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x76cu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x212u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        if (CC_NE(cpu)) {
            goto L_0040f3b9;
        }
L_0040f3b3: ;
        MEM32(cpu, (cpu->ebx + 0x48ecu)) = (uint32_t)(cpu->ecx);
L_0040f3b9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x32ecu)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x32ecu));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x80u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040f36b;
        }
L_0040f3e2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xfcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040f43e;
        }
L_0040f3f3: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x0040f3f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f3feu;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040f3feu, 0)) cpu_run_trampoline(cpu, 0x0040f3feu);
L_0040f3fe: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x134u)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x108u));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x134u)));
        MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x134u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xfcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040f3f3;
        }
L_0040f43e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x100u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040f49a;
        }
L_0040f44f: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x0040f455u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f45au;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040f45au, 0)) cpu_run_trampoline(cpu, 0x0040f45au);
L_0040f45a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x450u)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x424u));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x450u)));
        MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x450u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x100u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040f44f;
        }
L_0040f49a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xbcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc0u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0040f545;
        }
L_0040f4bf: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x0040f4c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f4cau;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040f4cau, 0)) cpu_run_trampoline(cpu, 0x0040f4cau);
L_0040f4ca: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x76cu)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x740u));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x76cu)));
        MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x76cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfffffffcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0040f518;
        }
L_0040f503: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->ecx * 8u)));
        goto L_0040f51a;
L_0040f518: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0040f51a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x6cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xbcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040f4bf;
        }
L_0040f545: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x108u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040f5a1;
        }
L_0040f556: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x0040f55cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f561u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040f561u, 0)) cpu_run_trampoline(cpu, 0x0040f561u);
L_0040f561: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0xa88u)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0xa5cu));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0xa88u)));
        MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0xa88u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x108u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040f556;
        }
L_0040f5a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x104u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040f5fd;
        }
L_0040f5b2: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x0040f5b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f5bdu;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040f5bdu, 0)) cpu_run_trampoline(cpu, 0x0040f5bdu);
L_0040f5bd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0xda4u)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0xd78u));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0xda4u)));
        MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0xda4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x104u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040f5b2;
        }
L_0040f5fd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xa8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040f671;
        }
L_0040f60e: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x0040f614u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f619u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040f619u, 0)) cpu_run_trampoline(cpu, 0x0040f619u);
L_0040f619: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x10c0u)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x1094u));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x10c0u)));
        MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x10c0u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xfffffffcu))));
        cpu->last_call_va = 0x0040f652u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f657u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040f657u, 0)) cpu_run_trampoline(cpu, 0x0040f657u);
L_0040f657: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ecx + (cpu->edx * 4u) + 0x6cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xa8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040f60e;
        }
L_0040f671: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040f6eb;
        }
L_0040f682: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x0040f688u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f68du;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040f68du, 0)) cpu_run_trampoline(cpu, 0x0040f68du);
L_0040f68d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x13dcu)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x13b0u));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x13dcu)));
        MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x13dcu)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xfffffffcu))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        cpu->last_call_va = 0x0040f6ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f6d1u;
        fn_00460210(cpu, 0x00460210u);
        if (__builtin_expect(cpu->eip != 0x0040f6d1u, 0)) cpu_run_trampoline(cpu, 0x0040f6d1u);
L_0040f6d1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ecx + (cpu->edx * 4u) + 0x6cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10cu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040f682;
        }
L_0040f6eb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x110u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040f75e;
        }
L_0040f6fc: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x0040f702u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f707u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040f707u, 0)) cpu_run_trampoline(cpu, 0x0040f707u);
L_0040f707: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x16f8u)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x16ccu));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x16f8u)));
        MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x16f8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfffffffcu)));
        cpu->last_call_va = 0x0040f73fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f744u;
        fn_0040d810(cpu, 0x0040d810u);
        if (__builtin_expect(cpu->eip != 0x0040f744u, 0)) cpu_run_trampoline(cpu, 0x0040f744u);
L_0040f744: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ecx + (cpu->edx * 4u) + 0x6cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x110u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040f6fc;
        }
L_0040f75e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x90u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040f7ba;
        }
L_0040f76f: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x0040f775u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f77au;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040f77au, 0)) cpu_run_trampoline(cpu, 0x0040f77au);
L_0040f77a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x1a14u)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x19e8u));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x1a14u)));
        MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x1a14u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x90u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040f76f;
        }
L_0040f7ba: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x98u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x9cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0040f85f;
        }
L_0040f7d7: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x0040f7ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f7e2u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040f7e2u, 0)) cpu_run_trampoline(cpu, 0x0040f7e2u);
L_0040f7e2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x1d30u)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x1d04u));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x1d30u)));
        MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x1d30u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x48u)), (uint16_t)(0x0u));
        cpu->edx = (uint32_t)((cpu->ecx + 0x48u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_0040f842;
        }
L_0040f821: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x44u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x40u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040f83du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f842u;
        fn_0043e9e0(cpu, 0x0043e9e0u);
        if (__builtin_expect(cpu->eip != 0x0040f842u, 0)) cpu_run_trampoline(cpu, 0x0040f842u);
L_0040f842: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x98u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x9cu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0040f7d7;
        }
L_0040f85f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xa4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040f8e3;
        }
L_0040f870: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x0040f876u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f87bu;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040f87bu, 0)) cpu_run_trampoline(cpu, 0x0040f87bu);
L_0040f87b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x204cu)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x2020u));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x204cu)));
        MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x204cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x48u)), (uint16_t)(0x0u));
        cpu->edx = (uint32_t)((cpu->ecx + 0x48u));
        if (CC_LE(cpu)) {
            goto L_0040f8d2;
        }
L_0040f8b7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x6u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x44u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x40u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->last_call_va = 0x0040f8cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f8d2u;
        fn_0043e9e0(cpu, 0x0043e9e0u);
        if (__builtin_expect(cpu->eip != 0x0040f8d2u, 0)) cpu_run_trampoline(cpu, 0x0040f8d2u);
L_0040f8d2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xa4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040f870;
        }
L_0040f8e3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x114u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040f93f;
        }
L_0040f8f4: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x0040f8fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f8ffu;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040f8ffu, 0)) cpu_run_trampoline(cpu, 0x0040f8ffu);
L_0040f8ff: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x2368u)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x233cu));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x2368u)));
        MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x2368u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x114u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040f8f4;
        }
L_0040f93f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x118u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040f99b;
        }
L_0040f950: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x0040f956u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f95bu;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040f95bu, 0)) cpu_run_trampoline(cpu, 0x0040f95bu);
L_0040f95b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x2684u)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x2658u));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x2684u)));
        MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x2684u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x118u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040f950;
        }
L_0040f99b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x11cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040f9f7;
        }
L_0040f9ac: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x0040f9b2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040f9b7u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040f9b7u, 0)) cpu_run_trampoline(cpu, 0x0040f9b7u);
L_0040f9b7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x29a0u)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x2974u));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x29a0u)));
        MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x29a0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x11cu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040f9ac;
        }
L_0040f9f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x120u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040fa53;
        }
L_0040fa08: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x0040fa0eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040fa13u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040fa13u, 0)) cpu_run_trampoline(cpu, 0x0040fa13u);
L_0040fa13: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x2cbcu)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x2c90u));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x2cbcu)));
        MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x2cbcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x120u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040fa08;
        }
L_0040fa53: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x124u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040faaf;
        }
L_0040fa64: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x0040fa6au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040fa6fu;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040fa6fu, 0)) cpu_run_trampoline(cpu, 0x0040fa6fu);
L_0040fa6f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x2fd8u)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x2facu));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x2fd8u)));
        MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x2fd8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x124u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0040fa64;
        }
L_0040faaf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00411320(CPU* cpu, uint32_t entry_eip) {
L_00411320: ;
        MEM32(cpu, (cpu->ecx + 0x19cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x411200u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00414ae0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00414ae0u: goto L_00414ae0;
        case 0x00414b05u: goto L_00414b05;
        case 0x00414b14u: goto L_00414b14;
        case 0x00414b25u: goto L_00414b25;
        case 0x00414b32u: goto L_00414b32;
        case 0x00414b53u: goto L_00414b53;
        case 0x00414b57u: goto L_00414b57;
        case 0x00414b5cu: goto L_00414b5c;
        case 0x00414b78u: goto L_00414b78;
        case 0x00414b81u: goto L_00414b81;
        case 0x00414b8au: goto L_00414b8a;
        case 0x00414b9fu: goto L_00414b9f;
        case 0x00414bb1u: goto L_00414bb1;
        case 0x00414bcfu: goto L_00414bcf;
        case 0x00414bd1u: goto L_00414bd1;
        case 0x00414be4u: goto L_00414be4;
        case 0x00414c0bu: goto L_00414c0b;
        case 0x00414c11u: goto L_00414c11;
        case 0x00414c15u: goto L_00414c15;
        case 0x00414c1du: goto L_00414c1d;
        case 0x00414c22u: goto L_00414c22;
        case 0x00414c29u: goto L_00414c29;
        case 0x00414c33u: goto L_00414c33;
        case 0x00414c38u: goto L_00414c38;
        default: cpu->eip = entry_eip; return;
    }
L_00414ae0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x7fffffffu);
        if (CC_LE(cpu)) {
            goto L_00414be4;
        }
L_00414b05: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555100u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)((cpu->ecx + 0x31cu));
L_00414b14: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x448u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_00414bd1;
        }
L_00414b25: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x2u))));
        cpu->edx = (uint32_t)((cpu->ebx + 0x44cu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
L_00414b32: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x31cu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00414b57;
        }
L_00414b53: ;
        cpu->edi = (uint32_t)(cpu->edx);
        goto L_00414b5c;
L_00414b57: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
L_00414b5c: ;
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x31eu))));
        cpu->eax = (uint32_t)((cpu->ecx + cpu->esi));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)((cpu->ecx + cpu->esi));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        if (CC_LE(cpu)) {
            goto L_00414b81;
        }
L_00414b78: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        goto L_00414b8a;
L_00414b81: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1u)));
L_00414b8a: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00414bb1;
        }
L_00414b9f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebx + 0xfffffce4u));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edx);
L_00414bb1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x448u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_00414b32;
        }
L_00414bcf: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00414bd1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x7c8u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00414b14;
        }
L_00414be4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x9eu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x76cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x764u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_00414c33;
        }
L_00414c0b: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x768u));
L_00414c11: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00414c29;
        }
L_00414c15: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00414c11;
        }
L_00414c1d: ;
        cpu->last_call_va = 0x00414c1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00414c22u;
        fn_00412db0(cpu, 0x00412db0u);
        if (__builtin_expect(cpu->eip != 0x00414c22u, 0)) cpu_run_trampoline(cpu, 0x00414c22u);
L_00414c22: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00414c29: ;
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x76cu)) = (uint32_t)(cpu->edi);
L_00414c33: ;
        cpu->last_call_va = 0x00414c33u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00414c38u;
        fn_00412db0(cpu, 0x00412db0u);
        if (__builtin_expect(cpu->eip != 0x00414c38u, 0)) cpu_run_trampoline(cpu, 0x00414c38u);
L_00414c38: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004198d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004198d0u: goto L_004198d0;
        case 0x004198f8u: goto L_004198f8;
        case 0x0041991fu: goto L_0041991f;
        case 0x00419923u: goto L_00419923;
        case 0x00419949u: goto L_00419949;
        default: cpu->eip = entry_eip; return;
    }
L_004198d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x12u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x7fu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff8u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x19u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3fffu)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfu))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xfau));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(AL(cpu));
        if (CC_LE(cpu)) {
            goto L_00419923;
        }
L_004198f8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4cca68u)));
        cpu->last_call_va = 0x0041991au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041991fu;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0041991fu, 0)) cpu_run_trampoline(cpu, 0x0041991fu);
L_0041991f: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00419923: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4cca6cu)));
        cpu->last_call_va = 0x00419944u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419949u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x00419949u, 0)) cpu_run_trampoline(cpu, 0x00419949u);
L_00419949: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041ba10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041ba10u: goto L_0041ba10;
        case 0x0041ba22u: goto L_0041ba22;
        default: cpu->eip = entry_eip; return;
    }
L_0041ba10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        cpu->last_call_va = 0x0041ba1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ba22u;
        fn_0041b460(cpu, 0x0041b460u);
        if (__builtin_expect(cpu->eip != 0x0041ba22u, 0)) cpu_run_trampoline(cpu, 0x0041ba22u);
L_0041ba22: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041d250(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041d250u: goto L_0041d250;
        case 0x0041d271u: goto L_0041d271;
        case 0x0041d27eu: goto L_0041d27e;
        case 0x0041d28fu: goto L_0041d28f;
        case 0x0041d2b4u: goto L_0041d2b4;
        case 0x0041d2cau: goto L_0041d2ca;
        case 0x0041d2dbu: goto L_0041d2db;
        case 0x0041d2ddu: goto L_0041d2dd;
        case 0x0041d2e0u: goto L_0041d2e0;
        case 0x0041d2eeu: goto L_0041d2ee;
        case 0x0041d2f9u: goto L_0041d2f9;
        case 0x0041d316u: goto L_0041d316;
        case 0x0041d333u: goto L_0041d333;
        case 0x0041d347u: goto L_0041d347;
        case 0x0041d350u: goto L_0041d350;
        case 0x0041d35eu: goto L_0041d35e;
        case 0x0041d366u: goto L_0041d366;
        case 0x0041d37eu: goto L_0041d37e;
        case 0x0041d386u: goto L_0041d386;
        case 0x0041d38eu: goto L_0041d38e;
        case 0x0041d393u: goto L_0041d393;
        case 0x0041d39cu: goto L_0041d39c;
        case 0x0041d3a2u: goto L_0041d3a2;
        case 0x0041d3a8u: goto L_0041d3a8;
        case 0x0041d3b5u: goto L_0041d3b5;
        case 0x0041d3c0u: goto L_0041d3c0;
        case 0x0041d3c6u: goto L_0041d3c6;
        case 0x0041d3c9u: goto L_0041d3c9;
        case 0x0041d3d5u: goto L_0041d3d5;
        case 0x0041d3d8u: goto L_0041d3d8;
        default: cpu->eip = entry_eip; return;
    }
L_0041d250: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x2c4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0041d26cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d271u;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x0041d271u, 0)) cpu_run_trampoline(cpu, 0x0041d271u);
L_0041d271: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffd3cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041d279u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d27eu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0041d27eu, 0)) cpu_run_trampoline(cpu, 0x0041d27eu);
L_0041d27e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffd3cu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff94u));
        cpu->last_call_va = 0x0041d28au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d28fu;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0041d28fu, 0)) cpu_run_trampoline(cpu, 0x0041d28fu);
L_0041d28f: ;
        cpu->ecx = (uint32_t)(0x5dcu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x54f328u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff94u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffef4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1824u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041d2afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d2b4u;
        fn_004912c0(cpu, 0x004912c0u);
        if (__builtin_expect(cpu->eip != 0x0041d2b4u, 0)) cpu_run_trampoline(cpu, 0x0041d2b4u);
L_0041d2b4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffddcu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffef4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041d2c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d2cau;
        fn_00491da0(cpu, 0x00491da0u);
        if (__builtin_expect(cpu->eip != 0x0041d2cau, 0)) cpu_run_trampoline(cpu, 0x0041d2cau);
L_0041d2ca: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0041d3c9;
        }
L_0041d2db: ;
        goto L_0041d2e0;
L_0041d2dd: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0041d2e0: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffdf0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5fu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041d2e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d2eeu;
        fn_00491ce0(cpu, 0x00491ce0u);
        if (__builtin_expect(cpu->eip != 0x0041d2eeu, 0)) cpu_run_trampoline(cpu, 0x0041d2eeu);
L_0041d2ee: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041d3a8;
        }
L_0041d2f9: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2u))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)((cpu->ecx + (cpu->edx * 2u) + 0xfffffdf0u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0041d3a8;
        }
L_0041d316: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffdf0u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff94u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff44u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b17c4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041d32eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d333u;
        fn_004912c0(cpu, 0x004912c0u);
        if (__builtin_expect(cpu->eip != 0x0041d333u, 0)) cpu_run_trampoline(cpu, 0x0041d333u);
L_0041d333: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff44u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16f0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041d342u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d347u;
        fn_00491a80(cpu, 0x00491a80u);
        if (__builtin_expect(cpu->eip != 0x0041d347u, 0)) cpu_run_trampoline(cpu, 0x0041d347u);
L_0041d347: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041d3a8;
        }
L_0041d350: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffe4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041d359u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d35eu;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x0041d35eu, 0)) cpu_run_trampoline(cpu, 0x0041d35eu);
L_0041d35e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0041d39c;
        }
L_0041d366: ;
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x76u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edi = (uint32_t)(((cpu->eax * 8u) + 0x54f328u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041d379u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d37eu;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x0041d37eu, 0)) cpu_run_trampoline(cpu, 0x0041d37eu);
L_0041d37e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x76u));
        if (CC_NE(cpu)) {
            goto L_0041d393;
        }
L_0041d386: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0041d39c;
        }
L_0041d38e: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        goto L_0041d39c;
L_0041d393: ;
        cpu->ecx = (uint32_t)(0x1eu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_rep_stosd(cpu);
L_0041d39c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041d39du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d3a2u;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x0041d3a2u, 0)) cpu_run_trampoline(cpu, 0x0041d3a2u);
L_0041d3a2: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0041d3a8: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffddcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041d3b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d3b5u;
        fn_00491ed0(cpu, 0x00491ed0u);
        if (__builtin_expect(cpu->eip != 0x0041d3b5u, 0)) cpu_run_trampoline(cpu, 0x0041d3b5u);
L_0041d3b5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041d2dd;
        }
L_0041d3c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041d3c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d3c6u;
        fn_00491ff0(cpu, 0x00491ff0u);
        if (__builtin_expect(cpu->eip != 0x0041d3c6u, 0)) cpu_run_trampoline(cpu, 0x0041d3c6u);
L_0041d3c6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0041d3c9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(0x6u);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0041d3d8;
        }
L_0041d3d5: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0041d3d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0041ed90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041ed90u: goto L_0041ed90;
        case 0x0041ed98u: goto L_0041ed98;
        case 0x0041eda2u: goto L_0041eda2;
        case 0x0041eda7u: goto L_0041eda7;
        case 0x0041edacu: goto L_0041edac;
        case 0x0041edbcu: goto L_0041edbc;
        case 0x0041edc3u: goto L_0041edc3;
        case 0x0041edcau: goto L_0041edca;
        default: cpu->eip = entry_eip; return;
    }
L_0041ed90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041ed93u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ed98u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x0041ed98u, 0)) cpu_run_trampoline(cpu, 0x0041ed98u);
L_0041ed98: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041edca;
        }
L_0041eda2: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x1bu)));
        if (CC_E(cpu)) {
            goto L_0041edc3;
        }
L_0041eda7: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x3u)));
        if (CC_E(cpu)) {
            goto L_0041edbc;
        }
L_0041edac: ;
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1u);
        cpu->eax = (uint32_t)(0x481870u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041edbc: ;
        cpu->eax = (uint32_t)(0x485720u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041edc3: ;
        cpu->eax = (uint32_t)(0x481870u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041edca: ;
        cpu->eax = (uint32_t)(0x481fb0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420510(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420510u: goto L_00420510;
        case 0x0042051bu: goto L_0042051b;
        default: cpu->eip = entry_eip; return;
    }
L_00420510: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3c28u)));
        cpu->last_call_va = 0x00420516u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042051bu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0042051bu, 0)) cpu_run_trampoline(cpu, 0x0042051bu);
L_0042051b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3c04u)));
        cpu->eip = 0x0043b700u; fn_0043b700(cpu, 0x0043b700u); return;
}

void fn_00420ba0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420ba0u: goto L_00420ba0;
        case 0x00420ba5u: goto L_00420ba5;
        default: cpu->eip = entry_eip; return;
    }
L_00420ba0: ;
        cpu->last_call_va = 0x00420ba0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420ba5u;
        fn_00420b80(cpu, 0x00420b80u);
        if (__builtin_expect(cpu->eip != 0x00420ba5u, 0)) cpu_run_trampoline(cpu, 0x00420ba5u);
L_00420ba5: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421c20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421c20u: goto L_00421c20;
        case 0x00421c35u: goto L_00421c35;
        case 0x00421c40u: goto L_00421c40;
        case 0x00421c43u: goto L_00421c43;
        case 0x00421c4bu: goto L_00421c4b;
        case 0x00421c51u: goto L_00421c51;
        case 0x00421c56u: goto L_00421c56;
        case 0x00421c62u: goto L_00421c62;
        case 0x00421c77u: goto L_00421c77;
        case 0x00421c85u: goto L_00421c85;
        case 0x00421c8bu: goto L_00421c8b;
        case 0x00421c90u: goto L_00421c90;
        case 0x00421c9cu: goto L_00421c9c;
        default: cpu->eip = entry_eip; return;
    }
L_00421c20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x10u)));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00421c43;
        }
L_00421c35: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4c30u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00421c3bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421c40u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00421c40u, 0)) cpu_run_trampoline(cpu, 0x00421c40u);
L_00421c40: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_00421c43: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00421c62;
        }
L_00421c4b: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x20u));
        if (CC_NE(cpu)) {
            goto L_00421c56;
        }
L_00421c51: ;
        MEM16(cpu, (cpu->esi)) = (uint16_t)(0x5fu);
L_00421c56: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2u))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00421c4b;
        }
L_00421c62: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2c5cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00421c72u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421c77u;
        fn_00491af0(cpu, 0x00491af0u);
        if (__builtin_expect(cpu->eip != 0x00421c77u, 0)) cpu_run_trampoline(cpu, 0x00421c77u);
L_00421c77: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00421c9c;
        }
L_00421c85: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x5fu));
        if (CC_NE(cpu)) {
            goto L_00421c90;
        }
L_00421c8b: ;
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(0x20u);
L_00421c90: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00421c85;
        }
L_00421c9c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00423680(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00423680u: goto L_00423680;
        case 0x00423693u: goto L_00423693;
        case 0x004236a2u: goto L_004236a2;
        case 0x004236a4u: goto L_004236a4;
        case 0x004236b1u: goto L_004236b1;
        case 0x004236bbu: goto L_004236bb;
        case 0x004236bfu: goto L_004236bf;
        case 0x004236c7u: goto L_004236c7;
        case 0x004236ccu: goto L_004236cc;
        case 0x004236d2u: goto L_004236d2;
        case 0x004236d9u: goto L_004236d9;
        case 0x004236e0u: goto L_004236e0;
        case 0x004236e4u: goto L_004236e4;
        case 0x004236e9u: goto L_004236e9;
        case 0x00423704u: goto L_00423704;
        case 0x0042370bu: goto L_0042370b;
        default: cpu->eip = entry_eip; return;
    }
L_00423680: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f066cu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0042368eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423693u;
        fn_00423380(cpu, 0x00423380u);
        if (__builtin_expect(cpu->eip != 0x00423693u, 0)) cpu_run_trampoline(cpu, 0x00423693u);
L_00423693: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->edx = (uint32_t)(0xcu);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->last_call_va = 0x0042369du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004236a2u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004236a2u, 0)) cpu_run_trampoline(cpu, 0x004236a2u);
L_004236a2: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_004236a4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x40000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004236acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004236b1u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x004236b1u, 0)) cpu_run_trampoline(cpu, 0x004236b1u);
L_004236b1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004236b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004236bbu;
        fn_0043cdb0(cpu, 0x0043cdb0u);
        if (__builtin_expect(cpu->eip != 0x004236bbu, 0)) cpu_run_trampoline(cpu, 0x004236bbu);
L_004236bb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004236e4;
        }
L_004236bf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004236cc;
        }
L_004236c7: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004236d2;
        }
L_004236cc: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
L_004236d2: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004236d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004236d9u;
        fn_0043cdd0(cpu, 0x0043cdd0u);
        if (__builtin_expect(cpu->eip != 0x004236d9u, 0)) cpu_run_trampoline(cpu, 0x004236d9u);
L_004236d9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004236dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004236e0u;
        fn_0043cdb0(cpu, 0x0043cdb0u);
        if (__builtin_expect(cpu->eip != 0x004236e0u, 0)) cpu_run_trampoline(cpu, 0x004236e0u);
L_004236e0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004236bf;
        }
L_004236e4: ;
        op_test16(cpu, DI(cpu), (uint16_t)(DI(cpu)));
        if (CC_E(cpu)) {
            goto L_004236a4;
        }
L_004236e9: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        MEM32(cpu, (0x4f066cu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f0668u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->last_call_va = 0x004236ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423704u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00423704u, 0)) cpu_run_trampoline(cpu, 0x00423704u);
L_00423704: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00423706u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042370bu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0042370bu, 0)) cpu_run_trampoline(cpu, 0x0042370bu);
L_0042370b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00424ff0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00424ff0u: goto L_00424ff0;
        case 0x00424ff5u: goto L_00424ff5;
        case 0x00424ffbu: goto L_00424ffb;
        case 0x00425002u: goto L_00425002;
        case 0x0042500bu: goto L_0042500b;
        case 0x00425011u: goto L_00425011;
        case 0x00425017u: goto L_00425017;
        case 0x0042501du: goto L_0042501d;
        default: cpu->eip = entry_eip; return;
    }
L_00424ff0: ;
        cpu->last_call_va = 0x00424ff0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424ff5u;
        fn_00423710(cpu, 0x00423710u);
        if (__builtin_expect(cpu->eip != 0x00424ff5u, 0)) cpu_run_trampoline(cpu, 0x00424ff5u);
L_00424ff5: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_A(cpu)) {
            goto L_0042501d;
        }
L_00424ffb: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x425020u))) {
            case 0x00425002u: goto L_00425002;
            case 0x00425017u: goto L_00425017;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x425020u))); return;
        }
L_00425002: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00425011;
        }
L_0042500b: ;
        cpu->eax = (uint32_t)(0x423750u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00425011: ;
        cpu->eax = (uint32_t)(0x424c40u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00425017: ;
        cpu->eax = (uint32_t)(0x423750u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042501d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00426780(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00426780u: goto L_00426780;
        case 0x00426785u: goto L_00426785;
        case 0x00426795u: goto L_00426795;
        case 0x0042679cu: goto L_0042679c;
        case 0x004267a2u: goto L_004267a2;
        case 0x004267a8u: goto L_004267a8;
        case 0x004267aeu: goto L_004267ae;
        case 0x004267b4u: goto L_004267b4;
        default: cpu->eip = entry_eip; return;
    }
L_00426780: ;
        cpu->last_call_va = 0x00426780u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426785u;
        fn_00423710(cpu, 0x00423710u);
        if (__builtin_expect(cpu->eip != 0x00426785u, 0)) cpu_run_trampoline(cpu, 0x00426785u);
L_00426785: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (0x551b1cu)) = (uint32_t)(0x0u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_A(cpu)) {
            goto L_004267b4;
        }
L_00426795: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4267b8u))) {
            case 0x0042679cu: goto L_0042679c;
            case 0x004267a2u: goto L_004267a2;
            case 0x004267a8u: goto L_004267a8;
            case 0x004267aeu: goto L_004267ae;
            case 0x004267b4u: goto L_004267b4;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4267b8u))); return;
        }
L_0042679c: ;
        cpu->eax = (uint32_t)(0x424ef0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004267a2: ;
        cpu->eax = (uint32_t)(0x424c40u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004267a8: ;
        cpu->eax = (uint32_t)(0x426e50u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004267ae: ;
        cpu->eax = (uint32_t)(0x426be0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004267b4: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00428af0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00428af0u: goto L_00428af0;
        case 0x00428b03u: goto L_00428b03;
        case 0x00428b1fu: goto L_00428b1f;
        case 0x00428b27u: goto L_00428b27;
        case 0x00428b34u: goto L_00428b34;
        case 0x00428b3cu: goto L_00428b3c;
        default: cpu->eip = entry_eip; return;
    }
L_00428af0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x3u)));
        cpu->last_call_va = 0x00428afeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428b03u;
        fn_00428aa0(cpu, 0x00428aa0u);
        if (__builtin_expect(cpu->eip != 0x00428b03u, 0)) cpu_run_trampoline(cpu, 0x00428b03u);
L_00428b03: ;
        FPU_ST(cpu, 0) *= (double)(int32_t)MEM32(cpu, (cpu->ebp + 0xfffffffcu));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) - (MEMF64(cpu, (0x4ab2f8u)));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) + (MEMF64(cpu, (cpu->esi + 0x4e58c8u)));
        fpu_compare(cpu, FPU_ST(cpu, 0), MEMF64(cpu, (cpu->esi + 0x4e58c8u)));
        SET_AX(cpu, (uint16_t)(fpu_fnstsw(cpu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00428b27;
        }
L_00428b1f: ;
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0);
        fpu_pop(cpu);
        fpu_push(cpu, MEMF64(cpu, (cpu->esi + 0x4e58c8u)));
L_00428b27: ;
        fpu_compare(cpu, FPU_ST(cpu, 0), MEMF64(cpu, (cpu->esi + 0x4e58d0u)));
        SET_AX(cpu, (uint16_t)(fpu_fnstsw(cpu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x41u));
        if (CC_NE(cpu)) {
            goto L_00428b3c;
        }
L_00428b34: ;
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0);
        fpu_pop(cpu);
        fpu_push(cpu, MEMF64(cpu, (cpu->esi + 0x4e58d0u)));
L_00428b3c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042ace0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042ace0u: goto L_0042ace0;
        case 0x0042acebu: goto L_0042aceb;
        case 0x0042acefu: goto L_0042acef;
        case 0x0042acf8u: goto L_0042acf8;
        case 0x0042acfcu: goto L_0042acfc;
        case 0x0042ad2du: goto L_0042ad2d;
        case 0x0042ad32u: goto L_0042ad32;
        case 0x0042ad43u: goto L_0042ad43;
        default: cpu->eip = entry_eip; return;
    }
L_0042ace0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(cpu->edi);
L_0042aceb: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0042acfc;
        }
L_0042acef: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4u));
        if (CC_L(cpu)) {
            goto L_0042aceb;
        }
L_0042acf8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042acfc: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x4u));
        SET_AL(cpu, (uint8_t)(0x1u));
        SET_AL(cpu, (uint8_t)(op_shl8(cpu, AL(cpu), (uint8_t)(CL(cpu)))));
        SET_BL(cpu, (uint8_t)(0x1u));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_BL(cpu, (uint8_t)(op_shl8(cpu, BL(cpu), (uint8_t)(CL(cpu)))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x20u))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(BL(cpu)))));
        SET_AL(cpu, (uint8_t)((uint8_t)(~(AL(cpu)))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(AL(cpu)))));
        MEM8(cpu, (cpu->edi + 0x20u)) = (uint8_t)(CL(cpu));
        MEM32(cpu, (cpu->edi + (cpu->esi * 4u))) = (uint32_t)(0x0u);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1cu))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x100u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0042ad43;
        }
L_0042ad2d: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_0042ad43;
        }
L_0042ad32: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x48u);
        cpu->last_call_va = 0x0042ad3eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ad43u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0042ad43u, 0)) cpu_run_trampoline(cpu, 0x0042ad43u);
L_0042ad43: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042cb10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042cb10u: goto L_0042cb10;
        case 0x0042cb2cu: goto L_0042cb2c;
        case 0x0042cb31u: goto L_0042cb31;
        case 0x0042cb5du: goto L_0042cb5d;
        case 0x0042cb61u: goto L_0042cb61;
        case 0x0042cb68u: goto L_0042cb68;
        case 0x0042cb74u: goto L_0042cb74;
        case 0x0042cb80u: goto L_0042cb80;
        case 0x0042cb85u: goto L_0042cb85;
        case 0x0042cbb6u: goto L_0042cbb6;
        case 0x0042cbbcu: goto L_0042cbbc;
        case 0x0042cbc2u: goto L_0042cbc2;
        case 0x0042cbd0u: goto L_0042cbd0;
        case 0x0042cbe6u: goto L_0042cbe6;
        case 0x0042cbf1u: goto L_0042cbf1;
        case 0x0042cbf6u: goto L_0042cbf6;
        case 0x0042cc22u: goto L_0042cc22;
        case 0x0042cc26u: goto L_0042cc26;
        case 0x0042cc2du: goto L_0042cc2d;
        case 0x0042cc39u: goto L_0042cc39;
        case 0x0042cc49u: goto L_0042cc49;
        case 0x0042cc4eu: goto L_0042cc4e;
        case 0x0042cc83u: goto L_0042cc83;
        case 0x0042cc89u: goto L_0042cc89;
        case 0x0042cc96u: goto L_0042cc96;
        case 0x0042cca4u: goto L_0042cca4;
        case 0x0042cca6u: goto L_0042cca6;
        case 0x0042ccabu: goto L_0042ccab;
        case 0x0042ccb5u: goto L_0042ccb5;
        case 0x0042ccbau: goto L_0042ccba;
        case 0x0042cccfu: goto L_0042cccf;
        case 0x0042ccddu: goto L_0042ccdd;
        case 0x0042ccdfu: goto L_0042ccdf;
        case 0x0042cce4u: goto L_0042cce4;
        case 0x0042cceeu: goto L_0042ccee;
        case 0x0042ccf3u: goto L_0042ccf3;
        case 0x0042cd05u: goto L_0042cd05;
        case 0x0042cd0cu: goto L_0042cd0c;
        case 0x0042cd10u: goto L_0042cd10;
        case 0x0042cd2cu: goto L_0042cd2c;
        case 0x0042cd38u: goto L_0042cd38;
        case 0x0042cd42u: goto L_0042cd42;
        case 0x0042cd46u: goto L_0042cd46;
        case 0x0042cd59u: goto L_0042cd59;
        case 0x0042cd60u: goto L_0042cd60;
        case 0x0042cd6au: goto L_0042cd6a;
        case 0x0042cd72u: goto L_0042cd72;
        case 0x0042cd7du: goto L_0042cd7d;
        case 0x0042cd88u: goto L_0042cd88;
        case 0x0042cd93u: goto L_0042cd93;
        case 0x0042cd98u: goto L_0042cd98;
        case 0x0042cda2u: goto L_0042cda2;
        case 0x0042cda9u: goto L_0042cda9;
        case 0x0042cdadu: goto L_0042cdad;
        case 0x0042cdb2u: goto L_0042cdb2;
        case 0x0042cdbcu: goto L_0042cdbc;
        case 0x0042cdc3u: goto L_0042cdc3;
        case 0x0042cdc7u: goto L_0042cdc7;
        case 0x0042cdcau: goto L_0042cdca;
        case 0x0042cdcfu: goto L_0042cdcf;
        case 0x0042cdd3u: goto L_0042cdd3;
        case 0x0042cdfau: goto L_0042cdfa;
        case 0x0042ce05u: goto L_0042ce05;
        default: cpu->eip = entry_eip; return;
    }
L_0042cb10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0042cbe6;
        }
L_0042cb2c: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0042cb5d;
        }
L_0042cb31: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0042cbe6;
        }
L_0042cb5d: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042cb80;
        }
L_0042cb61: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042cb80;
        }
L_0042cb68: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0042cb80;
        }
L_0042cb74: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0042cbe6;
        }
L_0042cb80: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0042cbb6;
        }
L_0042cb85: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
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
            goto L_0042cbe6;
        }
L_0042cbb6: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebx + 0x1cu)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0042cbe6;
        }
L_0042cbbc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042cbe6;
        }
L_0042cbc2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0042cbe6;
        }
L_0042cbd0: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x212u))));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
L_0042cbe6: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0042cd05;
        }
L_0042cbf1: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0042cc22;
        }
L_0042cbf6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0042cd05;
        }
L_0042cc22: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042cc49;
        }
L_0042cc26: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042cc49;
        }
L_0042cc2d: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0042cc49;
        }
L_0042cc39: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0042cd05;
        }
L_0042cc49: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0042cc83;
        }
L_0042cc4e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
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
            goto L_0042cd05;
        }
L_0042cc83: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebx + 0x1cu)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0042cd05;
        }
L_0042cc89: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x2u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042cca6;
        }
L_0042cc96: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042cc9fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042cca4u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0042cca4u, 0)) cpu_run_trampoline(cpu, 0x0042cca4u);
L_0042cca4: ;
        goto L_0042ccba;
L_0042cca6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0042ccb5;
        }
L_0042ccab: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0042ccba;
        }
L_0042ccb5: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0042ccba: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042ccdf;
        }
L_0042cccf: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042ccd8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ccddu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0042ccddu, 0)) cpu_run_trampoline(cpu, 0x0042ccddu);
L_0042ccdd: ;
        goto L_0042ccf3;
L_0042ccdf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0042ccee;
        }
L_0042cce4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0042ccf3;
        }
L_0042ccee: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0042ccf3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ecx);
L_0042cd05: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2au))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xbu));
        if (CC_B(cpu)) {
            goto L_0042cd2c;
        }
L_0042cd0c: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x12u));
        if (CC_A(cpu)) {
            goto L_0042cd2c;
        }
L_0042cd10: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 8u) + 0xffffffa8u));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4b64e0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 28u; cpu->eip = _ra; return; }
L_0042cd2c: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x1cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0042ce05;
        }
L_0042cd38: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042ce05;
        }
L_0042cd42: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0042cd59;
        }
L_0042cd46: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0x98u)), (uint32_t)(0x100u));
        if (CC_NE(cpu)) {
            goto L_0042ce05;
        }
L_0042cd59: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x40u)));
        if (CC_E(cpu)) {
            goto L_0042cd6a;
        }
L_0042cd60: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0x18u)), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0042ce05;
        }
L_0042cd6a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp8(cpu, MEM8(cpu, (cpu->esi)), (uint8_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0042cdca;
        }
L_0042cd72: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042ce05;
        }
L_0042cd7d: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x194u)));
        op_test8(cpu, BL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0042cd93;
        }
L_0042cd88: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1f0u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu))));
        if (CC_E(cpu)) {
            goto L_0042ce05;
        }
L_0042cd93: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_0042cdad;
        }
L_0042cd98: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1f4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042cdad;
        }
L_0042cda2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042cdad;
        }
L_0042cda9: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042ce05;
        }
L_0042cdad: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0042cdc7;
        }
L_0042cdb2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1f8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042cdc7;
        }
L_0042cdbc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042cdc7;
        }
L_0042cdc3: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042ce05;
        }
L_0042cdc7: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0042cdca: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esi)), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0042cdfa;
        }
L_0042cdcf: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042cdfa;
        }
L_0042cdd3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042ce05;
        }
L_0042cdfa: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 28u; cpu->eip = _ra; return; }
L_0042ce05: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 28u; cpu->eip = _ra; return; }
}

void fn_0042dd00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042dd00u: goto L_0042dd00;
        case 0x0042dd0au: goto L_0042dd0a;
        case 0x0042dd19u: goto L_0042dd19;
        case 0x0042dd1cu: goto L_0042dd1c;
        case 0x0042dd26u: goto L_0042dd26;
        case 0x0042dd29u: goto L_0042dd29;
        case 0x0042dd33u: goto L_0042dd33;
        case 0x0042dd36u: goto L_0042dd36;
        default: cpu->eip = entry_eip; return;
    }
L_0042dd00: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042dd36;
        }
L_0042dd0a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d4u)));
        cpu->edx = (uint32_t)(0xbfffffffu);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042dd1c;
        }
L_0042dd19: ;
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
L_0042dd1c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1ccu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042dd29;
        }
L_0042dd26: ;
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
L_0042dd29: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042dd36;
        }
L_0042dd33: ;
        { uint32_t _a = (cpu->ecx + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
L_0042dd36: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042ee40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042ee40u: goto L_0042ee40;
        case 0x0042ee55u: goto L_0042ee55;
        case 0x0042ee5eu: goto L_0042ee5e;
        case 0x0042ee89u: goto L_0042ee89;
        case 0x0042ee8du: goto L_0042ee8d;
        case 0x0042ee94u: goto L_0042ee94;
        case 0x0042ee99u: goto L_0042ee99;
        case 0x0042ee9du: goto L_0042ee9d;
        case 0x0042eea4u: goto L_0042eea4;
        case 0x0042eeaeu: goto L_0042eeae;
        case 0x0042eeb7u: goto L_0042eeb7;
        case 0x0042eec0u: goto L_0042eec0;
        case 0x0042eec2u: goto L_0042eec2;
        case 0x0042eed9u: goto L_0042eed9;
        default: cpu->eip = entry_eip; return;
    }
L_0042ee40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0042ee5e;
        }
L_0042ee55: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0042ee5e: ;
        MEM32(cpu, (0x4f0c98u)) = (uint32_t)(0x10u);
        MEM32(cpu, (0x4e583cu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4e5838u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f0d3cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f0d38u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0042ee84u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ee89u;
        fn_0042ef40(cpu, 0x0042ef40u);
        if (__builtin_expect(cpu->eip != 0x0042ee89u, 0)) cpu_run_trampoline(cpu, 0x0042ee89u);
L_0042ee89: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042ee94;
        }
L_0042ee8d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0042ee94: ;
        cpu->last_call_va = 0x0042ee94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ee99u;
        fn_0045f4e0(cpu, 0x0045f4e0u);
        if (__builtin_expect(cpu->eip != 0x0042ee99u, 0)) cpu_run_trampoline(cpu, 0x0042ee99u);
L_0042ee99: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042eea4;
        }
L_0042ee9d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0042eea4: ;
        cpu->ecx = (uint32_t)(0xfcu);
        cpu->last_call_va = 0x0042eea9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042eeaeu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0042eeaeu, 0)) cpu_run_trampoline(cpu, 0x0042eeaeu);
L_0042eeae: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (0x4f0d44u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0042eec0;
        }
L_0042eeb7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0042eec0: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0042eec2: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x24u));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d44u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x24u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xd8u));
        if (CC_L(cpu)) {
            goto L_0042eec2;
        }
L_0042eed9: ;
        MEM32(cpu, (cpu->eax + 0xd8u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0d44u)));
        cpu->eax = (uint32_t)(0x4f0d10u);
        MEM32(cpu, (0x4f0d2cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f0d14u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0d10u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0d18u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f0d24u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f0d20u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f0d30u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4f0d28u)) = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4f0d40u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f0d1cu)) = (uint32_t)(0x80000000u);
        MEM32(cpu, (0x4f0d4cu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004309f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004309f0u: goto L_004309f0;
        case 0x00430a08u: goto L_00430a08;
        case 0x00430a0bu: goto L_00430a0b;
        case 0x00430a12u: goto L_00430a12;
        case 0x00430a1fu: goto L_00430a1f;
        case 0x00430a2bu: goto L_00430a2b;
        case 0x00430a39u: goto L_00430a39;
        case 0x00430a4fu: goto L_00430a4f;
        case 0x00430a58u: goto L_00430a58;
        case 0x00430a5du: goto L_00430a5d;
        case 0x00430a62u: goto L_00430a62;
        case 0x00430a6au: goto L_00430a6a;
        case 0x00430a6du: goto L_00430a6d;
        case 0x00430a79u: goto L_00430a79;
        case 0x00430a82u: goto L_00430a82;
        case 0x00430a8cu: goto L_00430a8c;
        case 0x00430a97u: goto L_00430a97;
        case 0x00430a9fu: goto L_00430a9f;
        case 0x00430aacu: goto L_00430aac;
        case 0x00430ac5u: goto L_00430ac5;
        case 0x00430ac8u: goto L_00430ac8;
        case 0x00430ad8u: goto L_00430ad8;
        case 0x00430adeu: goto L_00430ade;
        case 0x00430aedu: goto L_00430aed;
        case 0x00430af9u: goto L_00430af9;
        case 0x00430b03u: goto L_00430b03;
        case 0x00430b0bu: goto L_00430b0b;
        case 0x00430b1cu: goto L_00430b1c;
        case 0x00430b25u: goto L_00430b25;
        case 0x00430b39u: goto L_00430b39;
        case 0x00430b3eu: goto L_00430b3e;
        case 0x00430b47u: goto L_00430b47;
        case 0x00430b4cu: goto L_00430b4c;
        case 0x00430b55u: goto L_00430b55;
        case 0x00430b5du: goto L_00430b5d;
        case 0x00430b6eu: goto L_00430b6e;
        case 0x00430b77u: goto L_00430b77;
        case 0x00430b8bu: goto L_00430b8b;
        case 0x00430b90u: goto L_00430b90;
        case 0x00430b99u: goto L_00430b99;
        case 0x00430b9eu: goto L_00430b9e;
        case 0x00430ba7u: goto L_00430ba7;
        case 0x00430bb1u: goto L_00430bb1;
        case 0x00430bb9u: goto L_00430bb9;
        case 0x00430bcau: goto L_00430bca;
        case 0x00430bd3u: goto L_00430bd3;
        case 0x00430be7u: goto L_00430be7;
        case 0x00430becu: goto L_00430bec;
        case 0x00430bf5u: goto L_00430bf5;
        case 0x00430bfau: goto L_00430bfa;
        case 0x00430c03u: goto L_00430c03;
        case 0x00430c0bu: goto L_00430c0b;
        case 0x00430c1cu: goto L_00430c1c;
        case 0x00430c25u: goto L_00430c25;
        case 0x00430c39u: goto L_00430c39;
        case 0x00430c3eu: goto L_00430c3e;
        case 0x00430c47u: goto L_00430c47;
        case 0x00430c4cu: goto L_00430c4c;
        case 0x00430c55u: goto L_00430c55;
        case 0x00430c5du: goto L_00430c5d;
        case 0x00430c65u: goto L_00430c65;
        case 0x00430c76u: goto L_00430c76;
        case 0x00430c7fu: goto L_00430c7f;
        case 0x00430c93u: goto L_00430c93;
        case 0x00430c98u: goto L_00430c98;
        case 0x00430ca1u: goto L_00430ca1;
        case 0x00430ca6u: goto L_00430ca6;
        case 0x00430cafu: goto L_00430caf;
        case 0x00430cb7u: goto L_00430cb7;
        case 0x00430cc8u: goto L_00430cc8;
        case 0x00430cd1u: goto L_00430cd1;
        case 0x00430ce5u: goto L_00430ce5;
        case 0x00430ceau: goto L_00430cea;
        case 0x00430cf3u: goto L_00430cf3;
        case 0x00430cf8u: goto L_00430cf8;
        default: cpu->eip = entry_eip; return;
    }
L_004309f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00430a2b;
        }
L_00430a08: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_00430a1f;
        }
L_00430a0b: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00430cf8;
        }
L_00430a12: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430a1f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430a2b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->edx, (uint32_t)(0xc0000000u));
        if (CC_NE(cpu)) {
            goto L_00430cf8;
        }
L_00430a39: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00430a58;
        }
L_00430a4f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_00430a58: ;
        op_test8(cpu, DH(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_00430a62;
        }
L_00430a5d: ;
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        goto L_00430a6d;
L_00430a62: ;
        op_test32(cpu, cpu->edx, (uint32_t)(0x10000u));
        if (CC_E(cpu)) {
            goto L_00430a6d;
        }
L_00430a6a: ;
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x8u)));
L_00430a6d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u))));
        if (CC_G(cpu)) {
            goto L_00430cf8;
        }
L_00430a79: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu))));
        if (CC_G(cpu)) {
            goto L_00430cf8;
        }
L_00430a82: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        if (CC_E(cpu)) {
            goto L_00430cf8;
        }
L_00430a8c: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ebx));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00430cf8;
        }
L_00430a97: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00430cf8;
        }
L_00430a9f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0d6cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00430ac8;
        }
L_00430aac: ;
        MEM32(cpu, (0x4f0d6cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->last_call_va = 0x00430ac0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430ac5u;
        fn_00456660(cpu, 0x00456660u);
        if (__builtin_expect(cpu->eip != 0x00430ac5u, 0)) cpu_run_trampoline(cpu, 0x00430ac5u);
L_00430ac5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00430ac8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00430ade;
        }
L_00430ad8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xeu)));
L_00430ade: ;
        op_test32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(0x1c0000u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        if (CC_E(cpu)) {
            goto L_00430c55;
        }
L_00430aed: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x80000000u));
        if (CC_E(cpu)) {
            goto L_00430ba7;
        }
L_00430af9: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x4000000u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        if (CC_E(cpu)) {
            goto L_00430b55;
        }
L_00430b03: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x100000u));
        if (CC_E(cpu)) {
            goto L_00430b25;
        }
L_00430b0b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00430b17u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430b1cu;
        fn_00458740(cpu, 0x00458740u);
        if (__builtin_expect(cpu->eip != 0x00430b1cu, 0)) cpu_run_trampoline(cpu, 0x00430b1cu);
L_00430b1c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430b25: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x80000u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00430b47;
        }
L_00430b39: ;
        cpu->last_call_va = 0x00430b39u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430b3eu;
        fn_00458710(cpu, 0x00458710u);
        if (__builtin_expect(cpu->eip != 0x00430b3eu, 0)) cpu_run_trampoline(cpu, 0x00430b3eu);
L_00430b3e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430b47: ;
        cpu->last_call_va = 0x00430b47u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430b4cu;
        fn_00458770(cpu, 0x00458770u);
        if (__builtin_expect(cpu->eip != 0x00430b4cu, 0)) cpu_run_trampoline(cpu, 0x00430b4cu);
L_00430b4c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430b55: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x100000u));
        if (CC_E(cpu)) {
            goto L_00430b77;
        }
L_00430b5d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00430b69u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430b6eu;
        fn_00457790(cpu, 0x00457790u);
        if (__builtin_expect(cpu->eip != 0x00430b6eu, 0)) cpu_run_trampoline(cpu, 0x00430b6eu);
L_00430b6e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430b77: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x80000u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00430b99;
        }
L_00430b8b: ;
        cpu->last_call_va = 0x00430b8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430b90u;
        fn_00457790(cpu, 0x00457790u);
        if (__builtin_expect(cpu->eip != 0x00430b90u, 0)) cpu_run_trampoline(cpu, 0x00430b90u);
L_00430b90: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430b99: ;
        cpu->last_call_va = 0x00430b99u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430b9eu;
        fn_00457790(cpu, 0x00457790u);
        if (__builtin_expect(cpu->eip != 0x00430b9eu, 0)) cpu_run_trampoline(cpu, 0x00430b9eu);
L_00430b9e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430ba7: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x4000000u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        if (CC_E(cpu)) {
            goto L_00430c03;
        }
L_00430bb1: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x100000u));
        if (CC_E(cpu)) {
            goto L_00430bd3;
        }
L_00430bb9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00430bc5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430bcau;
        fn_00458680(cpu, 0x00458680u);
        if (__builtin_expect(cpu->eip != 0x00430bcau, 0)) cpu_run_trampoline(cpu, 0x00430bcau);
L_00430bca: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430bd3: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x80000u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00430bf5;
        }
L_00430be7: ;
        cpu->last_call_va = 0x00430be7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430becu;
        fn_00458650(cpu, 0x00458650u);
        if (__builtin_expect(cpu->eip != 0x00430becu, 0)) cpu_run_trampoline(cpu, 0x00430becu);
L_00430bec: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430bf5: ;
        cpu->last_call_va = 0x00430bf5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430bfau;
        fn_004586b0(cpu, 0x004586b0u);
        if (__builtin_expect(cpu->eip != 0x00430bfau, 0)) cpu_run_trampoline(cpu, 0x00430bfau);
L_00430bfa: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430c03: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x100000u));
        if (CC_E(cpu)) {
            goto L_00430c25;
        }
L_00430c0b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00430c17u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430c1cu;
        fn_00457790(cpu, 0x00457790u);
        if (__builtin_expect(cpu->eip != 0x00430c1cu, 0)) cpu_run_trampoline(cpu, 0x00430c1cu);
L_00430c1c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430c25: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x80000u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00430c47;
        }
L_00430c39: ;
        cpu->last_call_va = 0x00430c39u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430c3eu;
        fn_00457560(cpu, 0x00457560u);
        if (__builtin_expect(cpu->eip != 0x00430c3eu, 0)) cpu_run_trampoline(cpu, 0x00430c3eu);
L_00430c3e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430c47: ;
        cpu->last_call_va = 0x00430c47u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430c4cu;
        fn_00457790(cpu, 0x00457790u);
        if (__builtin_expect(cpu->eip != 0x00430c4cu, 0)) cpu_run_trampoline(cpu, 0x00430c4cu);
L_00430c4c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430c55: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x80000000u));
        if (CC_E(cpu)) {
            goto L_00430caf;
        }
L_00430c5d: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x4000000u));
        if (CC_E(cpu)) {
            goto L_00430c7f;
        }
L_00430c65: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00430c71u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430c76u;
        fn_004586e0(cpu, 0x004586e0u);
        if (__builtin_expect(cpu->eip != 0x00430c76u, 0)) cpu_run_trampoline(cpu, 0x00430c76u);
L_00430c76: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430c7f: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x20000000u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00430ca1;
        }
L_00430c93: ;
        cpu->last_call_va = 0x00430c93u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430c98u;
        fn_00457440(cpu, 0x00457440u);
        if (__builtin_expect(cpu->eip != 0x00430c98u, 0)) cpu_run_trampoline(cpu, 0x00430c98u);
L_00430c98: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430ca1: ;
        cpu->last_call_va = 0x00430ca1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430ca6u;
        fn_00457940(cpu, 0x00457940u);
        if (__builtin_expect(cpu->eip != 0x00430ca6u, 0)) cpu_run_trampoline(cpu, 0x00430ca6u);
L_00430ca6: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430caf: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x4000000u));
        if (CC_E(cpu)) {
            goto L_00430cd1;
        }
L_00430cb7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00430cc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430cc8u;
        fn_00458620(cpu, 0x00458620u);
        if (__builtin_expect(cpu->eip != 0x00430cc8u, 0)) cpu_run_trampoline(cpu, 0x00430cc8u);
L_00430cc8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430cd1: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x20000000u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00430cf3;
        }
L_00430ce5: ;
        cpu->last_call_va = 0x00430ce5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430ceau;
        fn_00457420(cpu, 0x00457420u);
        if (__builtin_expect(cpu->eip != 0x00430ceau, 0)) cpu_run_trampoline(cpu, 0x00430ceau);
L_00430cea: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430cf3: ;
        cpu->last_call_va = 0x00430cf3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430cf8u;
        fn_004577a0(cpu, 0x004577a0u);
        if (__builtin_expect(cpu->eip != 0x00430cf8u, 0)) cpu_run_trampoline(cpu, 0x00430cf8u);
L_00430cf8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00432320(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00432320u: goto L_00432320;
        case 0x0043232cu: goto L_0043232c;
        default: cpu->eip = entry_eip; return;
    }
L_00432320: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1a4u));
          cpu->last_call_va = 0x00432326u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043232cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043232cu, 0)) cpu_run_trampoline(cpu, 0x0043232cu); }
L_0043232c: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00433b20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00433b20u: goto L_00433b20;
        case 0x00433b2du: goto L_00433b2d;
        case 0x00433b31u: goto L_00433b31;
        case 0x00433b37u: goto L_00433b37;
        default: cpu->eip = entry_eip; return;
    }
L_00433b20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_BL(cpu, (uint8_t)(CL(cpu)));
        cpu->ecx = (uint32_t)(0x80u);
        cpu->last_call_va = 0x00433b28u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433b2du;
        fn_00420b20(cpu, 0x00420b20u);
        if (__builtin_expect(cpu->eip != 0x00433b2du, 0)) cpu_run_trampoline(cpu, 0x00433b2du);
L_00433b2d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00433b37;
        }
L_00433b31: ;
        MEM8(cpu, (0x4f1268u)) = (uint8_t)(BL(cpu));
L_00433b37: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00434b50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00434b50u: goto L_00434b50;
        case 0x00434b75u: goto L_00434b75;
        case 0x00434b82u: goto L_00434b82;
        case 0x00434b8du: goto L_00434b8d;
        case 0x00434b91u: goto L_00434b91;
        case 0x00434b9cu: goto L_00434b9c;
        case 0x00434ba5u: goto L_00434ba5;
        case 0x00434bb7u: goto L_00434bb7;
        case 0x00434bc2u: goto L_00434bc2;
        case 0x00434bceu: goto L_00434bce;
        case 0x00434bd3u: goto L_00434bd3;
        case 0x00434bdau: goto L_00434bda;
        case 0x00434be2u: goto L_00434be2;
        case 0x00434be7u: goto L_00434be7;
        case 0x00434c06u: goto L_00434c06;
        case 0x00434c0au: goto L_00434c0a;
        case 0x00434c17u: goto L_00434c17;
        case 0x00434c2au: goto L_00434c2a;
        case 0x00434c35u: goto L_00434c35;
        case 0x00434c39u: goto L_00434c39;
        case 0x00434c3du: goto L_00434c3d;
        case 0x00434c40u: goto L_00434c40;
        case 0x00434c4cu: goto L_00434c4c;
        case 0x00434c4eu: goto L_00434c4e;
        case 0x00434c55u: goto L_00434c55;
        case 0x00434c60u: goto L_00434c60;
        case 0x00434c71u: goto L_00434c71;
        case 0x00434c7au: goto L_00434c7a;
        case 0x00434c84u: goto L_00434c84;
        case 0x00434c8du: goto L_00434c8d;
        case 0x00434c9du: goto L_00434c9d;
        case 0x00434ca6u: goto L_00434ca6;
        case 0x00434cacu: goto L_00434cac;
        case 0x00434cb5u: goto L_00434cb5;
        case 0x00434cbcu: goto L_00434cbc;
        case 0x00434cc0u: goto L_00434cc0;
        case 0x00434ccdu: goto L_00434ccd;
        case 0x00434ce0u: goto L_00434ce0;
        case 0x00434cebu: goto L_00434ceb;
        case 0x00434cefu: goto L_00434cef;
        case 0x00434cfbu: goto L_00434cfb;
        case 0x00434cfdu: goto L_00434cfd;
        case 0x00434d04u: goto L_00434d04;
        case 0x00434d0au: goto L_00434d0a;
        case 0x00434d11u: goto L_00434d11;
        case 0x00434d1cu: goto L_00434d1c;
        case 0x00434d23u: goto L_00434d23;
        case 0x00434d30u: goto L_00434d30;
        default: cpu->eip = entry_eip; return;
    }
L_00434b50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xbu));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00434b70u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434b75u;
        fn_00434a80(cpu, 0x00434a80u);
        if (__builtin_expect(cpu->eip != 0x00434b75u, 0)) cpu_run_trampoline(cpu, 0x00434b75u);
L_00434b75: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x00434b7du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434b82u;
        fn_004344c0(cpu, 0x004344c0u);
        if (__builtin_expect(cpu->eip != 0x00434b82u, 0)) cpu_run_trampoline(cpu, 0x00434b82u);
L_00434b82: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp + 0xbu))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00434b88u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434b8du;
        fn_00434100(cpu, 0x00434100u);
        if (__builtin_expect(cpu->eip != 0x00434b8du, 0)) cpu_run_trampoline(cpu, 0x00434b8du);
L_00434b8d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434ba5;
        }
L_00434b91: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->edi + 0x2u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00434b97u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434b9cu;
        fn_004344c0(cpu, 0x004344c0u);
        if (__builtin_expect(cpu->eip != 0x00434b9cu, 0)) cpu_run_trampoline(cpu, 0x00434b9cu);
L_00434b9c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00434ba5: ;
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4b6fa8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00434c8d;
        }
L_00434bb7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00434c7a;
        }
L_00434bc2: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00434d23;
        }
L_00434bce: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x7u));
        if (CC_NE(cpu)) {
            goto L_00434be7;
        }
L_00434bd3: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00434bd5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434bdau;
        fn_00434d40(cpu, 0x00434d40u);
        if (__builtin_expect(cpu->eip != 0x00434bdau, 0)) cpu_run_trampoline(cpu, 0x00434bdau);
L_00434bda: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434d30;
        }
L_00434be2: ;
        goto L_00434d23;
L_00434be7: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b6fa8u))));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(CL(cpu));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(0x4b6fa8u);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
L_00434c06: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi))));
        if (CC_NE(cpu)) {
            goto L_00434c40;
        }
L_00434c0a: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xbu));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00434c12u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434c17u;
        fn_00434a80(cpu, 0x00434a80u);
        if (__builtin_expect(cpu->eip != 0x00434c17u, 0)) cpu_run_trampoline(cpu, 0x00434c17u);
L_00434c17: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00434c3d;
        }
L_00434c2a: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp + 0xbu))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00434c30u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434c35u;
        fn_00434100(cpu, 0x00434100u);
        if (__builtin_expect(cpu->eip != 0x00434c35u, 0)) cpu_run_trampoline(cpu, 0x00434c35u);
L_00434c35: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434c3d;
        }
L_00434c39: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00434c4e;
        }
L_00434c3d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_00434c40: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x14u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4b7110u));
        if (CC_L(cpu)) {
            goto L_00434c06;
        }
L_00434c4c: ;
        goto L_00434c55;
L_00434c4e: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(0x1u);
L_00434c55: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434d30;
        }
L_00434c60: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00434c6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434c71u;
        fn_004344c0(cpu, 0x004344c0u);
        if (__builtin_expect(cpu->eip != 0x00434c71u, 0)) cpu_run_trampoline(cpu, 0x00434c71u);
L_00434c71: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00434c7a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00434c7fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434c84u;
        fn_004344c0(cpu, 0x004344c0u);
        if (__builtin_expect(cpu->eip != 0x00434c84u, 0)) cpu_run_trampoline(cpu, 0x00434c84u);
L_00434c84: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00434c8d: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xbu))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0xffu));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00434ca6;
        }
L_00434c9d: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x1u);
        goto L_00434d0a;
L_00434ca6: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebp + 0xfffffffcu)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00434cb5;
        }
L_00434cac: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(0x1u);
        goto L_00434d0a;
L_00434cb5: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(0x4b6fa8u);
L_00434cbc: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00434cef;
        }
L_00434cc0: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xbu));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00434cc8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434ccdu;
        fn_00434a80(cpu, 0x00434a80u);
        if (__builtin_expect(cpu->eip != 0x00434ccdu, 0)) cpu_run_trampoline(cpu, 0x00434ccdu);
L_00434ccd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00434cef;
        }
L_00434ce0: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp + 0xbu))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00434ce6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434cebu;
        fn_00434100(cpu, 0x00434100u);
        if (__builtin_expect(cpu->eip != 0x00434cebu, 0)) cpu_run_trampoline(cpu, 0x00434cebu);
L_00434ceb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00434cfd;
        }
L_00434cef: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x14u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4b7110u));
        if (CC_L(cpu)) {
            goto L_00434cbc;
        }
L_00434cfb: ;
        goto L_00434d04;
L_00434cfd: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(0x1u);
L_00434d04: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_00434d0a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434d1c;
        }
L_00434d11: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->edi + 0x2u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00434d17u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434d1cu;
        fn_004344c0(cpu, 0x004344c0u);
        if (__builtin_expect(cpu->eip != 0x00434d1cu, 0)) cpu_run_trampoline(cpu, 0x00434d1cu);
L_00434d1c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434d30;
        }
L_00434d23: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00434d2bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434d30u;
        fn_004344c0(cpu, 0x004344c0u);
        if (__builtin_expect(cpu->eip != 0x00434d30u, 0)) cpu_run_trampoline(cpu, 0x00434d30u);
L_00434d30: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00436ed0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00436ed0u: goto L_00436ed0;
        case 0x00436ed5u: goto L_00436ed5;
        case 0x00436eddu: goto L_00436edd;
        case 0x00436ee5u: goto L_00436ee5;
        default: cpu->eip = entry_eip; return;
    }
L_00436ed0: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_B(cpu)) {
            goto L_00436ee5;
        }
L_00436ed5: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4b2224u))));
        if (CC_A(cpu)) {
            goto L_00436ee5;
        }
L_00436edd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4b193cu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00436ee5: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00438fd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00438fd0u: goto L_00438fd0;
        case 0x00438fd9u: goto L_00438fd9;
        case 0x00438fdfu: goto L_00438fdf;
        case 0x00438fecu: goto L_00438fec;
        case 0x00438feeu: goto L_00438fee;
        case 0x00438ff9u: goto L_00438ff9;
        default: cpu->eip = entry_eip; return;
    }
L_00438fd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(0x4f6828u);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00438fd9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00438fee;
        }
L_00438fdf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x00438fe7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438fecu;
        fn_00463af0(cpu, 0x00463af0u);
        if (__builtin_expect(cpu->eip != 0x00438fecu, 0)) cpu_run_trampoline(cpu, 0x00438fecu);
L_00438fec: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edi);
L_00438fee: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f6834u));
        if (CC_L(cpu)) {
            goto L_00438fd9;
        }
L_00438ff9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043b6d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043b6d0u: goto L_0043b6d0;
        case 0x0043b6d8u: goto L_0043b6d8;
        case 0x0043b6deu: goto L_0043b6de;
        case 0x0043b6f2u: goto L_0043b6f2;
        default: cpu->eip = entry_eip; return;
    }
L_0043b6d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043b6d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b6d8u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0043b6d8u, 0)) cpu_run_trampoline(cpu, 0x0043b6d8u);
L_0043b6d8: ;
        cpu->edx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0043b6f2;
        }
L_0043b6de: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0043b6f2: ;
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043c2d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c2d0u: goto L_0043c2d0;
        case 0x0043c2e0u: goto L_0043c2e0;
        case 0x0043c2eau: goto L_0043c2ea;
        case 0x0043c2f1u: goto L_0043c2f1;
        case 0x0043c2f7u: goto L_0043c2f7;
        case 0x0043c2fcu: goto L_0043c2fc;
        case 0x0043c300u: goto L_0043c300;
        case 0x0043c310u: goto L_0043c310;
        case 0x0043c317u: goto L_0043c317;
        case 0x0043c31bu: goto L_0043c31b;
        case 0x0043c322u: goto L_0043c322;
        case 0x0043c329u: goto L_0043c329;
        case 0x0043c339u: goto L_0043c339;
        case 0x0043c340u: goto L_0043c340;
        case 0x0043c347u: goto L_0043c347;
        case 0x0043c34eu: goto L_0043c34e;
        default: cpu->eip = entry_eip; return;
    }
L_0043c2d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043c34e;
        }
L_0043c2e0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0x16u)), (uint16_t)(DX(cpu)));
        cpu->esi = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0043c2f7;
        }
L_0043c2ea: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043c2fc;
        }
L_0043c2f1: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x16u)), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0043c2ea;
        }
L_0043c2f7: ;
        cpu->eax = (uint32_t)(0x1u);
L_0043c2fc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043c34e;
        }
L_0043c300: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        { uint32_t _a = (cpu->ebx + 0x14u); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043c30bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c310u;
        fn_00420710(cpu, 0x00420710u);
        if (__builtin_expect(cpu->eip != 0x0043c310u, 0)) cpu_run_trampoline(cpu, 0x0043c310u);
L_0043c310: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0043c339;
        }
L_0043c317: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043c329;
        }
L_0043c31b: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043c31du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c322u;
        fn_0043c090(cpu, 0x0043c090u);
        if (__builtin_expect(cpu->eip != 0x0043c322u, 0)) cpu_run_trampoline(cpu, 0x0043c322u);
L_0043c322: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043c329: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx + 0x10u)) = (uint32_t)(cpu->edi);
        goto L_0043c340;
L_0043c339: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
L_0043c340: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043c342u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c347u;
        fn_0043bea0(cpu, 0x0043bea0u);
        if (__builtin_expect(cpu->eip != 0x0043c347u, 0)) cpu_run_trampoline(cpu, 0x0043c347u);
L_0043c347: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043c349u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c34eu;
        fn_00420630(cpu, 0x00420630u);
        if (__builtin_expect(cpu->eip != 0x0043c34eu, 0)) cpu_run_trampoline(cpu, 0x0043c34eu);
L_0043c34e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043d620(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043d620u: goto L_0043d620;
        case 0x0043d629u: goto L_0043d629;
        case 0x0043d642u: goto L_0043d642;
        case 0x0043d64eu: goto L_0043d64e;
        case 0x0043d653u: goto L_0043d653;
        case 0x0043d658u: goto L_0043d658;
        case 0x0043d65cu: goto L_0043d65c;
        case 0x0043d661u: goto L_0043d661;
        case 0x0043d66du: goto L_0043d66d;
        case 0x0043d671u: goto L_0043d671;
        case 0x0043d676u: goto L_0043d676;
        default: cpu->eip = entry_eip; return;
    }
L_0043d620: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x0043d624u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d629u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0043d629u, 0)) cpu_run_trampoline(cpu, 0x0043d629u);
L_0043d629: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b38u)));
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_0043d642;
L_0043d642: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f0698u)), (uint32_t)(0xd2f0u));
        if (CC_LE(cpu)) {
            goto L_0043d66d;
        }
L_0043d64e: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_0043d653;
L_0043d653: ;
        cpu->last_call_va = 0x0043d653u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d658u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0043d658u, 0)) cpu_run_trampoline(cpu, 0x0043d658u);
L_0043d658: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x1fu));
        if (CC_NE(cpu)) {
            goto L_0043d66d;
        }
L_0043d65c: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_0043d661;
L_0043d661: ;
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x4afa4cu)))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_0043d66d;
L_0043d66d: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043d676;
        }
L_0043d671: ;
        cpu->edi = (uint32_t)(0x1u);
L_0043d676: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043e9b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043e9b0u: goto L_0043e9b0;
        case 0x0043e9d8u: goto L_0043e9d8;
        default: cpu->eip = entry_eip; return;
    }
L_0043e9b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x0043e9d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e9d8u;
        fn_0043e9e0(cpu, 0x0043e9e0u);
        if (__builtin_expect(cpu->eip != 0x0043e9d8u, 0)) cpu_run_trampoline(cpu, 0x0043e9d8u);
L_0043e9d8: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_0043fd50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043fd50u: goto L_0043fd50;
        case 0x0043fd6cu: goto L_0043fd6c;
        case 0x0043fd6fu: goto L_0043fd6f;
        case 0x0043fd86u: goto L_0043fd86;
        case 0x0043fd90u: goto L_0043fd90;
        case 0x0043fd99u: goto L_0043fd99;
        case 0x0043fda9u: goto L_0043fda9;
        case 0x0043fdcdu: goto L_0043fdcd;
        case 0x0043fdddu: goto L_0043fddd;
        case 0x0043fdfeu: goto L_0043fdfe;
        case 0x0043fe09u: goto L_0043fe09;
        case 0x0043fe0du: goto L_0043fe0d;
        case 0x0043fe17u: goto L_0043fe17;
        case 0x0043fe24u: goto L_0043fe24;
        case 0x0043fe27u: goto L_0043fe27;
        case 0x0043fe31u: goto L_0043fe31;
        case 0x0043fe38u: goto L_0043fe38;
        case 0x0043fe49u: goto L_0043fe49;
        case 0x0043fe59u: goto L_0043fe59;
        case 0x0043fe64u: goto L_0043fe64;
        case 0x0043fe6eu: goto L_0043fe6e;
        case 0x0043fe75u: goto L_0043fe75;
        case 0x0043fe84u: goto L_0043fe84;
        case 0x0043fe91u: goto L_0043fe91;
        case 0x0043fe9fu: goto L_0043fe9f;
        case 0x0043febcu: goto L_0043febc;
        case 0x0043fecau: goto L_0043feca;
        case 0x0043feccu: goto L_0043fecc;
        case 0x0043fed6u: goto L_0043fed6;
        case 0x0043fee5u: goto L_0043fee5;
        case 0x0043fef2u: goto L_0043fef2;
        case 0x0043ff12u: goto L_0043ff12;
        case 0x0043ff1bu: goto L_0043ff1b;
        case 0x0043ff29u: goto L_0043ff29;
        case 0x0043ff2eu: goto L_0043ff2e;
        case 0x0043ff31u: goto L_0043ff31;
        case 0x0043ff3eu: goto L_0043ff3e;
        case 0x0043ff51u: goto L_0043ff51;
        case 0x0043ff54u: goto L_0043ff54;
        default: cpu->eip = entry_eip; return;
    }
L_0043fd50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6f30u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f6f30u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0043ff54;
        }
L_0043fd6c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
L_0043fd6f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edx = (uint32_t)((cpu->eax + 0x10u));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0043ff3e;
        }
L_0043fd86: ;
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x8u)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0043fe59;
        }
L_0043fd90: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x44u)), (uint32_t)(0x4b9842u));
        if (CC_NE(cpu)) {
            goto L_0043fda9;
        }
L_0043fd99: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x91u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0043fe59;
        }
L_0043fda9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xbfffffffu)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_0043fe31;
        }
L_0043fdcd: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x226u))));
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        if (CC_NE(cpu)) {
            goto L_0043fe27;
        }
L_0043fddd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x110u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043fe27;
        }
L_0043fdfe: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x0043fe04u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043fe09u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0043fe09u, 0)) cpu_run_trampoline(cpu, 0x0043fe09u);
L_0043fe09: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043fe24;
        }
L_0043fe0d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0043fe24;
        }
L_0043fe17: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x110u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
L_0043fe24: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_0043fe27: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0043fdcd;
        }
L_0043fe31: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043fe49;
        }
L_0043fe38: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->ebx = (uint32_t)(cpu->eax);
L_0043fe49: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ecx + 0x2cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ecx + 0x30u)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(0x40000000u);
        goto L_0043fe64;
L_0043fe59: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edi = (uint32_t)(0x40000000u);
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edi)); MEM32(cpu, _a) = _v; }
L_0043fe64: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0043ff3e;
        }
L_0043fe6e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043fecc;
        }
L_0043fe75: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x212u))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0043febc;
        }
L_0043fe84: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043febc;
        }
L_0043fe91: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0xcu)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0043febc;
        }
L_0043fe9f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->ecx);
        goto L_0043fecc;
L_0043febc: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->last_call_va = 0x0043fec5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043fecau;
        fn_0043ff60(cpu, 0x0043ff60u);
        if (__builtin_expect(cpu->eip != 0x0043fecau, 0)) cpu_run_trampoline(cpu, 0x0043fecau);
L_0043feca: ;
        cpu->eax = (uint32_t)(cpu->esi);
L_0043fecc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043ff12;
        }
L_0043fed6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0043ff12;
        }
L_0043fee5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043ff12;
        }
L_0043fef2: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        MEM32(cpu, (cpu->eax + 0x30u)) = (uint32_t)(cpu->ecx);
L_0043ff12: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x44u)), (uint32_t)(0x4b9842u));
        if (CC_E(cpu)) {
            goto L_0043ff31;
        }
L_0043ff1b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x8u)), (uint8_t)(0x1u));
        cpu->ecx = (uint32_t)(0x4b9844u);
        if (CC_NE(cpu)) {
            goto L_0043ff2e;
        }
L_0043ff29: ;
        cpu->ecx = (uint32_t)(0x4b9840u);
L_0043ff2e: ;
        MEM32(cpu, (cpu->eax + 0x44u)) = (uint32_t)(cpu->ecx);
L_0043ff31: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0043fe6e;
        }
L_0043ff3e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f6f30u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043fd6f;
        }
L_0043ff51: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0043ff54: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00442bd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00442bd0u: goto L_00442bd0;
        case 0x00442bedu: goto L_00442bed;
        case 0x00442bf6u: goto L_00442bf6;
        case 0x00442c00u: goto L_00442c00;
        case 0x00442c0au: goto L_00442c0a;
        case 0x00442c15u: goto L_00442c15;
        case 0x00442c17u: goto L_00442c17;
        case 0x00442c20u: goto L_00442c20;
        case 0x00442c28u: goto L_00442c28;
        case 0x00442c31u: goto L_00442c31;
        case 0x00442c3bu: goto L_00442c3b;
        case 0x00442c45u: goto L_00442c45;
        case 0x00442c50u: goto L_00442c50;
        case 0x00442c58u: goto L_00442c58;
        case 0x00442c68u: goto L_00442c68;
        case 0x00442c72u: goto L_00442c72;
        default: cpu->eip = entry_eip; return;
    }
L_00442bd0: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00442c20;
        }
L_00442bed: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x226u)), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00442c17;
        }
L_00442bf6: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00442c17;
        }
L_00442c00: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00442c17;
        }
L_00442c0a: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x30cu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00442c17;
        }
L_00442c15: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
L_00442c17: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00442bed;
        }
L_00442c20: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00442c72;
        }
L_00442c28: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x226u)), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00442c68;
        }
L_00442c31: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00442c68;
        }
L_00442c3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00442c68;
        }
L_00442c45: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x94u)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00442c68;
        }
L_00442c50: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x8cu));
          cpu->last_call_va = 0x00442c52u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442c58u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00442c58u, 0)) cpu_run_trampoline(cpu, 0x00442c58u); }
L_00442c58: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->eax + 0x94u)))));
L_00442c68: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00442c28;
        }
L_00442c72: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445aa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445aa0u: goto L_00445aa0;
        case 0x00445ac0u: goto L_00445ac0;
        case 0x00445ac5u: goto L_00445ac5;
        case 0x00445ad7u: goto L_00445ad7;
        case 0x00445ae4u: goto L_00445ae4;
        case 0x00445ae8u: goto L_00445ae8;
        case 0x00445af5u: goto L_00445af5;
        case 0x00445af9u: goto L_00445af9;
        case 0x00445afbu: goto L_00445afb;
        case 0x00445b08u: goto L_00445b08;
        case 0x00445b21u: goto L_00445b21;
        case 0x00445b24u: goto L_00445b24;
        case 0x00445b3cu: goto L_00445b3c;
        case 0x00445b41u: goto L_00445b41;
        case 0x00445b62u: goto L_00445b62;
        case 0x00445b77u: goto L_00445b77;
        case 0x00445b86u: goto L_00445b86;
        case 0x00445b8bu: goto L_00445b8b;
        case 0x00445b8fu: goto L_00445b8f;
        case 0x00445b98u: goto L_00445b98;
        case 0x00445b9au: goto L_00445b9a;
        case 0x00445b9cu: goto L_00445b9c;
        case 0x00445ba0u: goto L_00445ba0;
        case 0x00445baau: goto L_00445baa;
        case 0x00445bb2u: goto L_00445bb2;
        case 0x00445bb8u: goto L_00445bb8;
        case 0x00445bc3u: goto L_00445bc3;
        case 0x00445bd4u: goto L_00445bd4;
        case 0x00445bdau: goto L_00445bda;
        case 0x00445bddu: goto L_00445bdd;
        case 0x00445be2u: goto L_00445be2;
        case 0x00445be8u: goto L_00445be8;
        case 0x00445bf4u: goto L_00445bf4;
        case 0x00445c10u: goto L_00445c10;
        default: cpu->eip = entry_eip; return;
    }
L_00445aa0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x158u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x9u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(0x4f711cu);
L_00445ac0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x9u));
        if (CC_GE(cpu)) {
            goto L_00445b24;
        }
L_00445ac5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)((cpu->ebx + 0x4u));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->ebp + (cpu->eax * 4u) + 0xfffffea8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
L_00445ad7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00445ae8;
        }
L_00445ae4: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
L_00445ae8: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00445af9;
        }
L_00445af5: ;
        cpu->eax = (uint32_t)(cpu->edx);
        goto L_00445afb;
L_00445af9: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
L_00445afb: ;
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00445b03u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445b08u;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x00445b08u, 0)) cpu_run_trampoline(cpu, 0x00445b08u);
L_00445b08: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f7158u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_00445ad7;
        }
L_00445b21: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00445b24: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x9u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x9u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_00445ac0;
        }
L_00445b3c: ;
        cpu->last_call_va = 0x00445b3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445b41u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x00445b41u, 0)) cpu_run_trampoline(cpu, 0x00445b41u);
L_00445b41: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(0x4b91bcu);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x4b91bcu)) = (uint32_t)(cpu->eax);
L_00445b62: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(0x9u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
L_00445b77: ;
        cpu->edx = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4b91bcu));
        cpu->eax = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_00445b9c;
        }
L_00445b86: ;
        cpu->ecx = (uint32_t)(0x4b91bcu);
L_00445b8b: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00445b9a;
        }
L_00445b8f: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu))));
        if (CC_LE(cpu)) {
            goto L_00445b8b;
        }
L_00445b98: ;
        goto L_00445b9c;
L_00445b9a: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00445b9c: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00445be8;
        }
L_00445ba0: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4b91bcu));
        if (CC_L(cpu)) {
            goto L_00445bdd;
        }
L_00445baa: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(0x4b91bcu);
L_00445bb2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00445bc3;
        }
L_00445bb8: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + (cpu->eax * 4u) + 0xfffffea8u)))));
        goto L_00445bd4;
L_00445bc3: ;
        cpu->ebx = (uint32_t)((cpu->esi + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + (cpu->eax * 4u) + 0xfffffea8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_00445bd4: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00445bb2;
        }
L_00445bda: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_00445bdd: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_LE(cpu)) {
            goto L_00445be8;
        }
L_00445be2: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
L_00445be8: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x9u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x51u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        if (CC_L(cpu)) {
            goto L_00445b77;
        }
L_00445bf4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x9u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_00445b62;
        }
L_00445c10: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00446a80(CPU* cpu, uint32_t entry_eip) {
L_00446a80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(0x4e5a88u);
        cpu->ecx = (uint32_t)(0xbu);
        cpu->eax = (uint32_t)(0x2cu);
        op_rep_movsd(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449290(CPU* cpu, uint32_t entry_eip) {
L_00449290: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541078u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044a870(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044a870u: goto L_0044a870;
        case 0x0044a87cu: goto L_0044a87c;
        case 0x0044a882u: goto L_0044a882;
        case 0x0044a889u: goto L_0044a889;
        default: cpu->eip = entry_eip; return;
    }
L_0044a870: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0044a889;
        }
L_0044a87c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x8u));
          cpu->last_call_va = 0x0044a87fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a882u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a882u, 0)) cpu_run_trampoline(cpu, 0x0044a882u); }
L_0044a882: ;
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0x0u);
L_0044a889: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b7c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b7c0u: goto L_0044b7c0;
        case 0x0044b7e3u: goto L_0044b7e3;
        case 0x0044b7f4u: goto L_0044b7f4;
        case 0x0044b80bu: goto L_0044b80b;
        case 0x0044b80du: goto L_0044b80d;
        case 0x0044b80fu: goto L_0044b80f;
        case 0x0044b81au: goto L_0044b81a;
        case 0x0044b82bu: goto L_0044b82b;
        case 0x0044b833u: goto L_0044b833;
        default: cpu->eip = entry_eip; return;
    }
L_0044b7c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9d0bu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x28u);
        cpu->last_call_va = 0x0044b7deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b7e3u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044b7e3u, 0)) cpu_run_trampoline(cpu, 0x0044b7e3u);
L_0044b7e3: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0044b80d;
        }
L_0044b7f4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044b806u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b80bu;
        fn_0044b510(cpu, 0x0044b510u);
        if (__builtin_expect(cpu->eip != 0x0044b80bu, 0)) cpu_run_trampoline(cpu, 0x0044b80bu);
L_0044b80b: ;
        goto L_0044b80f;
L_0044b80d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0044b80f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        if (CC_NE(cpu)) {
            goto L_0044b82b;
        }
L_0044b81a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0044b82b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044b82eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b833u;
        fn_0044fa90(cpu, 0x0044fa90u);
        if (__builtin_expect(cpu->eip != 0x0044b833u, 0)) cpu_run_trampoline(cpu, 0x0044b833u);
L_0044b833: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0044c1d0(CPU* cpu, uint32_t entry_eip) {
L_0044c1d0: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(0x7fffffffu);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044d0d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d0d0u: goto L_0044d0d0;
        case 0x0044d125u: goto L_0044d125;
        case 0x0044d142u: goto L_0044d142;
        default: cpu->eip = entry_eip; return;
    }
L_0044d0d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x50u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x14u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffffb0u));
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)((cpu->esi + 0x1c0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x90u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x44d150u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffb0u)) = (uint32_t)(0x50u);
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffb0u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x34u));
          cpu->last_call_va = 0x0044d122u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d125u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044d125u, 0)) cpu_run_trampoline(cpu, 0x0044d125u); }
L_0044d125: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xa0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x44d150u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffb0u));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x34u));
          cpu->last_call_va = 0x0044d13fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d142u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044d142u, 0)) cpu_run_trampoline(cpu, 0x0044d142u); }
L_0044d142: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044ddc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044ddc0u: goto L_0044ddc0;
        case 0x0044ddfau: goto L_0044ddfa;
        case 0x0044de1au: goto L_0044de1a;
        default: cpu->eip = entry_eip; return;
    }
L_0044ddc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x34u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x10u))));
        MEM32(cpu, (cpu->ebp + 0xffffffceu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0xfu))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(0x80u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        MEM8(cpu, (cpu->ebp + 0xffffffccu)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffd2u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->ebp + 0xffffffcdu)) = (uint8_t)(0x0u);
        MEM16(cpu, (cpu->ebp + 0xffffffd2u)) = (uint16_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0044ddf5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ddfau;
        fn_004924b0(cpu, 0x004924b0u);
        if (__builtin_expect(cpu->eip != 0x0044ddfau, 0)) cpu_run_trampoline(cpu, 0x0044ddfau);
L_0044ddfa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffccu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x34u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        MEM16(cpu, (cpu->ebp + 0xfffffffau)) = (uint16_t)(0x0u);
        cpu->last_call_va = 0x0044de15u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044de1au;
        fn_0044ec50(cpu, 0x0044ec50u);
        if (__builtin_expect(cpu->eip != 0x0044de1au, 0)) cpu_run_trampoline(cpu, 0x0044de1au);
L_0044de1a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_0044ec20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044ec20u: goto L_0044ec20;
        case 0x0044ec2au: goto L_0044ec2a;
        case 0x0044ec31u: goto L_0044ec31;
        case 0x0044ec3au: goto L_0044ec3a;
        case 0x0044ec3eu: goto L_0044ec3e;
        case 0x0044ec45u: goto L_0044ec45;
        default: cpu->eip = entry_eip; return;
    }
L_0044ec20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x38u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044ec45;
        }
L_0044ec2a: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x8u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044ec3e;
        }
L_0044ec31: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab090u));
          cpu->last_call_va = 0x0044ec34u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ec3au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044ec3au, 0)) cpu_run_trampoline(cpu, 0x0044ec3au); }
L_0044ec3a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044ec3e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab08cu));
          cpu->last_call_va = 0x0044ec3fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ec45u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044ec45u, 0)) cpu_run_trampoline(cpu, 0x0044ec45u); }
L_0044ec45: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044f970(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f970u: goto L_0044f970;
        case 0x0044f996u: goto L_0044f996;
        case 0x0044f9a9u: goto L_0044f9a9;
        case 0x0044f9b5u: goto L_0044f9b5;
        case 0x0044f9dbu: goto L_0044f9db;
        default: cpu->eip = entry_eip; return;
    }
L_0044f970: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4aa14bu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xcu);
        cpu->last_call_va = 0x0044f991u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f996u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044f996u, 0)) cpu_run_trampoline(cpu, 0x0044f996u);
L_0044f996: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0044f9db;
        }
L_0044f9a9: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff3u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xcu);
        MEM8(cpu, (cpu->esi)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x0044f9b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f9b5u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044f9b5u, 0)) cpu_run_trampoline(cpu, 0x0044f9b5u);
L_0044f9b5: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0x0u);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044f9db: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004501e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004501e0u: goto L_004501e0;
        case 0x004501ecu: goto L_004501ec;
        case 0x004501f4u: goto L_004501f4;
        case 0x00450200u: goto L_00450200;
        case 0x0045020au: goto L_0045020a;
        default: cpu->eip = entry_eip; return;
    }
L_004501e0: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x555a24u))));
        SET_AL(cpu, (uint8_t)(0x1u));
        op_test8(cpu, AL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004501f4;
        }
L_004501ec: ;
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(AL(cpu)))));
        MEM8(cpu, (0x555a24u)) = (uint8_t)(CL(cpu));
L_004501f4: ;
        goto L_00450200;
L_00450200: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a10b0u);
        cpu->last_call_va = 0x00450205u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045020au;
        fn_00492c10(cpu, 0x00492c10u);
        if (__builtin_expect(cpu->eip != 0x0045020au, 0)) cpu_run_trampoline(cpu, 0x0045020au);
L_0045020a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00451c30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00451c30u: goto L_00451c30;
        case 0x00451c38u: goto L_00451c38;
        case 0x00451c45u: goto L_00451c45;
        case 0x00451c54u: goto L_00451c54;
        case 0x00451c5bu: goto L_00451c5b;
        case 0x00451c62u: goto L_00451c62;
        case 0x00451c69u: goto L_00451c69;
        case 0x00451c70u: goto L_00451c70;
        case 0x00451c77u: goto L_00451c77;
        case 0x00451c7eu: goto L_00451c7e;
        case 0x00451c85u: goto L_00451c85;
        case 0x00451c8cu: goto L_00451c8c;
        case 0x00451c93u: goto L_00451c93;
        case 0x00451c9au: goto L_00451c9a;
        default: cpu->eip = entry_eip; return;
    }
L_00451c30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00451c33u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451c38u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x00451c38u, 0)) cpu_run_trampoline(cpu, 0x00451c38u);
L_00451c38: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1eu));
        if (CC_A(cpu)) {
            goto L_00451c9a;
        }
L_00451c45: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x451cd8u))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x451ca4u))) {
            case 0x00451c54u: goto L_00451c54;
            case 0x00451c5bu: goto L_00451c5b;
            case 0x00451c62u: goto L_00451c62;
            case 0x00451c69u: goto L_00451c69;
            case 0x00451c70u: goto L_00451c70;
            case 0x00451c77u: goto L_00451c77;
            case 0x00451c7eu: goto L_00451c7e;
            case 0x00451c85u: goto L_00451c85;
            case 0x00451c8cu: goto L_00451c8c;
            case 0x00451c93u: goto L_00451c93;
            case 0x00451c9au: goto L_00451c9a;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x451ca4u))); return;
        }
L_00451c54: ;
        cpu->eax = (uint32_t)(0x453430u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451c5b: ;
        cpu->eax = (uint32_t)(0x4542e0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451c62: ;
        cpu->eax = (uint32_t)(0x454330u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451c69: ;
        cpu->eax = (uint32_t)(0x452af0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451c70: ;
        cpu->eax = (uint32_t)(0x452970u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451c77: ;
        cpu->eax = (uint32_t)(0x4546e0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451c7e: ;
        cpu->eax = (uint32_t)(0x452f20u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451c85: ;
        cpu->eax = (uint32_t)(0x456370u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451c8c: ;
        cpu->eax = (uint32_t)(0x452480u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451c93: ;
        cpu->eax = (uint32_t)(0x455f00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451c9a: ;
        cpu->eax = (uint32_t)(0x481960u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00453580(CPU* cpu, uint32_t entry_eip) {
L_00453580: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x188u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18cu)));
        MEM8(cpu, (cpu->ecx + 0x144u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->ecx + 0x148u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x14cu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x453640u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004562e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004562e0u: goto L_004562e0;
        case 0x004562e8u: goto L_004562e8;
        case 0x004562f2u: goto L_004562f2;
        case 0x004562f7u: goto L_004562f7;
        case 0x00456301u: goto L_00456301;
        case 0x0045630bu: goto L_0045630b;
        case 0x00456310u: goto L_00456310;
        case 0x0045631au: goto L_0045631a;
        case 0x00456321u: goto L_00456321;
        default: cpu->eip = entry_eip; return;
    }
L_004562e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004562e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004562e8u;
        fn_00401420(cpu, 0x00401420u);
        if (__builtin_expect(cpu->eip != 0x004562e8u, 0)) cpu_run_trampoline(cpu, 0x004562e8u);
L_004562e8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00456301;
        }
L_004562f2: ;
        cpu->last_call_va = 0x004562f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004562f7u;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x004562f7u, 0)) cpu_run_trampoline(cpu, 0x004562f7u);
L_004562f7: ;
        MEM32(cpu, (cpu->esi + 0xccu)) = (uint32_t)(0x0u);
L_00456301: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045631a;
        }
L_0045630b: ;
        cpu->last_call_va = 0x0045630bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00456310u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00456310u, 0)) cpu_run_trampoline(cpu, 0x00456310u);
L_00456310: ;
        MEM32(cpu, (cpu->esi + 0xc8u)) = (uint32_t)(0x0u);
L_0045631a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045631cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00456321u;
        fn_0046aa30(cpu, 0x0046aa30u);
        if (__builtin_expect(cpu->eip != 0x00456321u, 0)) cpu_run_trampoline(cpu, 0x00456321u);
L_00456321: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x456330u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00457cc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00457cc0u: goto L_00457cc0;
        case 0x00457cddu: goto L_00457cdd;
        case 0x00457ce2u: goto L_00457ce2;
        case 0x00457d33u: goto L_00457d33;
        case 0x00457d3cu: goto L_00457d3c;
        case 0x00457d41u: goto L_00457d41;
        case 0x00457df2u: goto L_00457df2;
        case 0x00457df5u: goto L_00457df5;
        case 0x00457df9u: goto L_00457df9;
        case 0x00457e42u: goto L_00457e42;
        default: cpu->eip = entry_eip; return;
    }
L_00457cc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_00457df5;
        }
L_00457cdd: ;
        op_test8(cpu, MEM8(cpu, (cpu->edx)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00457d33;
        }
L_00457ce2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esi + cpu->edi));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x54ebf4u))));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->esi * 2u) + 0x54cbe8u))));
        SET_CX(cpu, (uint16_t)(op_or16(cpu, CX(cpu), (uint16_t)(AX(cpu)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
L_00457d33: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_00457df5;
        }
L_00457d3c: ;
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
L_00457d41: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x54ebf4u))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->ebx = (uint32_t)((cpu->esi + cpu->edi));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, ((cpu->esi * 2u) + 0x54cbe8u))));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xffffffffu))));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ebx * 2u)))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->eax + cpu->esi));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x54cbe8u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00457d41;
        }
L_00457df2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00457df5: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00457e42;
        }
L_00457df9: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 2u)))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->eax + cpu->ecx));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x54ebf4u))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x54cbe8u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        SET_CX(cpu, (uint16_t)(op_or16(cpu, CX(cpu), (uint16_t)(SI(cpu)))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
L_00457e42: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045a280(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045a280u: goto L_0045a280;
        case 0x0045a2a2u: goto L_0045a2a2;
        case 0x0045a2afu: goto L_0045a2af;
        case 0x0045a2c7u: goto L_0045a2c7;
        case 0x0045a2d4u: goto L_0045a2d4;
        case 0x0045a2d9u: goto L_0045a2d9;
        case 0x0045a2fdu: goto L_0045a2fd;
        case 0x0045a302u: goto L_0045a302;
        case 0x0045a316u: goto L_0045a316;
        case 0x0045a331u: goto L_0045a331;
        case 0x0045a336u: goto L_0045a336;
        case 0x0045a34du: goto L_0045a34d;
        case 0x0045a363u: goto L_0045a363;
        case 0x0045a36bu: goto L_0045a36b;
        case 0x0045a37du: goto L_0045a37d;
        case 0x0045a3a0u: goto L_0045a3a0;
        case 0x0045a3a9u: goto L_0045a3a9;
        case 0x0045a3aeu: goto L_0045a3ae;
        case 0x0045a3d9u: goto L_0045a3d9;
        case 0x0045a3e0u: goto L_0045a3e0;
        case 0x0045a3f2u: goto L_0045a3f2;
        case 0x0045a40bu: goto L_0045a40b;
        case 0x0045a410u: goto L_0045a410;
        case 0x0045a427u: goto L_0045a427;
        case 0x0045a434u: goto L_0045a434;
        case 0x0045a437u: goto L_0045a437;
        case 0x0045a43bu: goto L_0045a43b;
        case 0x0045a449u: goto L_0045a449;
        case 0x0045a460u: goto L_0045a460;
        case 0x0045a462u: goto L_0045a462;
        default: cpu->eip = entry_eip; return;
    }
L_0045a280: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        SET_BX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->eax)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0045a3a0;
        }
L_0045a2a2: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        op_test8(cpu, BL(cpu), (uint8_t)(0xf0u));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045a2c7;
        }
L_0045a2af: ;
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DI(cpu));
L_0045a2c7: ;
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_0045a363;
        }
L_0045a2d4: ;
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
L_0045a2d9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffcu)));
        cpu->edi = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        SET_BX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->edx)))));
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        SET_DL(cpu, (uint8_t)(op_shr8(cpu, DL(cpu), (uint8_t)(0x4u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        op_test16(cpu, DI(cpu), (uint16_t)(DI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a331;
        }
L_0045a2fd: ;
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a316;
        }
L_0045a302: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        goto L_0045a34d;
L_0045a316: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x2u))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM16(cpu, (cpu->edx + 0x2u)) = (uint16_t)(CX(cpu));
        goto L_0045a34d;
L_0045a331: ;
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a34d;
        }
L_0045a336: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(CX(cpu));
L_0045a34d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0045a2d9;
        }
L_0045a363: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0045a460;
        }
L_0045a36b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(cpu->edx);
        op_test8(cpu, BL(cpu), (uint8_t)(0xfu));
        if (CC_E(cpu)) {
            goto L_0045a460;
        }
L_0045a37d: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0045a3a0: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0045a437;
        }
L_0045a3a9: ;
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
L_0045a3ae: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffcu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        SET_DL(cpu, (uint8_t)(op_shr8(cpu, DL(cpu), (uint8_t)(0x4u))));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        SET_BX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->edi)))));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a40b;
        }
L_0045a3d9: ;
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        if (CC_E(cpu)) {
            goto L_0045a3f2;
        }
L_0045a3e0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        goto L_0045a427;
L_0045a3f2: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM16(cpu, (cpu->ecx + 0x2u)) = (uint16_t)(DX(cpu));
        goto L_0045a427;
L_0045a40b: ;
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a427;
        }
L_0045a410: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
L_0045a427: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0045a3ae;
        }
L_0045a434: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0045a437: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0045a462;
        }
L_0045a43b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(cpu->edx);
        op_test8(cpu, BL(cpu), (uint8_t)(0xf0u));
        if (CC_E(cpu)) {
            goto L_0045a460;
        }
L_0045a449: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x2u))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM16(cpu, (cpu->eax + 0x2u)) = (uint16_t)(CX(cpu));
L_0045a460: ;
        { uint32_t _a = (cpu->esi); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0045a462: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045d750(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045d750u: goto L_0045d750;
        case 0x0045d778u: goto L_0045d778;
        case 0x0045d786u: goto L_0045d786;
        case 0x0045d794u: goto L_0045d794;
        case 0x0045d79du: goto L_0045d79d;
        case 0x0045d7a4u: goto L_0045d7a4;
        case 0x0045d7b8u: goto L_0045d7b8;
        case 0x0045d7bfu: goto L_0045d7bf;
        case 0x0045d7c5u: goto L_0045d7c5;
        case 0x0045d7d1u: goto L_0045d7d1;
        case 0x0045d7dau: goto L_0045d7da;
        case 0x0045d7e3u: goto L_0045d7e3;
        case 0x0045d7ecu: goto L_0045d7ec;
        case 0x0045d7fcu: goto L_0045d7fc;
        case 0x0045d801u: goto L_0045d801;
        case 0x0045d80du: goto L_0045d80d;
        case 0x0045d84eu: goto L_0045d84e;
        default: cpu->eip = entry_eip; return;
    }
L_0045d750: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x6f4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ba058u);
        cpu->edx = (uint32_t)(0x4ba070u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0045d773u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d778u;
        fn_004338a0(cpu, 0x004338a0u);
        if (__builtin_expect(cpu->eip != 0x0045d778u, 0)) cpu_run_trampoline(cpu, 0x0045d778u);
L_0045d778: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffacu));
        cpu->last_call_va = 0x0045d781u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d786u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0045d786u, 0)) cpu_run_trampoline(cpu, 0x0045d786u);
L_0045d786: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffacu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16f0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045d78fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d794u;
        fn_00491a80(cpu, 0x00491a80u);
        if (__builtin_expect(cpu->eip != 0x0045d794u, 0)) cpu_run_trampoline(cpu, 0x0045d794u);
L_0045d794: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0045d7a4;
        }
L_0045d79d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045d7a4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x300u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffff90cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0045d7b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d7b8u;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x0045d7b8u, 0)) cpu_run_trampoline(cpu, 0x0045d7b8u);
L_0045d7b8: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045d7d1;
        }
L_0045d7bf: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0045d7c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d7c5u;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x0045d7c5u, 0)) cpu_run_trampoline(cpu, 0x0045d7c5u);
L_0045d7c5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045d7d1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045d7ec;
        }
L_0045d7da: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045d7ec;
        }
L_0045d7e3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045d7fc;
        }
L_0045d7ec: ;
        cpu->edx = (uint32_t)(0x300u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffff90cu));
        cpu->last_call_va = 0x0045d7f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d7fcu;
        fn_0045f6e0(cpu, 0x0045f6e0u);
        if (__builtin_expect(cpu->eip != 0x0045d7fcu, 0)) cpu_run_trampoline(cpu, 0x0045d7fcu);
L_0045d7fc: ;
        cpu->last_call_va = 0x0045d7fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d801u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0045d801u, 0)) cpu_run_trampoline(cpu, 0x0045d801u);
L_0045d801: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045d808u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d80du;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x0045d80du, 0)) cpu_run_trampoline(cpu, 0x0045d80du);
L_0045d80d: ;
        cpu->edx = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->ecx = (uint32_t)(0x8u);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x551b2cu)))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)((cpu->ebp + cpu->eax + 0xfffff90cu));
        cpu->esi = (uint32_t)(cpu->eax);
        op_rep_movsd(cpu);
        cpu->esi = (uint32_t)((cpu->eax + 0x100u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(0x8u);
        cpu->edi = (uint32_t)((cpu->eax + 0x100u));
        op_rep_movsd(cpu);
        cpu->last_call_va = 0x0045d849u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d84eu;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x0045d84eu, 0)) cpu_run_trampoline(cpu, 0x0045d84eu);
L_0045d84e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045ed30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045ed30u: goto L_0045ed30;
        case 0x0045ed4fu: goto L_0045ed4f;
        case 0x0045ed57u: goto L_0045ed57;
        case 0x0045ed5cu: goto L_0045ed5c;
        case 0x0045ed66u: goto L_0045ed66;
        case 0x0045ed6du: goto L_0045ed6d;
        case 0x0045ed74u: goto L_0045ed74;
        case 0x0045ed78u: goto L_0045ed78;
        case 0x0045ed89u: goto L_0045ed89;
        case 0x0045ed97u: goto L_0045ed97;
        case 0x0045ed9eu: goto L_0045ed9e;
        case 0x0045eda3u: goto L_0045eda3;
        default: cpu->eip = entry_eip; return;
    }
L_0045ed30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045eda3;
        }
L_0045ed4f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3cu));
        if (CC_E(cpu)) {
            goto L_0045ed9e;
        }
L_0045ed57: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x41u));
        if (CC_E(cpu)) {
            goto L_0045ed6d;
        }
L_0045ed5c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045ed61u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045ed66u;
        fn_00403960(cpu, 0x00403960u);
        if (__builtin_expect(cpu->eip != 0x0045ed66u, 0)) cpu_run_trampoline(cpu, 0x0045ed66u);
L_0045ed66: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0045ed6d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045ed6fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045ed74u;
        fn_0045ed20(cpu, 0x0045ed20u);
        if (__builtin_expect(cpu->eip != 0x0045ed74u, 0)) cpu_run_trampoline(cpu, 0x0045ed74u);
L_0045ed74: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045ed89;
        }
L_0045ed78: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x45ede0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0045ed89: ;
        { uint32_t _a = (cpu->edi + 0x50u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x10u)); MEM8(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x34u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->last_call_va = 0x0045ed92u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045ed97u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0045ed97u, 0)) cpu_run_trampoline(cpu, 0x0045ed97u);
L_0045ed97: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0045ed9e: ;
        cpu->last_call_va = 0x0045ed9eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045eda3u;
        fn_0045edb0(cpu, 0x0045edb0u);
        if (__builtin_expect(cpu->eip != 0x0045eda3u, 0)) cpu_run_trampoline(cpu, 0x0045eda3u);
L_0045eda3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045fb20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045fb20u: goto L_0045fb20;
        case 0x0045fb5fu: goto L_0045fb5f;
        case 0x0045fb69u: goto L_0045fb69;
        case 0x0045fb6fu: goto L_0045fb6f;
        case 0x0045fb78u: goto L_0045fb78;
        case 0x0045fb87u: goto L_0045fb87;
        case 0x0045fb98u: goto L_0045fb98;
        case 0x0045fba4u: goto L_0045fba4;
        case 0x0045fbadu: goto L_0045fbad;
        case 0x0045fbbbu: goto L_0045fbbb;
        case 0x0045fbc8u: goto L_0045fbc8;
        case 0x0045fbd8u: goto L_0045fbd8;
        default: cpu->eip = entry_eip; return;
    }
L_0045fb20: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->edx)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xau))));
        MEM16(cpu, (cpu->edx + 0x2u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xcu))));
        MEM16(cpu, (cpu->edx + 0x4u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xeu))));
        MEM16(cpu, (cpu->edx + 0x6u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x10u))));
        MEM16(cpu, (cpu->edx + 0x8u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x12u))));
        MEM16(cpu, (cpu->edx + 0xau)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x14u))));
        MEM16(cpu, (cpu->edx + 0xcu)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045fb69;
        }
L_0045fb5f: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        MEM16(cpu, (cpu->edx + 0xeu)) = (uint16_t)(AX(cpu));
        goto L_0045fb6f;
L_0045fb69: ;
        MEM16(cpu, (cpu->edx + 0xeu)) = (uint16_t)(0x0u);
L_0045fb6f: ;
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0xau))));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x16u));
        if (CC_A(cpu)) {
            goto L_0045fbd8;
        }
L_0045fb78: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x45fc08u))));
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x45fbe0u))) {
            case 0x0045fb87u: goto L_0045fb87;
            case 0x0045fbc8u: goto L_0045fbc8;
            case 0x0045fbd8u: goto L_0045fbd8;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x45fbe0u))); return;
        }
L_0045fb87: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edx + 0x10u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0045fbad;
        }
L_0045fb98: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045fbad;
        }
L_0045fba4: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045fbbb;
        }
L_0045fbad: ;
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045fbbb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045fbc8: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x1cu))));
        MEM16(cpu, (cpu->edx + 0x10u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x1eu))));
        MEM16(cpu, (cpu->edx + 0x12u)) = (uint16_t)(CX(cpu));
L_0045fbd8: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00461680(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00461680u: goto L_00461680;
        case 0x004616b4u: goto L_004616b4;
        case 0x0046171cu: goto L_0046171c;
        case 0x00461724u: goto L_00461724;
        case 0x00461737u: goto L_00461737;
        case 0x00461745u: goto L_00461745;
        case 0x00461756u: goto L_00461756;
        case 0x00461767u: goto L_00461767;
        case 0x0046179eu: goto L_0046179e;
        case 0x004617abu: goto L_004617ab;
        case 0x004617b5u: goto L_004617b5;
        case 0x004617c0u: goto L_004617c0;
        case 0x004617cau: goto L_004617ca;
        case 0x004617d3u: goto L_004617d3;
        case 0x004617deu: goto L_004617de;
        case 0x004617efu: goto L_004617ef;
        case 0x00461800u: goto L_00461800;
        case 0x00461828u: goto L_00461828;
        case 0x0046182fu: goto L_0046182f;
        case 0x00461846u: goto L_00461846;
        case 0x00461865u: goto L_00461865;
        case 0x00461876u: goto L_00461876;
        case 0x00461883u: goto L_00461883;
        case 0x004618cau: goto L_004618ca;
        case 0x004618deu: goto L_004618de;
        case 0x004618e0u: goto L_004618e0;
        case 0x0046194cu: goto L_0046194c;
        case 0x00461960u: goto L_00461960;
        case 0x00461978u: goto L_00461978;
        case 0x004619c1u: goto L_004619c1;
        case 0x004619c6u: goto L_004619c6;
        case 0x004619d0u: goto L_004619d0;
        case 0x004619dcu: goto L_004619dc;
        case 0x004619e2u: goto L_004619e2;
        case 0x004619f5u: goto L_004619f5;
        case 0x004619fau: goto L_004619fa;
        case 0x00461a04u: goto L_00461a04;
        case 0x00461a10u: goto L_00461a10;
        case 0x00461a16u: goto L_00461a16;
        case 0x00461a29u: goto L_00461a29;
        case 0x00461a2eu: goto L_00461a2e;
        case 0x00461a38u: goto L_00461a38;
        case 0x00461a44u: goto L_00461a44;
        case 0x00461a4au: goto L_00461a4a;
        case 0x00461a5du: goto L_00461a5d;
        case 0x00461a62u: goto L_00461a62;
        case 0x00461a6cu: goto L_00461a6c;
        case 0x00461a78u: goto L_00461a78;
        case 0x00461a7eu: goto L_00461a7e;
        case 0x00461a91u: goto L_00461a91;
        case 0x00461a96u: goto L_00461a96;
        case 0x00461aa0u: goto L_00461aa0;
        case 0x00461aacu: goto L_00461aac;
        case 0x00461ab2u: goto L_00461ab2;
        case 0x00461b42u: goto L_00461b42;
        case 0x00461b61u: goto L_00461b61;
        case 0x00461b72u: goto L_00461b72;
        case 0x00461b74u: goto L_00461b74;
        case 0x00461b85u: goto L_00461b85;
        case 0x00461b96u: goto L_00461b96;
        case 0x00461b98u: goto L_00461b98;
        case 0x00461ba9u: goto L_00461ba9;
        case 0x00461bbau: goto L_00461bba;
        case 0x00461bbcu: goto L_00461bbc;
        case 0x00461bcdu: goto L_00461bcd;
        case 0x00461bddu: goto L_00461bdd;
        case 0x00461bdfu: goto L_00461bdf;
        case 0x00461bf1u: goto L_00461bf1;
        case 0x00461c03u: goto L_00461c03;
        case 0x00461c15u: goto L_00461c15;
        case 0x00461c27u: goto L_00461c27;
        case 0x00461c39u: goto L_00461c39;
        case 0x00461c4bu: goto L_00461c4b;
        case 0x00461d4cu: goto L_00461d4c;
        case 0x00461d5bu: goto L_00461d5b;
        case 0x00461da4u: goto L_00461da4;
        case 0x00461ddcu: goto L_00461ddc;
        case 0x00462002u: goto L_00462002;
        case 0x00462016u: goto L_00462016;
        case 0x0046208cu: goto L_0046208c;
        case 0x00462093u: goto L_00462093;
        case 0x004620a2u: goto L_004620a2;
        case 0x004620bbu: goto L_004620bb;
        case 0x004620c5u: goto L_004620c5;
        case 0x004620ceu: goto L_004620ce;
        case 0x004620d5u: goto L_004620d5;
        case 0x004620d9u: goto L_004620d9;
        case 0x004620e2u: goto L_004620e2;
        case 0x004620e9u: goto L_004620e9;
        case 0x004620f6u: goto L_004620f6;
        case 0x00462109u: goto L_00462109;
        case 0x0046210bu: goto L_0046210b;
        case 0x00462116u: goto L_00462116;
        case 0x00462120u: goto L_00462120;
        case 0x00462129u: goto L_00462129;
        case 0x0046212eu: goto L_0046212e;
        case 0x00462136u: goto L_00462136;
        case 0x00462148u: goto L_00462148;
        case 0x0046214au: goto L_0046214a;
        case 0x00462152u: goto L_00462152;
        case 0x00462164u: goto L_00462164;
        case 0x00462173u: goto L_00462173;
        case 0x00462185u: goto L_00462185;
        case 0x0046218cu: goto L_0046218c;
        case 0x00462192u: goto L_00462192;
        case 0x004621a0u: goto L_004621a0;
        case 0x004621aau: goto L_004621aa;
        case 0x004621b9u: goto L_004621b9;
        case 0x004621bfu: goto L_004621bf;
        case 0x004621c6u: goto L_004621c6;
        case 0x004621ccu: goto L_004621cc;
        case 0x004621d2u: goto L_004621d2;
        case 0x004621dfu: goto L_004621df;
        case 0x004621e6u: goto L_004621e6;
        default: cpu->eip = entry_eip; return;
    }
L_00461680: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x28u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4cca20u)));
        MEM32(cpu, (cpu->esi + 0x60u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x234u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0046171c;
        }
L_004616b4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 8u) + 0x50u)));
        MEM32(cpu, (cpu->esi + 0x50u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x234u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        MEM32(cpu, (cpu->esi + 0x54u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x234u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 8u) + 0x50u)));
        MEM32(cpu, (cpu->edx + 0x54u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x234u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555100u)));
        MEM32(cpu, (cpu->eax + (cpu->edx * 8u) + 0x50u)) = (uint32_t)(cpu->esi);
L_0046171c: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x8u));
        cpu->last_call_va = 0x0046171fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461724u;
        fn_00436f50(cpu, 0x00436f50u);
        if (__builtin_expect(cpu->eip != 0x00461724u, 0)) cpu_run_trampoline(cpu, 0x00461724u);
L_00461724: ;
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x28u)));
        MEM32(cpu, (cpu->esi + 0x5cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->edi + 0x2cu));
        cpu->last_call_va = 0x00461732u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461737u;
        fn_00460580(cpu, 0x00460580u);
        if (__builtin_expect(cpu->eip != 0x00461737u, 0)) cpu_run_trampoline(cpu, 0x00461737u);
L_00461737: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0xdcu));
        MEM32(cpu, (cpu->esi + 0x64u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00461740u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461745u;
        fn_00460060(cpu, 0x00460060u);
        if (__builtin_expect(cpu->eip != 0x00461745u, 0)) cpu_run_trampoline(cpu, 0x00461745u);
L_00461745: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x1b4u));
        MEM32(cpu, (cpu->esi + 0xc4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00461751u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461756u;
        fn_00460060(cpu, 0x00460060u);
        if (__builtin_expect(cpu->eip != 0x00461756u, 0)) cpu_run_trampoline(cpu, 0x00461756u);
L_00461756: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x148u));
        MEM32(cpu, (cpu->esi + 0xccu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00461762u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461767u;
        fn_00460060(cpu, 0x00460060u);
        if (__builtin_expect(cpu->eip != 0x00461767u, 0)) cpu_run_trampoline(cpu, 0x00461767u);
L_00461767: ;
        MEM32(cpu, (cpu->esi + 0xc8u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->edx + 0x38u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->ecx + 0x3cu)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->edx + 0x74u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x84u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004617ab;
        }
L_0046179e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x004617a6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004617abu;
        fn_0046d160(cpu, 0x0046d160u);
        if (__builtin_expect(cpu->eip != 0x004617abu, 0)) cpu_run_trampoline(cpu, 0x004617abu);
L_004617ab: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004617c0;
        }
L_004617b5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x004617bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004617c0u;
        fn_0046d160(cpu, 0x0046d160u);
        if (__builtin_expect(cpu->eip != 0x004617c0u, 0)) cpu_run_trampoline(cpu, 0x004617c0u);
L_004617c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004617d3;
        }
L_004617ca: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
L_004617d3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xacu)));
        cpu->last_call_va = 0x004617d9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004617deu;
        fn_00436ed0(cpu, 0x00436ed0u);
        if (__builtin_expect(cpu->eip != 0x004617deu, 0)) cpu_run_trampoline(cpu, 0x004617deu);
L_004617de: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xb0u)));
        cpu->last_call_va = 0x004617eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004617efu;
        fn_00436ed0(cpu, 0x00436ed0u);
        if (__builtin_expect(cpu->eip != 0x004617efu, 0)) cpu_run_trampoline(cpu, 0x004617efu);
L_004617ef: ;
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xb4u)));
        cpu->last_call_va = 0x004617fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461800u;
        fn_00436ed0(cpu, 0x00436ed0u);
        if (__builtin_expect(cpu->eip != 0x00461800u, 0)) cpu_run_trampoline(cpu, 0x00461800u);
L_00461800: ;
        MEM32(cpu, (cpu->esi + 0x98u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xb8u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0xa0u));
        MEM32(cpu, (cpu->esi + 0x9cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)((cpu->edi + 0xbcu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x6u);
L_00461828: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->last_call_va = 0x0046182au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046182fu;
        fn_00436ed0(cpu, 0x00436ed0u);
        if (__builtin_expect(cpu->eip != 0x0046182fu, 0)) cpu_run_trampoline(cpu, 0x0046182fu);
L_0046182f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00461828;
        }
L_00461846: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x420u))));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->edx * 4u) + 0xa0u));
        MEM32(cpu, (cpu->esi + 0xb8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xd4u)));
        cpu->last_call_va = 0x00461860u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461865u;
        fn_00436ed0(cpu, 0x00436ed0u);
        if (__builtin_expect(cpu->eip != 0x00461865u, 0)) cpu_run_trampoline(cpu, 0x00461865u);
L_00461865: ;
        MEM32(cpu, (cpu->esi + 0xbcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xd4u)));
        cpu->last_call_va = 0x00461871u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461876u;
        fn_00436ed0(cpu, 0x00436ed0u);
        if (__builtin_expect(cpu->eip != 0x00461876u, 0)) cpu_run_trampoline(cpu, 0x00461876u);
L_00461876: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0xc0u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046187eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461883u;
        fn_0047cd90(cpu, 0x0047cd90u);
        if (__builtin_expect(cpu->eip != 0x00461883u, 0)) cpu_run_trampoline(cpu, 0x00461883u);
L_00461883: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x220u)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x224u)));
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x228u)));
        MEM32(cpu, (cpu->esi + 0xe4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x22cu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x230u)));
        MEM32(cpu, (cpu->esi + 0xecu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x234u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004618de;
        }
L_004618ca: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        goto L_004618e0;
L_004618de: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004618e0: ;
        MEM32(cpu, (cpu->esi + 0xf0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x238u)));
        MEM32(cpu, (cpu->esi + 0xf4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x23cu)));
        MEM32(cpu, (cpu->esi + 0xf8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x240u)));
        MEM32(cpu, (cpu->esi + 0xfcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x244u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x248u)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24cu)));
        MEM32(cpu, (cpu->esi + 0x108u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x250u)));
        MEM32(cpu, (cpu->esi + 0x10cu)) = (uint32_t)(cpu->ecx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x40eu))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x254u))));
        cpu->last_call_va = 0x00461947u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046194cu;
        fn_00460210(cpu, 0x00460210u);
        if (__builtin_expect(cpu->eip != 0x0046194cu, 0)) cpu_run_trampoline(cpu, 0x0046194cu);
L_0046194c: ;
        MEM32(cpu, (cpu->esi + 0x110u)) = (uint32_t)(cpu->eax);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x256u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046195bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461960u;
        fn_0045f920(cpu, 0x0045f920u);
        if (__builtin_expect(cpu->eip != 0x00461960u, 0)) cpu_run_trampoline(cpu, 0x00461960u);
L_00461960: ;
        MEM32(cpu, (cpu->esi + 0x114u)) = (uint32_t)(cpu->eax);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x258u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x110u)));
        cpu->last_call_va = 0x00461973u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461978u;
        fn_0045f920(cpu, 0x0045f920u);
        if (__builtin_expect(cpu->eip != 0x00461978u, 0)) cpu_run_trampoline(cpu, 0x00461978u);
L_00461978: ;
        MEM32(cpu, (cpu->esi + 0x118u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x25cu)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x260u)));
        MEM32(cpu, (cpu->esi + 0x120u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x268u)));
        MEM32(cpu, (cpu->esi + 0x13cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x26cu)));
        cpu->ebx = (uint32_t)((cpu->edi + 0x270u));
        MEM32(cpu, (cpu->esi + 0x140u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->esi + 0x144u));
        cpu->last_call_va = 0x004619bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004619c1u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x004619c1u, 0)) cpu_run_trampoline(cpu, 0x004619c1u);
L_004619c1: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebx)), (uint8_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_004619e2;
        }
L_004619c6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x278u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004619e2;
        }
L_004619d0: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x278u))));
        cpu->last_call_va = 0x004619d7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004619dcu;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x004619dcu, 0)) cpu_run_trampoline(cpu, 0x004619dcu);
L_004619dc: ;
        MEM32(cpu, (cpu->esi + 0x148u)) = (uint32_t)(cpu->eax);
L_004619e2: ;
        cpu->ebx = (uint32_t)((cpu->edi + 0x280u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x154u));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004619f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004619f5u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x004619f5u, 0)) cpu_run_trampoline(cpu, 0x004619f5u);
L_004619f5: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebx)), (uint8_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00461a16;
        }
L_004619fa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x288u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00461a16;
        }
L_00461a04: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x288u))));
        cpu->last_call_va = 0x00461a0bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461a10u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x00461a10u, 0)) cpu_run_trampoline(cpu, 0x00461a10u);
L_00461a10: ;
        MEM32(cpu, (cpu->esi + 0x158u)) = (uint32_t)(cpu->eax);
L_00461a16: ;
        cpu->ebx = (uint32_t)((cpu->edi + 0x290u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00461a24u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461a29u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00461a29u, 0)) cpu_run_trampoline(cpu, 0x00461a29u);
L_00461a29: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebx)), (uint8_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00461a4a;
        }
L_00461a2e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x298u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00461a4a;
        }
L_00461a38: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x298u))));
        cpu->last_call_va = 0x00461a3fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461a44u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x00461a44u, 0)) cpu_run_trampoline(cpu, 0x00461a44u);
L_00461a44: ;
        MEM32(cpu, (cpu->esi + 0x168u)) = (uint32_t)(cpu->eax);
L_00461a4a: ;
        cpu->ebx = (uint32_t)((cpu->edi + 0x2a0u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x174u));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00461a58u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461a5du;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00461a5du, 0)) cpu_run_trampoline(cpu, 0x00461a5du);
L_00461a5d: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebx)), (uint8_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00461a7e;
        }
L_00461a62: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2a8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00461a7e;
        }
L_00461a6c: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2a8u))));
        cpu->last_call_va = 0x00461a73u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461a78u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x00461a78u, 0)) cpu_run_trampoline(cpu, 0x00461a78u);
L_00461a78: ;
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(cpu->eax);
L_00461a7e: ;
        cpu->ebx = (uint32_t)((cpu->edi + 0x2b0u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x184u));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00461a8cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461a91u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00461a91u, 0)) cpu_run_trampoline(cpu, 0x00461a91u);
L_00461a91: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebx)), (uint8_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00461ab2;
        }
L_00461a96: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2b8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00461ab2;
        }
L_00461aa0: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2b8u))));
        cpu->last_call_va = 0x00461aa7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461aacu;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x00461aacu, 0)) cpu_run_trampoline(cpu, 0x00461aacu);
L_00461aac: ;
        MEM32(cpu, (cpu->esi + 0x188u)) = (uint32_t)(cpu->eax);
L_00461ab2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2c0u)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2c4u)));
        MEM32(cpu, (cpu->esi + 0x198u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2c8u)));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2ccu)));
        MEM32(cpu, (cpu->esi + 0x1a0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2d0u)));
        MEM32(cpu, (cpu->esi + 0x1a4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2d4u)));
        MEM32(cpu, (cpu->esi + 0x1a8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2d8u)));
        MEM32(cpu, (cpu->esi + 0x1acu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2dcu)));
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2e0u)));
        MEM32(cpu, (cpu->esi + 0x1b4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2e4u)));
        MEM32(cpu, (cpu->esi + 0x1b8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2e8u)));
        MEM32(cpu, (cpu->esi + 0x1bcu)) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2ecu))));
        cpu->last_call_va = 0x00461b3du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461b42u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x00461b42u, 0)) cpu_run_trampoline(cpu, 0x00461b42u);
L_00461b42: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x1c8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x1c0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x1c4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2f0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00461b72;
        }
L_00461b61: ;
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        goto L_00461b74;
L_00461b72: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00461b74: ;
        MEM32(cpu, (cpu->esi + 0x1d8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2f4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00461b96;
        }
L_00461b85: ;
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        goto L_00461b98;
L_00461b96: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00461b98: ;
        MEM32(cpu, (cpu->esi + 0x1dcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2f8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00461bba;
        }
L_00461ba9: ;
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        goto L_00461bbc;
L_00461bba: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00461bbc: ;
        MEM32(cpu, (cpu->esi + 0x1e0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2fcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00461bdd;
        }
L_00461bcd: ;
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        goto L_00461bdf;
L_00461bdd: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00461bdf: ;
        MEM32(cpu, (cpu->esi + 0x1e4u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x300u))));
        cpu->last_call_va = 0x00461becu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461bf1u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x00461bf1u, 0)) cpu_run_trampoline(cpu, 0x00461bf1u);
L_00461bf1: ;
        MEM32(cpu, (cpu->esi + 0x1e8u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x304u))));
        cpu->last_call_va = 0x00461bfeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461c03u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x00461c03u, 0)) cpu_run_trampoline(cpu, 0x00461c03u);
L_00461c03: ;
        MEM32(cpu, (cpu->esi + 0x1ecu)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x308u))));
        cpu->last_call_va = 0x00461c10u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461c15u;
        fn_00460240(cpu, 0x00460240u);
        if (__builtin_expect(cpu->eip != 0x00461c15u, 0)) cpu_run_trampoline(cpu, 0x00461c15u);
L_00461c15: ;
        MEM32(cpu, (cpu->esi + 0x1f0u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x30au))));
        cpu->last_call_va = 0x00461c22u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461c27u;
        fn_00460240(cpu, 0x00460240u);
        if (__builtin_expect(cpu->eip != 0x00461c27u, 0)) cpu_run_trampoline(cpu, 0x00461c27u);
L_00461c27: ;
        MEM32(cpu, (cpu->esi + 0x1f4u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x30cu))));
        cpu->last_call_va = 0x00461c34u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461c39u;
        fn_00460240(cpu, 0x00460240u);
        if (__builtin_expect(cpu->eip != 0x00461c39u, 0)) cpu_run_trampoline(cpu, 0x00461c39u);
L_00461c39: ;
        MEM32(cpu, (cpu->esi + 0x1f8u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x310u))));
        cpu->last_call_va = 0x00461c46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461c4bu;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x00461c4bu, 0)) cpu_run_trampoline(cpu, 0x00461c4bu);
L_00461c4b: ;
        MEM32(cpu, (cpu->esi + 0x1fcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x314u)));
        MEM32(cpu, (cpu->esi + 0x200u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x318u)));
        MEM32(cpu, (cpu->esi + 0x204u)) = (uint32_t)(cpu->edx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x31cu))));
        MEM16(cpu, (cpu->esi + 0x208u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x31eu))));
        MEM16(cpu, (cpu->esi + 0x20au)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x320u))));
        MEM16(cpu, (cpu->esi + 0x20cu)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x322u))));
        MEM16(cpu, (cpu->esi + 0x20eu)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x324u))));
        MEM16(cpu, (cpu->esi + 0x210u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x326u))));
        MEM16(cpu, (cpu->esi + 0x214u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x328u))));
        MEM16(cpu, (cpu->esi + 0x216u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x32au))));
        MEM16(cpu, (cpu->esi + 0x218u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x32cu))));
        MEM16(cpu, (cpu->esi + 0x21au)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x32eu))));
        MEM16(cpu, (cpu->esi + 0x21cu)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x330u))));
        MEM16(cpu, (cpu->esi + 0x21eu)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x332u))));
        MEM16(cpu, (cpu->esi + 0x220u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x334u))));
        MEM16(cpu, (cpu->esi + 0x222u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x336u))));
        MEM16(cpu, (cpu->esi + 0x224u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x338u))));
        MEM16(cpu, (cpu->esi + 0x226u)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)((cpu->esi + 0x228u));
        cpu->eax = (uint32_t)((cpu->edi + 0x33au));
        cpu->edx = (uint32_t)(0x9u);
L_00461d4c: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(BX(cpu));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00461d4c;
        }
L_00461d5b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x34cu))));
        MEM16(cpu, (cpu->esi + 0x23au)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x34eu))));
        MEM16(cpu, (cpu->esi + 0x23cu)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x350u))));
        MEM16(cpu, (cpu->esi + 0x23eu)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x352u))));
        MEM16(cpu, (cpu->esi + 0x240u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)((cpu->esi + 0x256u));
        cpu->eax = (uint32_t)((cpu->edi + 0x368u));
        cpu->edx = (uint32_t)(0xau);
L_00461da4: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xffffffecu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM16(cpu, (cpu->ecx + 0xffffffecu)) = (uint16_t)(BX(cpu));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xfffffffeu))));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(BX(cpu));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x12u))));
        MEM16(cpu, (cpu->ecx + 0x14u)) = (uint16_t)(BX(cpu));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x26u))));
        MEM16(cpu, (cpu->ecx + 0x28u)) = (uint16_t)(BX(cpu));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x3au))));
        MEM16(cpu, (cpu->ecx + 0x3cu)) = (uint16_t)(BX(cpu));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x4eu))));
        MEM16(cpu, (cpu->ecx + 0x50u)) = (uint16_t)(BX(cpu));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00461da4;
        }
L_00461ddc: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3ccu))));
        MEM16(cpu, (cpu->esi + 0x2bau)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3ceu))));
        MEM16(cpu, (cpu->esi + 0x2bcu)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3d0u))));
        MEM16(cpu, (cpu->esi + 0x2beu)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3d2u))));
        MEM16(cpu, (cpu->esi + 0x2c0u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3d4u))));
        MEM16(cpu, (cpu->esi + 0x2c2u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3d6u))));
        MEM16(cpu, (cpu->esi + 0x2c4u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3d8u))));
        MEM16(cpu, (cpu->esi + 0x2c6u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3dau))));
        MEM16(cpu, (cpu->esi + 0x2c8u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3dcu))));
        MEM16(cpu, (cpu->esi + 0x2cau)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3deu))));
        MEM16(cpu, (cpu->esi + 0x2ccu)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3e0u))));
        MEM16(cpu, (cpu->esi + 0x2ceu)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3e2u))));
        MEM16(cpu, (cpu->esi + 0x2d0u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3e4u))));
        MEM16(cpu, (cpu->esi + 0x2d2u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3e6u))));
        MEM16(cpu, (cpu->esi + 0x2d4u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3e8u))));
        MEM16(cpu, (cpu->esi + 0x2d6u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3eau))));
        MEM16(cpu, (cpu->esi + 0x2d8u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3ecu))));
        MEM16(cpu, (cpu->esi + 0x2dau)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3eeu))));
        MEM16(cpu, (cpu->esi + 0x2dcu)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3f0u))));
        MEM16(cpu, (cpu->esi + 0x2deu)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3f2u))));
        MEM16(cpu, (cpu->esi + 0x2e0u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3f4u))));
        MEM16(cpu, (cpu->esi + 0x2e2u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3f6u))));
        MEM16(cpu, (cpu->esi + 0x2e4u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3f8u))));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3fau))));
        MEM16(cpu, (cpu->esi + 0x2e8u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3fcu))));
        MEM16(cpu, (cpu->esi + 0x2eau)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x3feu))));
        MEM16(cpu, (cpu->esi + 0x2ecu)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x400u))));
        MEM16(cpu, (cpu->esi + 0x2eeu)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x402u))));
        MEM16(cpu, (cpu->esi + 0x2f0u)) = (uint16_t)(CX(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x404u))));
        MEM8(cpu, (cpu->esi + 0x2f2u)) = (uint8_t)(DL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x405u))));
        MEM8(cpu, (cpu->esi + 0x2f3u)) = (uint8_t)(AL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x406u))));
        MEM8(cpu, (cpu->esi + 0x2f4u)) = (uint8_t)(CL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x407u))));
        MEM8(cpu, (cpu->esi + 0x2f5u)) = (uint8_t)(DL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x408u))));
        MEM8(cpu, (cpu->esi + 0x2f6u)) = (uint8_t)(AL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x409u))));
        MEM8(cpu, (cpu->esi + 0x2f7u)) = (uint8_t)(CL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x40au))));
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(DL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x40bu))));
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(AL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x40cu))));
        MEM8(cpu, (cpu->esi + 0x2fau)) = (uint8_t)(CL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x40du))));
        MEM8(cpu, (cpu->esi + 0x2fbu)) = (uint8_t)(DL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x40eu))));
        MEM8(cpu, (cpu->esi + 0x2fcu)) = (uint8_t)(AL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x40fu))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x410u))));
        MEM8(cpu, (cpu->esi + 0x2feu)) = (uint8_t)(DL(cpu));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00462002: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edi + 0x411u))));
        MEM8(cpu, (cpu->eax + cpu->esi + 0x2ffu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x9u));
        if (CC_L(cpu)) {
            goto L_00462002;
        }
L_00462016: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x41au))));
        MEM8(cpu, (cpu->esi + 0x308u)) = (uint8_t)(DL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x41bu))));
        MEM8(cpu, (cpu->esi + 0x309u)) = (uint8_t)(AL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x41cu))));
        MEM8(cpu, (cpu->esi + 0x30au)) = (uint8_t)(CL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x41du))));
        MEM8(cpu, (cpu->esi + 0x30bu)) = (uint8_t)(DL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x41eu))));
        MEM8(cpu, (cpu->esi + 0x30cu)) = (uint8_t)(AL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x41fu))));
        MEM8(cpu, (cpu->esi + 0x30du)) = (uint8_t)(CL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x420u))));
        MEM8(cpu, (cpu->esi + 0x30eu)) = (uint8_t)(DL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x421u))));
        MEM8(cpu, (cpu->esi + 0x30fu)) = (uint8_t)(AL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x422u))));
        MEM8(cpu, (cpu->esi + 0x310u)) = (uint8_t)(CL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x3fau))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00462093;
        }
L_0046208c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046208eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462093u;
        fn_00401370(cpu, 0x00401370u);
        if (__builtin_expect(cpu->eip != 0x00462093u, 0)) cpu_run_trampoline(cpu, 0x00462093u);
L_00462093: ;
        cpu->ebx = (uint32_t)((cpu->edi + 0x424u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046209du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004620a2u;
        fn_00461630(cpu, 0x00461630u);
        if (__builtin_expect(cpu->eip != 0x004620a2u, 0)) cpu_run_trampoline(cpu, 0x004620a2u);
L_004620a2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x264u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(0x1u);
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004620e2;
        }
L_004620bb: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_004620ce;
        }
L_004620c5: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeeu)), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_004620e2;
        }
L_004620ce: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004620d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004620d5u;
        fn_00404c80(cpu, 0x00404c80u);
        if (__builtin_expect(cpu->eip != 0x004620d5u, 0)) cpu_run_trampoline(cpu, 0x004620d5u);
L_004620d5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004620e2;
        }
L_004620d9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004620e2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004620e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004620e9u;
        fn_0042e8f0(cpu, 0x0042e8f0u);
        if (__builtin_expect(cpu->eip != 0x004620e9u, 0)) cpu_run_trampoline(cpu, 0x004620e9u);
L_004620e9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0046210b;
        }
L_004620f6: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x00462104u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462109u;
        fn_0045d390(cpu, 0x0045d390u);
        if (__builtin_expect(cpu->eip != 0x00462109u, 0)) cpu_run_trampoline(cpu, 0x00462109u);
L_00462109: ;
        goto L_00462164;
L_0046210b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, DH(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00462152;
        }
L_00462116: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00462129;
        }
L_00462120: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeeu)), (uint16_t)(BX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00462152;
        }
L_00462129: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0046214a;
        }
L_0046212e: ;
        op_test32(cpu, cpu->edx, (uint32_t)(0x200000u));
        if (CC_NE(cpu)) {
            goto L_00462164;
        }
L_00462136: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x00462143u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462148u;
        fn_0045d3b0(cpu, 0x0045d3b0u);
        if (__builtin_expect(cpu->eip != 0x00462148u, 0)) cpu_run_trampoline(cpu, 0x00462148u);
L_00462148: ;
        goto L_00462164;
L_0046214a: ;
        op_test32(cpu, cpu->edx, (uint32_t)(0x200000u));
        if (CC_NE(cpu)) {
            goto L_00462164;
        }
L_00462152: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x0046215fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462164u;
        fn_0045d3c0(cpu, 0x0045d3c0u);
        if (__builtin_expect(cpu->eip != 0x00462164u, 0)) cpu_run_trampoline(cpu, 0x00462164u);
L_00462164: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->edx + 0x98u)), (uint32_t)(0x10000u));
        if (CC_E(cpu)) {
            goto L_00462185;
        }
L_00462173: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x00462180u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462185u;
        fn_0045d3b0(cpu, 0x0045d3b0u);
        if (__builtin_expect(cpu->eip != 0x00462185u, 0)) cpu_run_trampoline(cpu, 0x00462185u);
L_00462185: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004621a0;
        }
L_0046218c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004621a0;
        }
L_00462192: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046219bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004621a0u;
        fn_0045d450(cpu, 0x0045d450u);
        if (__builtin_expect(cpu->eip != 0x004621a0u, 0)) cpu_run_trampoline(cpu, 0x004621a0u);
L_004621a0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x423u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004621d2;
        }
L_004621aa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(0x40000000u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004621bf;
        }
L_004621b9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ecx)); MEM32(cpu, _a) = _v; }
L_004621bf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004621d2;
        }
L_004621c6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004621d2;
        }
L_004621cc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ecx)); MEM32(cpu, _a) = _v; }
L_004621d2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004621e6;
        }
L_004621df: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004621e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004621e6u;
        fn_004727b0(cpu, 0x004727b0u);
        if (__builtin_expect(cpu->eip != 0x004621e6u, 0)) cpu_run_trampoline(cpu, 0x004621e6u);
L_004621e6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463560(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463560u: goto L_00463560;
        case 0x00463573u: goto L_00463573;
        case 0x00463577u: goto L_00463577;
        case 0x0046357du: goto L_0046357d;
        default: cpu->eip = entry_eip; return;
    }
L_00463560: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x4048b0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x0046356eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463573u;
        fn_00419700(cpu, 0x00419700u);
        if (__builtin_expect(cpu->eip != 0x00463573u, 0)) cpu_run_trampoline(cpu, 0x00463573u);
L_00463573: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046357d;
        }
L_00463577: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x74u)));
        MEM32(cpu, (cpu->ecx + 0x3cu)) = (uint32_t)(cpu->esi);
L_0046357d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004646a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004646a0u: goto L_004646a0;
        case 0x004646b0u: goto L_004646b0;
        case 0x004646b6u: goto L_004646b6;
        case 0x004646c3u: goto L_004646c3;
        case 0x004646cau: goto L_004646ca;
        case 0x004646d2u: goto L_004646d2;
        case 0x004646dau: goto L_004646da;
        case 0x004646e4u: goto L_004646e4;
        case 0x0046473bu: goto L_0046473b;
        case 0x00464740u: goto L_00464740;
        case 0x00464748u: goto L_00464748;
        case 0x00464758u: goto L_00464758;
        case 0x00464770u: goto L_00464770;
        case 0x00464784u: goto L_00464784;
        case 0x0046478bu: goto L_0046478b;
        case 0x00464791u: goto L_00464791;
        case 0x00464798u: goto L_00464798;
        case 0x0046479eu: goto L_0046479e;
        case 0x004647b7u: goto L_004647b7;
        case 0x004647beu: goto L_004647be;
        case 0x004647c2u: goto L_004647c2;
        case 0x004647d0u: goto L_004647d0;
        default: cpu->eip = entry_eip; return;
    }
L_004646a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004646b6;
        }
L_004646b0: ;
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(0x0u);
L_004646b6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee48u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004647d0;
        }
L_004646c3: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004646c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004646cau;
        fn_00464dc0(cpu, 0x00464dc0u);
        if (__builtin_expect(cpu->eip != 0x004646cau, 0)) cpu_run_trampoline(cpu, 0x004646cau);
L_004646ca: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004647d0;
        }
L_004646d2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x004646d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004646dau;
        fn_00464360(cpu, 0x00464360u);
        if (__builtin_expect(cpu->eip != 0x004646dau, 0)) cpu_run_trampoline(cpu, 0x004646dau);
L_004646da: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004647d0;
        }
L_004646e4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->ebx + 0x20u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx + 0x14u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebx + 0xcu)) = (uint32_t)(0xfffffffdu);
        MEM32(cpu, (cpu->ebx + 0x30u)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)((cpu->ebx + 0x58u));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x2cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebx + 0x2cu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_00464740;
        }
L_0046473b: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x10u))));
        MEM32(cpu, (cpu->ebx + 0x2cu)) = (uint32_t)(cpu->eax);
L_00464740: ;
        op_cmp32(cpu, MEM32(cpu, (0x54ee40u)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00464758;
        }
L_00464748: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x2cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebx + 0x2cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebx + 0x10u)) = (uint32_t)(cpu->eax);
L_00464758: ;
        cpu->ecx = (uint32_t)((cpu->ebx + 0x54u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4647e0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0046476bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464770u;
        fn_004930f0(cpu, 0x004930f0u);
        if (__builtin_expect(cpu->eip != 0x00464770u, 0)) cpu_run_trampoline(cpu, 0x00464770u);
L_00464770: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        MEM32(cpu, (cpu->ebx + 0x50u)) = (uint32_t)(cpu->eax);
        SET_DL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004647b7;
        }
L_00464784: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x44u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464791;
        }
L_0046478b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48u)));
        MEM32(cpu, (cpu->eax + 0x48u)) = (uint32_t)(cpu->ecx);
L_00464791: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046479e;
        }
L_00464798: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x44u)));
        MEM32(cpu, (cpu->eax + 0x44u)) = (uint32_t)(cpu->edx);
L_0046479e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee28u)));
        MEM32(cpu, (cpu->ebx + 0x44u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x54ee28u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_004647b7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004647c2;
        }
L_004647be: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
L_004647c2: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_004647d0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_00465770(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465770u: goto L_00465770;
        case 0x0046577au: goto L_0046577a;
        case 0x00465780u: goto L_00465780;
        case 0x00465787u: goto L_00465787;
        case 0x0046578cu: goto L_0046578c;
        case 0x00465793u: goto L_00465793;
        case 0x0046579fu: goto L_0046579f;
        case 0x004657a0u: goto L_004657a0;
        default: cpu->eip = entry_eip; return;
    }
L_00465770: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004657a0;
        }
L_0046577a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(0x80000000u);
L_00465780: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00465793;
        }
L_00465787: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0xcu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00465793;
        }
L_0046578c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00465791u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465793u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00465793u, 0)) cpu_run_trampoline(cpu, 0x00465793u); }
L_00465793: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00465780;
        }
L_0046579f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
L_004657a0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004672e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004672e0u: goto L_004672e0;
        case 0x004672f7u: goto L_004672f7;
        case 0x00467307u: goto L_00467307;
        default: cpu->eip = entry_eip; return;
    }
L_004672e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4bbf40u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xdcu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00467307;
        }
L_004672f7: ;
        MEM32(cpu, (cpu->ecx + 0xe0u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x467320u);
        cpu->eip = 0x00489a30u; fn_00489a30(cpu, 0x00489a30u); return;
L_00467307: ;
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x467320u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046ac40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046ac40u: goto L_0046ac40;
        case 0x0046ac55u: goto L_0046ac55;
        case 0x0046ac64u: goto L_0046ac64;
        case 0x0046ac68u: goto L_0046ac68;
        case 0x0046ac79u: goto L_0046ac79;
        case 0x0046ac8au: goto L_0046ac8a;
        case 0x0046ac95u: goto L_0046ac95;
        case 0x0046aca0u: goto L_0046aca0;
        case 0x0046acb1u: goto L_0046acb1;
        case 0x0046acd5u: goto L_0046acd5;
        case 0x0046acd9u: goto L_0046acd9;
        case 0x0046ace3u: goto L_0046ace3;
        case 0x0046acefu: goto L_0046acef;
        case 0x0046acfeu: goto L_0046acfe;
        case 0x0046ad03u: goto L_0046ad03;
        case 0x0046ad30u: goto L_0046ad30;
        case 0x0046ad41u: goto L_0046ad41;
        case 0x0046ad60u: goto L_0046ad60;
        case 0x0046ad67u: goto L_0046ad67;
        case 0x0046ad6du: goto L_0046ad6d;
        case 0x0046ad7cu: goto L_0046ad7c;
        case 0x0046ad8bu: goto L_0046ad8b;
        case 0x0046ad9cu: goto L_0046ad9c;
        case 0x0046adc0u: goto L_0046adc0;
        case 0x0046adc4u: goto L_0046adc4;
        case 0x0046adceu: goto L_0046adce;
        case 0x0046addau: goto L_0046adda;
        case 0x0046ade9u: goto L_0046ade9;
        case 0x0046adeeu: goto L_0046adee;
        case 0x0046ae1bu: goto L_0046ae1b;
        case 0x0046ae25u: goto L_0046ae25;
        case 0x0046ae29u: goto L_0046ae29;
        case 0x0046ae31u: goto L_0046ae31;
        case 0x0046ae33u: goto L_0046ae33;
        case 0x0046ae3au: goto L_0046ae3a;
        case 0x0046ae49u: goto L_0046ae49;
        default: cpu->eip = entry_eip; return;
    }
L_0046ac40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        cpu->ebx = (uint32_t)((cpu->esi + 0x144u));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0046ac8a;
        }
L_0046ac55: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x164u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046ac5fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ac64u;
        fn_0046b940(cpu, 0x0046b940u);
        if (__builtin_expect(cpu->eip != 0x0046ac64u, 0)) cpu_run_trampoline(cpu, 0x0046ac64u);
L_0046ac64: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046ac79;
        }
L_0046ac68: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->edi)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x168u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x16cu)) = (uint32_t)(cpu->eax);
L_0046ac79: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x148u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x14cu)) = (uint32_t)(cpu->eax);
L_0046ac8a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046ad41;
        }
L_0046ac95: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046ad30;
        }
L_0046aca0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046acd5;
        }
L_0046acb1: ;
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
            goto L_0046ad30;
        }
L_0046acd5: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046acfe;
        }
L_0046acd9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046acfe;
        }
L_0046ace3: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046acfe;
        }
L_0046acef: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0046ad30;
        }
L_0046acfe: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0046ad41;
        }
L_0046ad03: ;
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
        if (CC_E(cpu)) {
            goto L_0046ad41;
        }
L_0046ad30: ;
        cpu->edx = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x154u));
        cpu->last_call_va = 0x0046ad3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ad41u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0046ad41u, 0)) cpu_run_trampoline(cpu, 0x0046ad41u);
L_0046ad41: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1e4u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        MEM8(cpu, (cpu->esi + 0x144u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x148u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x14cu)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0046ad6d;
        }
L_0046ad60: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046ad62u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ad67u;
        fn_0042c970(cpu, 0x0042c970u);
        if (__builtin_expect(cpu->eip != 0x0046ad67u, 0)) cpu_run_trampoline(cpu, 0x0046ad67u);
L_0046ad67: ;
        MEM32(cpu, (cpu->esi + 0x1e4u)) = (uint32_t)(cpu->edi);
L_0046ad6d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0046ae49;
        }
L_0046ad7c: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046ae1b;
        }
L_0046ad8b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046adc0;
        }
L_0046ad9c: ;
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
            goto L_0046ae1b;
        }
L_0046adc0: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046ade9;
        }
L_0046adc4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046ade9;
        }
L_0046adce: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046ade9;
        }
L_0046adda: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0046ae1b;
        }
L_0046ade9: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0046ae49;
        }
L_0046adee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046ae49;
        }
L_0046ae1b: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x1au));
        if (CC_E(cpu)) {
            goto L_0046ae49;
        }
L_0046ae25: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046ae31;
        }
L_0046ae29: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_0046ae33;
L_0046ae31: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0046ae33: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046ae35u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ae3au;
        fn_0046cd60(cpu, 0x0046cd60u);
        if (__builtin_expect(cpu->eip != 0x0046ae3au, 0)) cpu_run_trampoline(cpu, 0x0046ae3au);
L_0046ae3a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xfbu))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
L_0046ae49: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->esi + 0x174u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x17cu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046cf10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046cf10u: goto L_0046cf10;
        case 0x0046cf16u: goto L_0046cf16;
        case 0x0046cf1cu: goto L_0046cf1c;
        case 0x0046cf20u: goto L_0046cf20;
        case 0x0046cf29u: goto L_0046cf29;
        case 0x0046cf2eu: goto L_0046cf2e;
        default: cpu->eip = entry_eip; return;
    }
L_0046cf10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(cpu->edx);
L_0046cf16: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046cf20;
        }
L_0046cf1c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0046cf2e;
        }
L_0046cf20: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4u));
        if (CC_L(cpu)) {
            goto L_0046cf16;
        }
L_0046cf29: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046cf2e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->esi * 4u))));
        MEM32(cpu, (cpu->ecx + 0x1c8u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->esi * 4u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x212u))));
        MEM16(cpu, (cpu->ecx + 0x210u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046e600(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046e600u: goto L_0046e600;
        case 0x0046e60du: goto L_0046e60d;
        case 0x0046e617u: goto L_0046e617;
        case 0x0046e61du: goto L_0046e61d;
        case 0x0046e627u: goto L_0046e627;
        case 0x0046e653u: goto L_0046e653;
        default: cpu->eip = entry_eip; return;
    }
L_0046e600: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2e6u))));
        op_cmp16(cpu, DX(cpu), (uint16_t)(0x22u));
        if (CC_NE(cpu)) {
            goto L_0046e617;
        }
L_0046e60d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x194u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_0046e627;
        }
L_0046e617: ;
        op_cmp16(cpu, DX(cpu), (uint16_t)(0x23u));
        if (CC_NE(cpu)) {
            goto L_0046e653;
        }
L_0046e61d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x194u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x20u));
        if (CC_NE(cpu)) {
            goto L_0046e653;
        }
L_0046e627: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d8u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->ecx + 0x194u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        MEM16(cpu, (cpu->ecx + 0x2e6u)) = (uint16_t)(0x24u);
        MEM8(cpu, (cpu->ecx + 0x2f9u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->ecx + 0x2f8u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x0046e64eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e653u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x0046e653u, 0)) cpu_run_trampoline(cpu, 0x0046e653u);
L_0046e653: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046f4f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046f4f0u: goto L_0046f4f0;
        case 0x0046f502u: goto L_0046f502;
        case 0x0046f513u: goto L_0046f513;
        case 0x0046f51fu: goto L_0046f51f;
        case 0x0046f52fu: goto L_0046f52f;
        default: cpu->eip = entry_eip; return;
    }
L_0046f4f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x0046f4fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f502u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0046f502u, 0)) cpu_run_trampoline(cpu, 0x0046f502u);
L_0046f502: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(0xb5u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046f50eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f513u;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0046f513u, 0)) cpu_run_trampoline(cpu, 0x0046f513u);
L_0046f513: ;
        cpu->edx = (uint32_t)(0x54u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046f51au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f51fu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0046f51fu, 0)) cpu_run_trampoline(cpu, 0x0046f51fu);
L_0046f51f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x64u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0046f52au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f52fu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0046f52fu, 0)) cpu_run_trampoline(cpu, 0x0046f52fu);
L_0046f52f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46f490u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004702b0(CPU* cpu, uint32_t entry_eip) {
L_004702b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x90u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00471a50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471a50u: goto L_00471a50;
        case 0x00471a57u: goto L_00471a57;
        case 0x00471a9au: goto L_00471a9a;
        case 0x00471aa1u: goto L_00471aa1;
        default: cpu->eip = entry_eip; return;
    }
L_00471a50: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00471a9a;
        }
L_00471a57: ;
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        goto L_00471aa1;
L_00471a9a: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x0u);
L_00471aa1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x10000001u)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472940(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00472940u: goto L_00472940;
        case 0x00472952u: goto L_00472952;
        case 0x00472959u: goto L_00472959;
        default: cpu->eip = entry_eip; return;
    }
L_00472940: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2fbu))));
        SET_AL(cpu, (uint8_t)(op_add8(cpu, AL(cpu), (uint8_t)(0x33u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x66u));
        MEM8(cpu, (cpu->edx + 0x2fbu)) = (uint8_t)(AL(cpu));
        if (CC_BE(cpu)) {
            goto L_00472959;
        }
L_00472952: ;
        MEM8(cpu, (cpu->edx + 0x2fbu)) = (uint8_t)(0x66u);
L_00472959: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00473c40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00473c40u: goto L_00473c40;
        case 0x00473c70u: goto L_00473c70;
        case 0x00473c92u: goto L_00473c92;
        case 0x00473ca5u: goto L_00473ca5;
        case 0x00473cc1u: goto L_00473cc1;
        case 0x00473cc8u: goto L_00473cc8;
        case 0x00473d43u: goto L_00473d43;
        case 0x00473d47u: goto L_00473d47;
        case 0x00473d64u: goto L_00473d64;
        case 0x00473d6bu: goto L_00473d6b;
        case 0x00473d72u: goto L_00473d72;
        case 0x00473d76u: goto L_00473d76;
        case 0x00473d87u: goto L_00473d87;
        case 0x00473d8bu: goto L_00473d8b;
        case 0x00473d8du: goto L_00473d8d;
        case 0x00473d94u: goto L_00473d94;
        case 0x00473d96u: goto L_00473d96;
        case 0x00473d9au: goto L_00473d9a;
        case 0x00473da1u: goto L_00473da1;
        default: cpu->eip = entry_eip; return;
    }
L_00473c40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->last_call_va = 0x00473c6bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473c70u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00473c70u, 0)) cpu_run_trampoline(cpu, 0x00473c70u);
L_00473c70: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00473ca5;
        }
L_00473c92: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00473cc1;
        }
L_00473ca5: ;
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->esi + 0x120u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473cbcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473cc1u;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x00473cc1u, 0)) cpu_run_trampoline(cpu, 0x00473cc1u);
L_00473cc1: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473cc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473cc8u;
        fn_00451620(cpu, 0x00451620u);
        if (__builtin_expect(cpu->eip != 0x00473cc8u, 0)) cpu_run_trampoline(cpu, 0x00473cc8u);
L_00473cc8: ;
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
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)))));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x6u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00473d47;
        }
L_00473d43: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
L_00473d47: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xau)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffff0000u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_00473d6b;
        }
L_00473d64: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(cpu->eax);
        goto L_00473d72;
L_00473d6b: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
L_00473d72: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_00473da1;
        }
L_00473d76: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00473d8b;
        }
L_00473d87: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        goto L_00473d8d;
L_00473d8b: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
L_00473d8d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_00473d96;
        }
L_00473d94: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00473d96: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00473da1;
        }
L_00473d9a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473d9cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473da1u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00473da1u, 0)) cpu_run_trampoline(cpu, 0x00473da1u);
L_00473da1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00475760(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00475760u: goto L_00475760;
        case 0x00475777u: goto L_00475777;
        case 0x0047577fu: goto L_0047577f;
        case 0x00475783u: goto L_00475783;
        case 0x0047579fu: goto L_0047579f;
        case 0x004757a5u: goto L_004757a5;
        case 0x004757a7u: goto L_004757a7;
        case 0x004757adu: goto L_004757ad;
        case 0x004757afu: goto L_004757af;
        case 0x004757b4u: goto L_004757b4;
        case 0x004757bdu: goto L_004757bd;
        case 0x004757c5u: goto L_004757c5;
        case 0x004757c9u: goto L_004757c9;
        case 0x004757e7u: goto L_004757e7;
        case 0x004757edu: goto L_004757ed;
        case 0x004757f8u: goto L_004757f8;
        case 0x004757feu: goto L_004757fe;
        case 0x00475800u: goto L_00475800;
        case 0x00475806u: goto L_00475806;
        default: cpu->eip = entry_eip; return;
    }
L_00475760: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551a64u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_004757b4;
        }
L_00475777: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_G(cpu)) {
            goto L_00475783;
        }
L_0047577f: ;
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
L_00475783: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x400u));
        SET_DL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x800u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_004757a7;
        }
L_0047579f: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004757af;
        }
L_004757a5: ;
        goto L_004757ad;
L_004757a7: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_004757af;
        }
L_004757ad: ;
        cpu->eax = (uint32_t)(cpu->ecx);
L_004757af: ;
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->eax);
L_004757b4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551a68u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00475806;
        }
L_004757bd: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_004757c9;
        }
L_004757c5: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
L_004757c9: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x400u));
        SET_DL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x800u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        cpu->ecx = (uint32_t)(cpu->edx);
        if (CC_GE(cpu)) {
            goto L_004757f8;
        }
L_004757e7: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00475800;
        }
L_004757ed: ;
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004757f8: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00475800;
        }
L_004757fe: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_00475800: ;
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->esi);
L_00475806: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047c650(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047c650u: goto L_0047c650;
        case 0x0047c66du: goto L_0047c66d;
        case 0x0047c680u: goto L_0047c680;
        case 0x0047c685u: goto L_0047c685;
        case 0x0047c698u: goto L_0047c698;
        default: cpu->eip = entry_eip; return;
    }
L_0047c650: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xdcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x9cu)) = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ecx + 0xe8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0047c685;
        }
L_0047c66d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047c67bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c680u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0047c680u, 0)) cpu_run_trampoline(cpu, 0x0047c680u);
L_0047c680: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047c685: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5537a8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047c693u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c698u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0047c698u, 0)) cpu_run_trampoline(cpu, 0x0047c698u);
L_0047c698: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0047e620(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047e620u: goto L_0047e620;
        case 0x0047e648u: goto L_0047e648;
        case 0x0047e655u: goto L_0047e655;
        case 0x0047e65fu: goto L_0047e65f;
        case 0x0047e665u: goto L_0047e665;
        case 0x0047e66au: goto L_0047e66a;
        case 0x0047e674u: goto L_0047e674;
        case 0x0047e679u: goto L_0047e679;
        case 0x0047e67bu: goto L_0047e67b;
        case 0x0047e682u: goto L_0047e682;
        case 0x0047e689u: goto L_0047e689;
        case 0x0047e690u: goto L_0047e690;
        case 0x0047e696u: goto L_0047e696;
        default: cpu->eip = entry_eip; return;
    }
L_0047e620: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x6u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x554c90u);
        MEM32(cpu, (0x5531c8u)) = (uint32_t)(cpu->ebx);
        op_rep_stosd(cpu);
        MEM32(cpu, (0x5550c8u)) = (uint32_t)(0x0u);
        cpu->edi = (uint32_t)(0x12u);
L_0047e648: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x40000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047e650u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e655u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0047e655u, 0)) cpu_run_trampoline(cpu, 0x0047e655u);
L_0047e655: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047e65au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e65fu;
        fn_0043cdb0(cpu, 0x0043cdb0u);
        if (__builtin_expect(cpu->eip != 0x0047e65fu, 0)) cpu_run_trampoline(cpu, 0x0047e65fu);
L_0047e65f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0047e648;
        }
L_0047e665: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x8u)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0047e682;
        }
L_0047e66a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047e679;
        }
L_0047e674: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        goto L_0047e67b;
L_0047e679: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0047e67b: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047e67du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e682u;
        fn_0047e3a0(cpu, 0x0047e3a0u);
        if (__builtin_expect(cpu->eip != 0x0047e682u, 0)) cpu_run_trampoline(cpu, 0x0047e682u);
L_0047e682: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047e684u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e689u;
        fn_0043cdd0(cpu, 0x0043cdd0u);
        if (__builtin_expect(cpu->eip != 0x0047e689u, 0)) cpu_run_trampoline(cpu, 0x0047e689u);
L_0047e689: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047e68bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e690u;
        fn_0043cdb0(cpu, 0x0043cdb0u);
        if (__builtin_expect(cpu->eip != 0x0047e690u, 0)) cpu_run_trampoline(cpu, 0x0047e690u);
L_0047e690: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0047e665;
        }
L_0047e696: ;
        goto L_0047e648;
}

void fn_0047f280(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f280u: goto L_0047f280;
        case 0x0047f285u: goto L_0047f285;
        case 0x0047f28au: goto L_0047f28a;
        case 0x0047f29bu: goto L_0047f29b;
        case 0x0047f2a0u: goto L_0047f2a0;
        case 0x0047f2b3u: goto L_0047f2b3;
        case 0x0047f2beu: goto L_0047f2be;
        case 0x0047f2d9u: goto L_0047f2d9;
        default: cpu->eip = entry_eip; return;
    }
L_0047f280: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0047f29b;
        }
L_0047f285: ;
        cpu->last_call_va = 0x0047f285u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f28au;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f28au, 0)) cpu_run_trampoline(cpu, 0x0047f28au);
L_0047f28a: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x3u);
        op_idiv32(cpu, cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4d7688u)));
        goto L_0047f2b3;
L_0047f29b: ;
        cpu->last_call_va = 0x0047f29bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f2a0u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f2a0u, 0)) cpu_run_trampoline(cpu, 0x0047f2a0u);
L_0047f2a0: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d7678u)));
L_0047f2b3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f2b9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f2beu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f2beu, 0)) cpu_run_trampoline(cpu, 0x0047f2beu);
L_0047f2be: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047f2d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f2d9u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047f2d9u, 0)) cpu_run_trampoline(cpu, 0x0047f2d9u);
L_0047f2d9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00481750(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00481750u: goto L_00481750;
        case 0x00481762u: goto L_00481762;
        case 0x00481770u: goto L_00481770;
        case 0x00481781u: goto L_00481781;
        case 0x00481790u: goto L_00481790;
        default: cpu->eip = entry_eip; return;
    }
L_00481750: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00481770;
        }
L_00481762: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00481781;
L_00481770: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048177cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481781u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00481781u, 0)) cpu_run_trampoline(cpu, 0x00481781u);
L_00481781: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048178bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481790u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x00481790u, 0)) cpu_run_trampoline(cpu, 0x00481790u);
L_00481790: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4817a0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004837b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004837b0u: goto L_004837b0;
        case 0x004837c4u: goto L_004837c4;
        case 0x004837d5u: goto L_004837d5;
        case 0x004837fdu: goto L_004837fd;
        case 0x00483801u: goto L_00483801;
        case 0x0048380bu: goto L_0048380b;
        case 0x00483817u: goto L_00483817;
        case 0x00483826u: goto L_00483826;
        case 0x0048382bu: goto L_0048382b;
        case 0x00483858u: goto L_00483858;
        case 0x00483874u: goto L_00483874;
        case 0x0048387eu: goto L_0048387e;
        case 0x00483882u: goto L_00483882;
        case 0x0048388au: goto L_0048388a;
        case 0x0048389au: goto L_0048389a;
        case 0x004838a5u: goto L_004838a5;
        case 0x004838aeu: goto L_004838ae;
        case 0x004838b8u: goto L_004838b8;
        case 0x004838c6u: goto L_004838c6;
        case 0x004838c8u: goto L_004838c8;
        case 0x004838cdu: goto L_004838cd;
        case 0x004838d7u: goto L_004838d7;
        case 0x004838dcu: goto L_004838dc;
        case 0x004838f6u: goto L_004838f6;
        case 0x004838feu: goto L_004838fe;
        case 0x0048390eu: goto L_0048390e;
        case 0x00483919u: goto L_00483919;
        case 0x00483922u: goto L_00483922;
        case 0x0048392cu: goto L_0048392c;
        case 0x0048393au: goto L_0048393a;
        case 0x0048393cu: goto L_0048393c;
        case 0x00483941u: goto L_00483941;
        case 0x0048394bu: goto L_0048394b;
        case 0x00483950u: goto L_00483950;
        case 0x0048397au: goto L_0048397a;
        case 0x00483984u: goto L_00483984;
        case 0x00483989u: goto L_00483989;
        case 0x00483993u: goto L_00483993;
        case 0x00483998u: goto L_00483998;
        case 0x0048399au: goto L_0048399a;
        case 0x004839a9u: goto L_004839a9;
        case 0x004839b1u: goto L_004839b1;
        case 0x004839b8u: goto L_004839b8;
        case 0x004839d9u: goto L_004839d9;
        case 0x004839f1u: goto L_004839f1;
        case 0x004839feu: goto L_004839fe;
        case 0x00483a0au: goto L_00483a0a;
        case 0x00483a0eu: goto L_00483a0e;
        case 0x00483a1bu: goto L_00483a1b;
        case 0x00483a22u: goto L_00483a22;
        case 0x00483a35u: goto L_00483a35;
        case 0x00483a3cu: goto L_00483a3c;
        case 0x00483a40u: goto L_00483a40;
        case 0x00483a45u: goto L_00483a45;
        case 0x00483a4eu: goto L_00483a4e;
        case 0x00483a5au: goto L_00483a5a;
        default: cpu->eip = entry_eip; return;
    }
L_004837b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048387e;
        }
L_004837c4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004837fd;
        }
L_004837d5: ;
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
            goto L_0048387e;
        }
L_004837fd: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00483826;
        }
L_00483801: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00483826;
        }
L_0048380b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00483826;
        }
L_00483817: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048387e;
        }
L_00483826: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00483858;
        }
L_0048382b: ;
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
            goto L_0048387e;
        }
L_00483858: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xau))));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xb0u));
          cpu->last_call_va = 0x0048386eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483874u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00483874u, 0)) cpu_run_trampoline(cpu, 0x00483874u); }
L_00483874: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048387e: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048388a;
        }
L_00483882: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        goto L_004838ae;
L_0048388a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004838a5;
        }
L_0048389a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_004838ae;
L_004838a5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_004838ae: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004838c8;
        }
L_004838b8: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004838c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004838c6u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004838c6u, 0)) cpu_run_trampoline(cpu, 0x004838c6u);
L_004838c6: ;
        goto L_004838dc;
L_004838c8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004838d7;
        }
L_004838cd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004838dc;
        }
L_004838d7: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004838dc: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x144u));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edi);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004838fe;
        }
L_004838f6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_00483922;
L_004838fe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00483919;
        }
L_0048390e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_00483922;
L_00483919: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_00483922: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048393c;
        }
L_0048392c: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483935u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048393au;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0048393au, 0)) cpu_run_trampoline(cpu, 0x0048393au);
L_0048393a: ;
        goto L_00483950;
L_0048393c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048394b;
        }
L_00483941: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00483950;
        }
L_0048394b: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00483950: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edi);
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(0x0u);
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00483989;
        }
L_0048397a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00483998;
        }
L_00483984: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048399a;
L_00483989: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00483998;
        }
L_00483993: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048399a;
L_00483998: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048399a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004839a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004839a9u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x004839a9u, 0)) cpu_run_trampoline(cpu, 0x004839a9u);
L_004839a9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00483a40;
        }
L_004839b1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00483a35;
        }
L_004839b8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x004839d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004839d9u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x004839d9u, 0)) cpu_run_trampoline(cpu, 0x004839d9u);
L_004839d9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xe0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00483a0e;
        }
L_004839f1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00483a0e;
        }
L_004839fe: ;
        cpu->edx = (uint32_t)(0x4837b0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483a05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483a0au;
        fn_00489a30(cpu, 0x00489a30u);
        if (__builtin_expect(cpu->eip != 0x00483a0au, 0)) cpu_run_trampoline(cpu, 0x00483a0au);
L_00483a0a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00483a0e: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x00483a16u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483a1bu;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00483a1bu, 0)) cpu_run_trampoline(cpu, 0x00483a1bu);
L_00483a1b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483a1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483a22u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00483a22u, 0)) cpu_run_trampoline(cpu, 0x00483a22u);
L_00483a22: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc0u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00483a35: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483a37u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483a3cu;
        fn_00484a40(cpu, 0x00484a40u);
        if (__builtin_expect(cpu->eip != 0x00483a3cu, 0)) cpu_run_trampoline(cpu, 0x00483a3cu);
L_00483a3c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00483a40: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00483a4e;
        }
L_00483a45: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483a49u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483a4eu;
        fn_00468330(cpu, 0x00468330u);
        if (__builtin_expect(cpu->eip != 0x00483a4eu, 0)) cpu_run_trampoline(cpu, 0x00483a4eu);
L_00483a4e: ;
        cpu->edx = (uint32_t)(0x483a60u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483a55u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483a5au;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x00483a5au, 0)) cpu_run_trampoline(cpu, 0x00483a5au);
L_00483a5a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00485c80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00485c80u: goto L_00485c80;
        case 0x00485c9au: goto L_00485c9a;
        case 0x00485ca5u: goto L_00485ca5;
        case 0x00485ccdu: goto L_00485ccd;
        case 0x00485cd1u: goto L_00485cd1;
        case 0x00485cdbu: goto L_00485cdb;
        case 0x00485ce7u: goto L_00485ce7;
        case 0x00485cf6u: goto L_00485cf6;
        case 0x00485cfbu: goto L_00485cfb;
        case 0x00485d2cu: goto L_00485d2c;
        case 0x00485d35u: goto L_00485d35;
        case 0x00485d39u: goto L_00485d39;
        case 0x00485d44u: goto L_00485d44;
        case 0x00485d4eu: goto L_00485d4e;
        case 0x00485d58u: goto L_00485d58;
        case 0x00485d5du: goto L_00485d5d;
        case 0x00485d6bu: goto L_00485d6b;
        case 0x00485d89u: goto L_00485d89;
        case 0x00485d97u: goto L_00485d97;
        case 0x00485d99u: goto L_00485d99;
        case 0x00485d9eu: goto L_00485d9e;
        case 0x00485da8u: goto L_00485da8;
        case 0x00485dadu: goto L_00485dad;
        case 0x00485dc1u: goto L_00485dc1;
        case 0x00485dd0u: goto L_00485dd0;
        case 0x00485ddeu: goto L_00485dde;
        case 0x00485defu: goto L_00485def;
        case 0x00485df6u: goto L_00485df6;
        default: cpu->eip = entry_eip; return;
    }
L_00485c80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x164u))));
        cpu->edi = (uint32_t)((cpu->esi + 0x164u));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00485d2c;
        }
L_00485c9a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00485ccd;
        }
L_00485ca5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00485d2c;
        }
L_00485ccd: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00485cf6;
        }
L_00485cd1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00485cf6;
        }
L_00485cdb: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00485cf6;
        }
L_00485ce7: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00485d2c;
        }
L_00485cf6: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00485d39;
        }
L_00485cfb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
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
            goto L_00485d39;
        }
L_00485d2c: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485d30u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485d35u;
        fn_0046cab0(cpu, 0x0046cab0u);
        if (__builtin_expect(cpu->eip != 0x00485d35u, 0)) cpu_run_trampoline(cpu, 0x00485d35u);
L_00485d35: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00485d4e;
        }
L_00485d39: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xb0u));
          cpu->last_call_va = 0x00485d3eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485d44u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00485d44u, 0)) cpu_run_trampoline(cpu, 0x00485d44u); }
L_00485d44: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00485d4e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00485dc1;
        }
L_00485d58: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->edi)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00485dc1;
        }
L_00485d5d: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485d66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485d6bu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00485d6bu, 0)) cpu_run_trampoline(cpu, 0x00485d6bu);
L_00485d6b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x168u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00485d99;
        }
L_00485d89: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485d92u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485d97u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00485d97u, 0)) cpu_run_trampoline(cpu, 0x00485d97u);
L_00485d97: ;
        goto L_00485dad;
L_00485d99: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00485da8;
        }
L_00485d9e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00485dad;
        }
L_00485da8: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00485dad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x16cu)) = (uint32_t)(cpu->ecx);
L_00485dc1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00485dde;
        }
L_00485dd0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->edx);
        goto L_00485def;
L_00485dde: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x30u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485deau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485defu;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00485defu, 0)) cpu_run_trampoline(cpu, 0x00485defu);
L_00485def: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485df1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485df6u;
        fn_00485e10(cpu, 0x00485e10u);
        if (__builtin_expect(cpu->eip != 0x00485df6u, 0)) cpu_run_trampoline(cpu, 0x00485df6u);
L_00485df6: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x485e10u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00487cb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00487cb0u: goto L_00487cb0;
        case 0x00487ccdu: goto L_00487ccd;
        case 0x00487cdau: goto L_00487cda;
        case 0x00487d1eu: goto L_00487d1e;
        case 0x00487d29u: goto L_00487d29;
        case 0x00487d30u: goto L_00487d30;
        case 0x00487d43u: goto L_00487d43;
        case 0x00487d52u: goto L_00487d52;
        case 0x00487d63u: goto L_00487d63;
        case 0x00487d87u: goto L_00487d87;
        case 0x00487d8bu: goto L_00487d8b;
        case 0x00487d95u: goto L_00487d95;
        case 0x00487da1u: goto L_00487da1;
        case 0x00487db0u: goto L_00487db0;
        case 0x00487db9u: goto L_00487db9;
        case 0x00487deau: goto L_00487dea;
        case 0x00487deeu: goto L_00487dee;
        case 0x00487df6u: goto L_00487df6;
        case 0x00487df8u: goto L_00487df8;
        case 0x00487e00u: goto L_00487e00;
        case 0x00487e08u: goto L_00487e08;
        case 0x00487e13u: goto L_00487e13;
        case 0x00487e22u: goto L_00487e22;
        case 0x00487e33u: goto L_00487e33;
        case 0x00487e57u: goto L_00487e57;
        case 0x00487e5bu: goto L_00487e5b;
        case 0x00487e65u: goto L_00487e65;
        case 0x00487e71u: goto L_00487e71;
        case 0x00487e80u: goto L_00487e80;
        case 0x00487e85u: goto L_00487e85;
        case 0x00487eb2u: goto L_00487eb2;
        case 0x00487eb6u: goto L_00487eb6;
        case 0x00487ebeu: goto L_00487ebe;
        case 0x00487ec0u: goto L_00487ec0;
        case 0x00487ec4u: goto L_00487ec4;
        case 0x00487ec8u: goto L_00487ec8;
        case 0x00487ed0u: goto L_00487ed0;
        case 0x00487ed2u: goto L_00487ed2;
        case 0x00487ee4u: goto L_00487ee4;
        case 0x00487eebu: goto L_00487eeb;
        case 0x00487ef7u: goto L_00487ef7;
        default: cpu->eip = entry_eip; return;
    }
L_00487cb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x12u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x5u));
        if (CC_E(cpu)) {
            goto L_00487e13;
        }
L_00487ccd: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x194u)), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00487e13;
        }
L_00487cda: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x4au))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xfu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)((cpu->edx + cpu->ecx));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _a = (cpu->esi + 0x20cu); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(AX(cpu))); MEM16(cpu, _a) = _v; }
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u))));
        if (CC_L(cpu)) {
            goto L_00487d29;
        }
L_00487d1e: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x10u))));
        MEM16(cpu, (cpu->esi + 0x20cu)) = (uint16_t)(DX(cpu));
L_00487d29: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487d2bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487d30u;
        fn_0042e5e0(cpu, 0x0042e5e0u);
        if (__builtin_expect(cpu->eip != 0x00487d30u, 0)) cpu_run_trampoline(cpu, 0x00487d30u);
L_00487d30: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u))));
        if (CC_NE(cpu)) {
            goto L_00487ef7;
        }
L_00487d43: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00487dea;
        }
L_00487d52: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00487d87;
        }
L_00487d63: ;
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
            goto L_00487dea;
        }
L_00487d87: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00487db0;
        }
L_00487d8b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00487db0;
        }
L_00487d95: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00487db0;
        }
L_00487da1: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00487dea;
        }
L_00487db0: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00487eeb;
        }
L_00487db9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_00487eeb;
        }
L_00487dea: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00487df6;
        }
L_00487dee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00487df8;
L_00487df6: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00487df8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00487eeb;
        }
L_00487e00: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00487ed0;
        }
L_00487e08: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00487ed2;
L_00487e13: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00487eb2;
        }
L_00487e22: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00487e57;
        }
L_00487e33: ;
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
            goto L_00487eb2;
        }
L_00487e57: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00487e80;
        }
L_00487e5b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00487e80;
        }
L_00487e65: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00487e80;
        }
L_00487e71: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00487eb2;
        }
L_00487e80: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00487eeb;
        }
L_00487e85: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_00487eeb;
        }
L_00487eb2: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00487ebe;
        }
L_00487eb6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00487ec0;
L_00487ebe: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00487ec0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00487eeb;
        }
L_00487ec4: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00487ed0;
        }
L_00487ec8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00487ed2;
L_00487ed0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00487ed2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x41u);
        cpu->last_call_va = 0x00487edfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487ee4u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00487ee4u, 0)) cpu_run_trampoline(cpu, 0x00487ee4u);
L_00487ee4: ;
        { uint32_t _a = (cpu->esi + 0x2e9u); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xfdu)); MEM8(cpu, _a) = _v; }
L_00487eeb: ;
        cpu->edx = (uint32_t)(0x487f00u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487ef2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487ef7u;
        fn_00488cb0(cpu, 0x00488cb0u);
        if (__builtin_expect(cpu->eip != 0x00487ef7u, 0)) cpu_run_trampoline(cpu, 0x00487ef7u);
L_00487ef7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00489eb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00489eb0u: goto L_00489eb0;
        case 0x00489ed4u: goto L_00489ed4;
        case 0x00489ee3u: goto L_00489ee3;
        case 0x00489eedu: goto L_00489eed;
        case 0x00489efeu: goto L_00489efe;
        case 0x00489f0bu: goto L_00489f0b;
        case 0x00489f14u: goto L_00489f14;
        case 0x00489f21u: goto L_00489f21;
        case 0x00489fa2u: goto L_00489fa2;
        case 0x00489fabu: goto L_00489fab;
        case 0x00489faeu: goto L_00489fae;
        case 0x00489fc1u: goto L_00489fc1;
        case 0x00489fc6u: goto L_00489fc6;
        case 0x00489feeu: goto L_00489fee;
        case 0x00489ff9u: goto L_00489ff9;
        default: cpu->eip = entry_eip; return;
    }
L_00489eb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe0u)));
        cpu->edi = (uint32_t)((cpu->esi + 0xdcu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00489ecfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489ed4u;
        fn_0047e1c0(cpu, 0x0047e1c0u);
        if (__builtin_expect(cpu->eip != 0x00489ed4u, 0)) cpu_run_trampoline(cpu, 0x00489ed4u);
L_00489ed4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00489eed;
        }
L_00489ee3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->edx);
        goto L_00489efe;
L_00489eed: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489ef9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489efeu;
        fn_0047c720(cpu, 0x0047c720u);
        if (__builtin_expect(cpu->eip != 0x00489efeu, 0)) cpu_run_trampoline(cpu, 0x00489efeu);
L_00489efe: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1e0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489f06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489f0bu;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x00489f0bu, 0)) cpu_run_trampoline(cpu, 0x00489f0bu);
L_00489f0b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00489fae;
        }
L_00489f14: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1e0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489f1cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489f21u;
        fn_0042aa80(cpu, 0x0042aa80u);
        if (__builtin_expect(cpu->eip != 0x00489f21u, 0)) cpu_run_trampoline(cpu, 0x00489f21u);
L_00489f21: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x21eu))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x220u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1e0u)));
        MEM16(cpu, (cpu->esi + 0x222u)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        MEM16(cpu, (cpu->esi + 0x224u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->esi + 0x1dcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffffau)));
        MEM32(cpu, (cpu->esi + 0x1e0u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x1c0u)) = (uint32_t)(0x13e8u);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x1c4u)) = (uint32_t)(0x13eeu);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00489ff9;
        }
L_00489fa2: ;
        cpu->edx = (uint32_t)(0x481980u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00489fa9u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489fabu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00489fabu, 0)) cpu_run_trampoline(cpu, 0x00489fabu); }
L_00489fab: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00489fae: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->edx = (uint32_t)((cpu->ecx + 0xffffffffu));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00489fc6;
        }
L_00489fc1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00489ff9;
        }
L_00489fc6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfbu))));
        MEM32(cpu, (cpu->esi + 0x1c4u)) = (uint32_t)(0x13fau);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(0x3u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00489fe9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489feeu;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00489feeu, 0)) cpu_run_trampoline(cpu, 0x00489feeu);
L_00489fee: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xc8u));
          cpu->last_call_va = 0x00489ff3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489ff9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00489ff9u, 0)) cpu_run_trampoline(cpu, 0x00489ff9u); }
L_00489ff9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048b7a0(CPU* cpu, uint32_t entry_eip) {
L_0048b7a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x70u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0048dd80(CPU* cpu, uint32_t entry_eip) {
L_0048dd80: ;
        MEM32(cpu, (0x5550f8u)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048f060(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048f060u: goto L_0048f060;
        case 0x0048f09fu: goto L_0048f09f;
        case 0x0048f0a8u: goto L_0048f0a8;
        case 0x0048f0b0u: goto L_0048f0b0;
        case 0x0048f0bfu: goto L_0048f0bf;
        case 0x0048f0cau: goto L_0048f0ca;
        case 0x0048f0d6u: goto L_0048f0d6;
        case 0x0048f0dcu: goto L_0048f0dc;
        case 0x0048f0e6u: goto L_0048f0e6;
        case 0x0048f0edu: goto L_0048f0ed;
        case 0x0048f0f9u: goto L_0048f0f9;
        case 0x0048f105u: goto L_0048f105;
        case 0x0048f124u: goto L_0048f124;
        case 0x0048f129u: goto L_0048f129;
        case 0x0048f12eu: goto L_0048f12e;
        case 0x0048f137u: goto L_0048f137;
        case 0x0048f144u: goto L_0048f144;
        case 0x0048f146u: goto L_0048f146;
        case 0x0048f14du: goto L_0048f14d;
        case 0x0048f164u: goto L_0048f164;
        default: cpu->eip = entry_eip; return;
    }
L_0048f060: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0xa00u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x80000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->last_call_va = 0x0048f09au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f09fu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0048f09fu, 0)) cpu_run_trampoline(cpu, 0x0048f09fu);
L_0048f09f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x3cu)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048f0bf;
        }
L_0048f0a8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0048f0abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f0b0u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0048f0b0u, 0)) cpu_run_trampoline(cpu, 0x0048f0b0u);
L_0048f0b0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x3cu)));
        cpu->last_call_va = 0x0048f0bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f0bfu;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0048f0bfu, 0)) cpu_run_trampoline(cpu, 0x0048f0bfu);
L_0048f0bf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048f14d;
        }
L_0048f0ca: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(DI(cpu)));
        if (CC_E(cpu)) {
            goto L_0048f14d;
        }
L_0048f0d6: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_0048f14d;
        }
L_0048f0dc: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1cu))));
        cpu->ebx = (uint32_t)((cpu->esi + 0x1cu));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048f146;
        }
L_0048f0e6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048f14d;
        }
L_0048f0ed: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(DI(cpu)));
        if (CC_E(cpu)) {
            goto L_0048f14d;
        }
L_0048f0f9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0048f14d;
        }
L_0048f105: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x30cu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4b2d00u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x28u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x100u));
        cpu->edi = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0048f129;
        }
L_0048f124: ;
        cpu->edi = (uint32_t)(0xffu);
L_0048f129: ;
        cpu->last_call_va = 0x0048f129u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f12eu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0048f12eu, 0)) cpu_run_trampoline(cpu, 0x0048f12eu);
L_0048f12e: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0048f14d;
        }
L_0048f137: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x6u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0048f13fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f144u;
        fn_0046cc30(cpu, 0x0046cc30u);
        if (__builtin_expect(cpu->eip != 0x0048f144u, 0)) cpu_run_trampoline(cpu, 0x0048f144u);
L_0048f144: ;
        goto L_0048f14d;
L_0048f146: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048f148u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f14du;
        fn_0046ba00(cpu, 0x0046ba00u);
        if (__builtin_expect(cpu->eip != 0x0048f14du, 0)) cpu_run_trampoline(cpu, 0x0048f14du);
L_0048f14d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48f170u);
        cpu->last_call_va = 0x0048f15fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f164u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0048f164u, 0)) cpu_run_trampoline(cpu, 0x0048f164u);
L_0048f164: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049004f(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049004fu: goto L_0049004f;
        case 0x00490058u: goto L_00490058;
        default: cpu->eip = entry_eip; return;
    }
L_0049004f: ;
        { uint32_t _a = (cpu->ebx + 0xf98310c0u); uint8_t _v = op_adc8(cpu, MEM8(cpu, _a), (uint8_t)(AL(cpu))); MEM8(cpu, _a) = _v; }
        SET_DH(cpu, (uint8_t)(op_add8(cpu, DH(cpu), (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff0u))))));
L_00490058: ;
        cpu->eip = 0x0049005du; fn_00490005(cpu, 0x0049005du); return;
}

void fn_00491020(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491020u: goto L_00491020;
        case 0x00491038u: goto L_00491038;
        case 0x00491047u: goto L_00491047;
        case 0x00491052u: goto L_00491052;
        case 0x00491060u: goto L_00491060;
        case 0x0049106au: goto L_0049106a;
        case 0x0049107eu: goto L_0049107e;
        case 0x00491093u: goto L_00491093;
        case 0x00491095u: goto L_00491095;
        case 0x0049109bu: goto L_0049109b;
        case 0x004910afu: goto L_004910af;
        case 0x004910b7u: goto L_004910b7;
        case 0x004910bdu: goto L_004910bd;
        default: cpu->eip = entry_eip; return;
    }
L_00491020: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00491052;
        }
L_00491038: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00491052;
        }
L_00491047: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_00491052: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555468u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00491095;
        }
L_00491060: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0b8u));
          cpu->last_call_va = 0x00491064u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049106au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049106au, 0)) cpu_run_trampoline(cpu, 0x0049106au); }
L_0049106a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3e8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00491079u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049107eu;
        fn_00492540(cpu, 0x00492540u);
        if (__builtin_expect(cpu->eip != 0x0049107eu, 0)) cpu_run_trampoline(cpu, 0x0049107eu);
L_0049107e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555464u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555460u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049108eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491093u;
        fn_00493520(cpu, 0x00493520u);
        if (__builtin_expect(cpu->eip != 0x00491093u, 0)) cpu_run_trampoline(cpu, 0x00491093u);
L_00491093: ;
        goto L_0049109b;
L_00491095: ;
        { uint32_t _t = MEM32(cpu, (0x4ab2b0u));
          cpu->last_call_va = 0x00491095u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049109bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049109bu, 0)) cpu_run_trampoline(cpu, 0x0049109bu); }
L_0049109b: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_004910bd;
        }
L_004910af: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_004910bd;
        }
L_004910b7: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_004910bd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491b40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491b40u: goto L_00491b40;
        case 0x00491b4cu: goto L_00491b4c;
        case 0x00491b64u: goto L_00491b64;
        case 0x00491b6fu: goto L_00491b6f;
        default: cpu->eip = entry_eip; return;
    }
L_00491b40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00491b47u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491b4cu;
        fn_00494eb0(cpu, 0x00494eb0u);
        if (__builtin_expect(cpu->eip != 0x00491b4cu, 0)) cpu_run_trampoline(cpu, 0x00491b4cu);
L_00491b4c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00491b5fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491b64u;
        fn_00491b80(cpu, 0x00491b80u);
        if (__builtin_expect(cpu->eip != 0x00491b64u, 0)) cpu_run_trampoline(cpu, 0x00491b64u);
L_00491b64: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00491b6au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491b6fu;
        fn_00494f20(cpu, 0x00494f20u);
        if (__builtin_expect(cpu->eip != 0x00491b6fu, 0)) cpu_run_trampoline(cpu, 0x00491b6fu);
L_00491b6f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492cb0(CPU* cpu, uint32_t entry_eip) {
L_00492cb0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eax = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _t = MEM32(cpu, (cpu->esp)); MEM32(cpu, (cpu->esp)) = (uint32_t)(cpu->eax); cpu->eax = (uint32_t)(_t); }
        cpu_jmp_indirect(cpu, cpu->eax); return;
}

void fn_004937e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004937e0u: goto L_004937e0;
        case 0x004937f6u: goto L_004937f6;
        case 0x004937feu: goto L_004937fe;
        case 0x00493804u: goto L_00493804;
        case 0x0049380fu: goto L_0049380f;
        case 0x00493819u: goto L_00493819;
        case 0x0049382du: goto L_0049382d;
        case 0x00493835u: goto L_00493835;
        case 0x0049383du: goto L_0049383d;
        case 0x00493843u: goto L_00493843;
        case 0x0049384au: goto L_0049384a;
        case 0x00493850u: goto L_00493850;
        case 0x00493853u: goto L_00493853;
        case 0x0049385cu: goto L_0049385c;
        case 0x00493873u: goto L_00493873;
        case 0x0049387bu: goto L_0049387b;
        case 0x0049388bu: goto L_0049388b;
        case 0x00493890u: goto L_00493890;
        case 0x004938a9u: goto L_004938a9;
        case 0x004938aeu: goto L_004938ae;
        case 0x004938b4u: goto L_004938b4;
        case 0x004938bdu: goto L_004938bd;
        case 0x004938c0u: goto L_004938c0;
        case 0x004938cbu: goto L_004938cb;
        case 0x004938dcu: goto L_004938dc;
        case 0x004938e1u: goto L_004938e1;
        case 0x004938e5u: goto L_004938e5;
        case 0x004938f5u: goto L_004938f5;
        case 0x00493903u: goto L_00493903;
        default: cpu->eip = entry_eip; return;
    }
L_004937e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x82u));
        if (CC_E(cpu)) {
            goto L_00493903;
        }
L_004937f6: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00493903;
        }
L_004937fe: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00493819;
        }
L_00493804: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_00493903;
        }
L_0049380f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
L_00493819: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xefu))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        op_test32(cpu, cpu->eax, (uint32_t)(0x10cu));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00493853;
        }
L_0049382d: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4da210u));
        if (CC_E(cpu)) {
            goto L_0049383d;
        }
L_00493835: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4da230u));
        if (CC_NE(cpu)) {
            goto L_0049384a;
        }
L_0049383d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x0049383eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493843u;
        fn_0049a360(cpu, 0x0049a360u);
        if (__builtin_expect(cpu->eip != 0x00493843u, 0)) cpu_run_trampoline(cpu, 0x00493843u);
L_00493843: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00493853;
        }
L_0049384a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049384bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493850u;
        fn_0049a300(cpu, 0x0049a300u);
        if (__builtin_expect(cpu->eip != 0x00493850u, 0)) cpu_run_trampoline(cpu, 0x00493850u);
L_00493850: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_00493853: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0xcu)), (uint32_t)(0x108u));
        if (CC_E(cpu)) {
            goto L_004938cb;
        }
L_0049385c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + 0x1u));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_0049388b;
        }
L_00493873: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x00493876u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049387bu;
        fn_00496c60(cpu, 0x00496c60u);
        if (__builtin_expect(cpu->eip != 0x0049387bu, 0)) cpu_run_trampoline(cpu, 0x0049387bu);
L_0049387b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x20u))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM8(cpu, (cpu->edx)) = (uint8_t)(AL(cpu));
        goto L_004938e1;
L_0049388b: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004938a9;
        }
L_00493890: ;
        cpu->edx = (uint32_t)(cpu->ebp);
        cpu->eax = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x556a60u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        goto L_004938ae;
L_004938a9: ;
        cpu->eax = (uint32_t)(0x4da040u);
L_004938ae: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x4u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_004938c0;
        }
L_004938b4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004938b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004938bdu;
        fn_00499360(cpu, 0x00499360u);
        if (__builtin_expect(cpu->eip != 0x004938bdu, 0)) cpu_run_trampoline(cpu, 0x004938bdu);
L_004938bd: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_004938c0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x14u))));
        MEM8(cpu, (cpu->edx)) = (uint8_t)(AL(cpu));
        goto L_004938e1;
L_004938cb: ;
        cpu->edi = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)((cpu->esp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004938d7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004938dcu;
        fn_00496c60(cpu, 0x00496c60u);
        if (__builtin_expect(cpu->eip != 0x004938dcu, 0)) cpu_run_trampoline(cpu, 0x004938dcu);
L_004938dc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ebx = (uint32_t)(cpu->eax);
L_004938e1: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004938f5;
        }
L_004938e5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004938f5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00493903: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00495570(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00495570u: goto L_00495570;
        case 0x00495584u: goto L_00495584;
        case 0x00495594u: goto L_00495594;
        case 0x00495596u: goto L_00495596;
        case 0x004955a2u: goto L_004955a2;
        case 0x004955a7u: goto L_004955a7;
        case 0x004955aeu: goto L_004955ae;
        case 0x004955c1u: goto L_004955c1;
        case 0x004955c6u: goto L_004955c6;
        case 0x004955ccu: goto L_004955cc;
        case 0x004955d4u: goto L_004955d4;
        case 0x004955dau: goto L_004955da;
        case 0x004955deu: goto L_004955de;
        case 0x004955e3u: goto L_004955e3;
        case 0x004955e9u: goto L_004955e9;
        case 0x004955f1u: goto L_004955f1;
        case 0x004955f3u: goto L_004955f3;
        case 0x00495603u: goto L_00495603;
        case 0x00495606u: goto L_00495606;
        case 0x00495610u: goto L_00495610;
        case 0x00495617u: goto L_00495617;
        case 0x00495623u: goto L_00495623;
        case 0x00495625u: goto L_00495625;
        default: cpu->eip = entry_eip; return;
    }
L_00495570: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->esi);
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        cpu->last_call_va = 0x0049557fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495584u;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x00495584u, 0)) cpu_run_trampoline(cpu, 0x00495584u);
L_00495584: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556a40u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_00495610;
        }
L_00495594: ;
        SET_BL(cpu, (uint8_t)(0x83u));
L_00495596: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555a28u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->esi * 4u))));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00495606;
        }
L_004955a2: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0xcu)), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00495606;
        }
L_004955a7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004955a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004955aeu;
        fn_00494ef0(cpu, 0x00494ef0u);
        if (__builtin_expect(cpu->eip != 0x004955aeu, 0)) cpu_run_trampoline(cpu, 0x004955aeu);
L_004955ae: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555a28u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->esi * 4u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_test8(cpu, BL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_004955f3;
        }
L_004955c1: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004955da;
        }
L_004955c6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004955c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004955ccu;
        fn_004954b0(cpu, 0x004954b0u);
        if (__builtin_expect(cpu->eip != 0x004955ccu, 0)) cpu_run_trampoline(cpu, 0x004955ccu);
L_004955cc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004955f3;
        }
L_004955d4: ;
        { uint32_t _a = (cpu->esp + 0x10u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        goto L_004955f3;
L_004955da: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004955f3;
        }
L_004955de: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004955f3;
        }
L_004955e3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004955e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004955e9u;
        fn_004954b0(cpu, 0x004954b0u);
        if (__builtin_expect(cpu->eip != 0x004955e9u, 0)) cpu_run_trampoline(cpu, 0x004955e9u);
L_004955e9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_004955f3;
        }
L_004955f1: ;
        cpu->ebp = (uint32_t)(op_or32(cpu, cpu->ebp, (uint32_t)(cpu->eax)));
L_004955f3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555a28u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->esi * 4u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004955feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495603u;
        fn_00494f60(cpu, 0x00494f60u);
        if (__builtin_expect(cpu->eip != 0x00495603u, 0)) cpu_run_trampoline(cpu, 0x00495603u);
L_00495603: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_00495606: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556a40u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00495596;
        }
L_00495610: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->last_call_va = 0x00495612u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495617u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x00495617u, 0)) cpu_run_trampoline(cpu, 0x00495617u);
L_00495617: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00495625;
        }
L_00495623: ;
        cpu->eax = (uint32_t)(cpu->ebp);
L_00495625: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004976c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004976c0u: goto L_004976c0;
        case 0x004976d0u: goto L_004976d0;
        case 0x004976dcu: goto L_004976dc;
        case 0x004976e0u: goto L_004976e0;
        case 0x004976e6u: goto L_004976e6;
        case 0x004976fbu: goto L_004976fb;
        case 0x00497700u: goto L_00497700;
        case 0x00497703u: goto L_00497703;
        case 0x0049770au: goto L_0049770a;
        case 0x0049770eu: goto L_0049770e;
        case 0x0049771cu: goto L_0049771c;
        default: cpu->eip = entry_eip; return;
    }
L_004976c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004976dc;
        }
L_004976d0: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x2du);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_neg32(cpu, cpu->edi));
        goto L_004976e0;
L_004976dc: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
L_004976e0: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->ebx = (uint32_t)(cpu->esi);
L_004976e6: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, cpu->ebp);
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, cpu->ebp);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x9u));
        cpu->edi = (uint32_t)(cpu->eax);
        if (CC_BE(cpu)) {
            goto L_00497700;
        }
L_004976fb: ;
        SET_CL(cpu, (uint8_t)(op_add8(cpu, CL(cpu), (uint8_t)(0x57u))));
        goto L_00497703;
L_00497700: ;
        SET_CL(cpu, (uint8_t)(op_add8(cpu, CL(cpu), (uint8_t)(0x30u))));
L_00497703: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(CL(cpu));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_A(cpu)) {
            goto L_004976e6;
        }
L_0049770a: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
L_0049770e: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(CL(cpu));
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(AL(cpu));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_B(cpu)) {
            goto L_0049770e;
        }
L_0049771c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498d60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00498d60u: goto L_00498d60;
        case 0x00498d8du: goto L_00498d8d;
        case 0x00498d97u: goto L_00498d97;
        case 0x00498da8u: goto L_00498da8;
        case 0x00498dbdu: goto L_00498dbd;
        case 0x00498dc4u: goto L_00498dc4;
        default: cpu->eip = entry_eip; return;
    }
L_00498d60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab7f0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x499288u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->esp);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00498dc4;
        }
L_00498d8d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00498dc4;
        }
L_00498d97: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00498da3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498da8u;
        fn_00492cb0(cpu, 0x00492cb0u);
        if (__builtin_expect(cpu->eip != 0x00498da8u, 0)) cpu_run_trampoline(cpu, 0x00498da8u);
L_00498da8: ;
        goto L_00498dbd;
L_00498dbd: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
L_00498dc4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049a0e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049a0e0u: goto L_0049a0e0;
        case 0x0049a0eau: goto L_0049a0ea;
        case 0x0049a0eeu: goto L_0049a0ee;
        case 0x0049a0f7u: goto L_0049a0f7;
        case 0x0049a101u: goto L_0049a101;
        case 0x0049a10du: goto L_0049a10d;
        case 0x0049a10fu: goto L_0049a10f;
        case 0x0049a119u: goto L_0049a119;
        case 0x0049a11cu: goto L_0049a11c;
        default: cpu->eip = entry_eip; return;
    }
L_0049a0e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5554c4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0049a0f7;
        }
L_0049a0ea: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049a11c;
        }
L_0049a0ee: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d79a4u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0049a11c;
        }
L_0049a0f7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfcu);
        cpu->last_call_va = 0x0049a0fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a101u;
        fn_0049a120(cpu, 0x0049a120u);
        if (__builtin_expect(cpu->eip != 0x0049a101u, 0)) cpu_run_trampoline(cpu, 0x0049a101u);
L_0049a101: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5558a0u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049a10f;
        }
L_0049a10d: ;
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0049a10du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a10fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049a10fu, 0)) cpu_run_trampoline(cpu, 0x0049a10fu); }
L_0049a10f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffu);
        cpu->last_call_va = 0x0049a114u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a119u;
        fn_0049a120(cpu, 0x0049a120u);
        if (__builtin_expect(cpu->eip != 0x0049a119u, 0)) cpu_run_trampoline(cpu, 0x0049a119u);
L_0049a119: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049a11c: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049b9d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049b9d0u: goto L_0049b9d0;
        case 0x0049b9e1u: goto L_0049b9e1;
        case 0x0049ba08u: goto L_0049ba08;
        case 0x0049ba15u: goto L_0049ba15;
        case 0x0049ba1cu: goto L_0049ba1c;
        case 0x0049ba2au: goto L_0049ba2a;
        case 0x0049ba33u: goto L_0049ba33;
        case 0x0049ba62u: goto L_0049ba62;
        case 0x0049ba70u: goto L_0049ba70;
        case 0x0049ba79u: goto L_0049ba79;
        case 0x0049ba82u: goto L_0049ba82;
        case 0x0049ba9bu: goto L_0049ba9b;
        case 0x0049baa7u: goto L_0049baa7;
        case 0x0049babau: goto L_0049baba;
        case 0x0049bacfu: goto L_0049bacf;
        case 0x0049baebu: goto L_0049baeb;
        case 0x0049baf5u: goto L_0049baf5;
        case 0x0049baffu: goto L_0049baff;
        case 0x0049bb03u: goto L_0049bb03;
        case 0x0049bb0bu: goto L_0049bb0b;
        case 0x0049bb0fu: goto L_0049bb0f;
        case 0x0049bb19u: goto L_0049bb19;
        case 0x0049bb23u: goto L_0049bb23;
        case 0x0049bb27u: goto L_0049bb27;
        case 0x0049bb2cu: goto L_0049bb2c;
        case 0x0049bb34u: goto L_0049bb34;
        case 0x0049bb3au: goto L_0049bb3a;
        case 0x0049bb4eu: goto L_0049bb4e;
        case 0x0049bb61u: goto L_0049bb61;
        case 0x0049bb87u: goto L_0049bb87;
        case 0x0049bb99u: goto L_0049bb99;
        case 0x0049bbb0u: goto L_0049bbb0;
        case 0x0049bbb8u: goto L_0049bbb8;
        case 0x0049bbbcu: goto L_0049bbbc;
        case 0x0049bbc2u: goto L_0049bbc2;
        case 0x0049bbd7u: goto L_0049bbd7;
        case 0x0049bbdeu: goto L_0049bbde;
        case 0x0049bbe2u: goto L_0049bbe2;
        case 0x0049bbe6u: goto L_0049bbe6;
        case 0x0049bbe9u: goto L_0049bbe9;
        case 0x0049bbefu: goto L_0049bbef;
        case 0x0049bbf6u: goto L_0049bbf6;
        case 0x0049bc15u: goto L_0049bc15;
        case 0x0049bc19u: goto L_0049bc19;
        case 0x0049bc21u: goto L_0049bc21;
        case 0x0049bc27u: goto L_0049bc27;
        case 0x0049bc2eu: goto L_0049bc2e;
        case 0x0049bc46u: goto L_0049bc46;
        case 0x0049bc4au: goto L_0049bc4a;
        case 0x0049bc52u: goto L_0049bc52;
        case 0x0049bc56u: goto L_0049bc56;
        case 0x0049bc5eu: goto L_0049bc5e;
        case 0x0049bc6bu: goto L_0049bc6b;
        case 0x0049bc7au: goto L_0049bc7a;
        case 0x0049bc8bu: goto L_0049bc8b;
        case 0x0049bc99u: goto L_0049bc99;
        case 0x0049bca0u: goto L_0049bca0;
        case 0x0049bca3u: goto L_0049bca3;
        default: cpu->eip = entry_eip; return;
    }
L_0049b9d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xcu);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049b9dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b9e1u;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x0049b9e1u, 0)) cpu_run_trampoline(cpu, 0x0049b9e1u);
L_0049b9e1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x5558b8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4da518u)) = (uint32_t)(0xffffffffu);
        MEM32(cpu, (0x4da508u)) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4abb60u);
        cpu->last_call_va = 0x0049ba03u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ba08u;
        fn_0049e0e0(cpu, 0x0049e0e0u);
        if (__builtin_expect(cpu->eip != 0x0049ba08u, 0)) cpu_run_trampoline(cpu, 0x0049ba08u);
L_0049ba08: ;
        cpu->ebp = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0049baeb;
        }
L_0049ba15: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xcu);
        cpu->last_call_va = 0x0049ba17u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ba1cu;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049ba1cu, 0)) cpu_run_trampoline(cpu, 0x0049ba1cu);
L_0049ba1c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5558c0u);
        { uint32_t _t = MEM32(cpu, (0x4ab17cu));
          cpu->last_call_va = 0x0049ba24u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ba2au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049ba2au, 0)) cpu_run_trampoline(cpu, 0x0049ba2au); }
L_0049ba2a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049bca3;
        }
L_0049ba33: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5558c0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555914u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        MEM32(cpu, (0x5558b8u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        op_cmp16(cpu, MEM16(cpu, (0x555906u)), (uint16_t)(DI(cpu)));
        MEM32(cpu, (0x4da470u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0049ba70;
        }
L_0049ba62: ;
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        MEM32(cpu, (0x4da470u)) = (uint32_t)(cpu->eax);
L_0049ba70: ;
        op_cmp16(cpu, MEM16(cpu, (0x55595au)), (uint16_t)(DI(cpu)));
        if (CC_E(cpu)) {
            goto L_0049ba9b;
        }
L_0049ba79: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555968u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0049ba9b;
        }
L_0049ba82: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4da474u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        MEM32(cpu, (0x4da478u)) = (uint32_t)(cpu->ecx);
        goto L_0049baa7;
L_0049ba9b: ;
        MEM32(cpu, (0x4da474u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4da478u)) = (uint32_t)(cpu->edi);
L_0049baa7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4da500u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x40u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5558c4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049bab5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049babau;
        fn_0049b060(cpu, 0x0049b060u);
        if (__builtin_expect(cpu->eip != 0x0049babau, 0)) cpu_run_trampoline(cpu, 0x0049babau);
L_0049baba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4da504u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x40u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x555918u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049bacau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049bacfu;
        fn_0049b060(cpu, 0x0049b060u);
        if (__builtin_expect(cpu->eip != 0x0049bacfu, 0)) cpu_run_trampoline(cpu, 0x0049bacfu);
L_0049bacf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4da504u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM8(cpu, (cpu->ecx + 0x3fu)) = (uint8_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4da500u)));
        MEM8(cpu, (cpu->edx + 0x3fu)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049baeb: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebp)), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0049bc99;
        }
L_0049baf5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x55596cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049bb34;
        }
L_0049baff: ;
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(cpu->ebp);
L_0049bb03: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(MEM8(cpu, (cpu->esi))));
        if (CC_NE(cpu)) {
            goto L_0049bb27;
        }
L_0049bb0b: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049bb23;
        }
L_0049bb0f: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        if (CC_NE(cpu)) {
            goto L_0049bb27;
        }
L_0049bb19: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049bb03;
        }
L_0049bb23: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_0049bb2c;
L_0049bb27: ;
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
L_0049bb2c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049bc99;
        }
L_0049bb34: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0049bb35u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049bb3au;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049bb3au, 0)) cpu_run_trampoline(cpu, 0x0049bb3au);
L_0049bb3a: ;
        cpu->edi = (uint32_t)(cpu->ebp);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049bb49u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049bb4eu;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049bb4eu, 0)) cpu_run_trampoline(cpu, 0x0049bb4eu);
L_0049bb4e: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (0x55596cu)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0049bc99;
        }
L_0049bb61: ;
        cpu->edi = (uint32_t)(cpu->ebp);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xcu);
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
        cpu->last_call_va = 0x0049bb82u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049bb87u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049bb87u, 0)) cpu_run_trampoline(cpu, 0x0049bb87u);
L_0049bb87: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4da500u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049bb94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049bb99u;
        fn_0049d8c0(cpu, 0x0049d8c0u);
        if (__builtin_expect(cpu->eip != 0x0049bb99u, 0)) cpu_run_trampoline(cpu, 0x0049bb99u);
L_0049bb99: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4da500u)));
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(0x3u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM8(cpu, (cpu->edx + 0x3u)) = (uint8_t)(0x0u);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x2du));
        if (CC_NE(cpu)) {
            goto L_0049bbb8;
        }
L_0049bbb0: ;
        cpu->esi = (uint32_t)(0x1u);
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        goto L_0049bbbc;
L_0049bbb8: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
L_0049bbbc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x0049bbbdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049bbc2u;
        fn_004952d0(cpu, 0x004952d0u);
        if (__builtin_expect(cpu->eip != 0x0049bbc2u, 0)) cpu_run_trampoline(cpu, 0x0049bbc2u);
L_0049bbc2: ;
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        MEM32(cpu, (0x4da470u)) = (uint32_t)(cpu->ecx);
L_0049bbd7: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x2bu));
        if (CC_E(cpu)) {
            goto L_0049bbe6;
        }
L_0049bbde: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x30u));
        if (CC_L(cpu)) {
            goto L_0049bbe9;
        }
L_0049bbe2: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x39u));
        if (CC_G(cpu)) {
            goto L_0049bbe9;
        }
L_0049bbe6: ;
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        goto L_0049bbd7;
L_0049bbe9: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebp)), (uint8_t)(0x3au));
        if (CC_NE(cpu)) {
            goto L_0049bc52;
        }
L_0049bbef: ;
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x0049bbf1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049bbf6u;
        fn_004952d0(cpu, 0x004952d0u);
        if (__builtin_expect(cpu->eip != 0x0049bbf6u, 0)) cpu_run_trampoline(cpu, 0x0049bbf6u);
L_0049bbf6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4da470u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        MEM32(cpu, (0x4da470u)) = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x30u));
        if (CC_L(cpu)) {
            goto L_0049bc21;
        }
L_0049bc15: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x39u));
        if (CC_G(cpu)) {
            goto L_0049bc21;
        }
L_0049bc19: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x1u))));
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x30u));
        if (CC_GE(cpu)) {
            goto L_0049bc15;
        }
L_0049bc21: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebp)), (uint8_t)(0x3au));
        if (CC_NE(cpu)) {
            goto L_0049bc52;
        }
L_0049bc27: ;
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x0049bc29u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049bc2eu;
        fn_004952d0(cpu, 0x004952d0u);
        if (__builtin_expect(cpu->eip != 0x0049bc2eu, 0)) cpu_run_trampoline(cpu, 0x0049bc2eu);
L_0049bc2e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4da470u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4da470u)) = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x30u));
        if (CC_L(cpu)) {
            goto L_0049bc52;
        }
L_0049bc46: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x39u));
        if (CC_G(cpu)) {
            goto L_0049bc52;
        }
L_0049bc4a: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x1u))));
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x30u));
        if (CC_GE(cpu)) {
            goto L_0049bc46;
        }
L_0049bc52: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049bc5e;
        }
L_0049bc56: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        MEM32(cpu, (0x4da470u)) = (uint32_t)(cpu->ecx);
L_0049bc5e: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp))));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4da474u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0049bc8b;
        }
L_0049bc6b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4da504u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049bc75u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049bc7au;
        fn_0049d8c0(cpu, 0x0049d8c0u);
        if (__builtin_expect(cpu->eip != 0x0049bc7au, 0)) cpu_run_trampoline(cpu, 0x0049bc7au);
L_0049bc7a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4da504u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM8(cpu, (cpu->eax + 0x3u)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049bc8b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4da504u)));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049bc99: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xcu);
        cpu->last_call_va = 0x0049bc9bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049bca0u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049bca0u, 0)) cpu_run_trampoline(cpu, 0x0049bca0u);
L_0049bca0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049bca3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049d590(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049d590u: goto L_0049d590;
        case 0x0049d599u: goto L_0049d599;
        case 0x0049d5a3u: goto L_0049d5a3;
        case 0x0049d5a9u: goto L_0049d5a9;
        case 0x0049d5b5u: goto L_0049d5b5;
        case 0x0049d5c1u: goto L_0049d5c1;
        case 0x0049d5cdu: goto L_0049d5cd;
        case 0x0049d5d9u: goto L_0049d5d9;
        case 0x0049d5e5u: goto L_0049d5e5;
        case 0x0049d5f1u: goto L_0049d5f1;
        case 0x0049d5f4u: goto L_0049d5f4;
        default: cpu->eip = entry_eip; return;
    }
L_0049d590: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049d5f4;
        }
L_0049d599: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x555a10u));
        if (CC_E(cpu)) {
            goto L_0049d5f4;
        }
L_0049d5a3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049d5a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d5a9u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d5a9u, 0)) cpu_run_trampoline(cpu, 0x0049d5a9u);
L_0049d5a9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049d5b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d5b5u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d5b5u, 0)) cpu_run_trampoline(cpu, 0x0049d5b5u);
L_0049d5b5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049d5bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d5c1u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d5c1u, 0)) cpu_run_trampoline(cpu, 0x0049d5c1u);
L_0049d5c1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049d5c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d5cdu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d5cdu, 0)) cpu_run_trampoline(cpu, 0x0049d5cdu);
L_0049d5cd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049d5d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d5d9u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d5d9u, 0)) cpu_run_trampoline(cpu, 0x0049d5d9u);
L_0049d5d9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049d5e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d5e5u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d5e5u, 0)) cpu_run_trampoline(cpu, 0x0049d5e5u);
L_0049d5e5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049d5ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d5f1u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d5f1u, 0)) cpu_run_trampoline(cpu, 0x0049d5f1u);
L_0049d5f1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049d5f4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049f860(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049f860u: goto L_0049f860;
        case 0x0049f876u: goto L_0049f876;
        case 0x0049f878u: goto L_0049f878;
        case 0x0049f882u: goto L_0049f882;
        case 0x0049f88eu: goto L_0049f88e;
        case 0x0049f893u: goto L_0049f893;
        case 0x0049f897u: goto L_0049f897;
        case 0x0049f8a6u: goto L_0049f8a6;
        case 0x0049f8b4u: goto L_0049f8b4;
        case 0x0049f8d5u: goto L_0049f8d5;
        case 0x0049f8dcu: goto L_0049f8dc;
        case 0x0049f8dfu: goto L_0049f8df;
        case 0x0049f8e3u: goto L_0049f8e3;
        default: cpu->eip = entry_eip; return;
    }
L_0049f860: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(0x4dae40u);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x60u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049f8e3;
        }
L_0049f876: ;
        if (CC_GE(cpu)) {
            goto L_0049f882;
        }
L_0049f878: ;
        cpu->edi = (uint32_t)(0x4dafa0u);
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x60u)));
L_0049f882: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049f893;
        }
L_0049f88e: ;
        MEM16(cpu, (cpu->ebx)) = (uint16_t)(0x0u);
L_0049f893: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049f8e3;
        }
L_0049f897: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x54u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x3u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049f8df;
        }
L_0049f8a6: ;
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + (cpu->eax * 4u))), (uint16_t)(0x8000u));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->eax * 4u)));
        if (CC_B(cpu)) {
            goto L_0049f8d5;
        }
L_0049f8b4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->esp + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0xeu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0xeu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esp + 0xcu));
L_0049f8d5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049f8d7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f8dcu;
        fn_0049f5a0(cpu, 0x0049f5a0u);
        if (__builtin_expect(cpu->eip != 0x0049f8dcu, 0)) cpu_run_trampoline(cpu, 0x0049f8dcu);
L_0049f8dc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_0049f8df: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0049f897;
        }
L_0049f8e3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0fa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a0fa0u: goto L_004a0fa0;
        case 0x004a0facu: goto L_004a0fac;
        case 0x004a0fb3u: goto L_004a0fb3;
        case 0x004a0fb8u: goto L_004a0fb8;
        case 0x004a0fc1u: goto L_004a0fc1;
        case 0x004a0fc8u: goto L_004a0fc8;
        case 0x004a0fcdu: goto L_004a0fcd;
        case 0x004a0fd6u: goto L_004a0fd6;
        case 0x004a0fddu: goto L_004a0fdd;
        case 0x004a0fe2u: goto L_004a0fe2;
        case 0x004a0febu: goto L_004a0feb;
        case 0x004a0ff2u: goto L_004a0ff2;
        case 0x004a0ff7u: goto L_004a0ff7;
        case 0x004a1000u: goto L_004a1000;
        case 0x004a1007u: goto L_004a1007;
        case 0x004a100cu: goto L_004a100c;
        case 0x004a1015u: goto L_004a1015;
        case 0x004a101cu: goto L_004a101c;
        case 0x004a1021u: goto L_004a1021;
        case 0x004a102au: goto L_004a102a;
        case 0x004a1031u: goto L_004a1031;
        case 0x004a1036u: goto L_004a1036;
        default: cpu->eip = entry_eip; return;
    }
L_004a0fa0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x556b7cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_BL(cpu, (uint8_t)(0x1u));
        op_test8(cpu, BL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004a0fb3;
        }
L_004a0fac: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (0x556b7cu)) = (uint8_t)(AL(cpu));
L_004a0fb3: ;
        cpu->last_call_va = 0x004a0fb3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0fb8u;
        fn_004a1040(cpu, 0x004a1040u);
        if (__builtin_expect(cpu->eip != 0x004a0fb8u, 0)) cpu_run_trampoline(cpu, 0x004a0fb8u);
L_004a0fb8: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x556b7du))));
        op_test8(cpu, BL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004a0fc8;
        }
L_004a0fc1: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (0x556b7du)) = (uint8_t)(AL(cpu));
L_004a0fc8: ;
        cpu->last_call_va = 0x004a0fc8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0fcdu;
        fn_004a1050(cpu, 0x004a1050u);
        if (__builtin_expect(cpu->eip != 0x004a0fcdu, 0)) cpu_run_trampoline(cpu, 0x004a0fcdu);
L_004a0fcd: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x555a24u))));
        op_test8(cpu, BL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004a0fdd;
        }
L_004a0fd6: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (0x555a24u)) = (uint8_t)(AL(cpu));
L_004a0fdd: ;
        cpu->last_call_va = 0x004a0fddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0fe2u;
        fn_004a1060(cpu, 0x004a1060u);
        if (__builtin_expect(cpu->eip != 0x004a0fe2u, 0)) cpu_run_trampoline(cpu, 0x004a0fe2u);
L_004a0fe2: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x556b7eu))));
        op_test8(cpu, BL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004a0ff2;
        }
L_004a0feb: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (0x556b7eu)) = (uint8_t)(AL(cpu));
L_004a0ff2: ;
        cpu->last_call_va = 0x004a0ff2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0ff7u;
        fn_004a1070(cpu, 0x004a1070u);
        if (__builtin_expect(cpu->eip != 0x004a0ff7u, 0)) cpu_run_trampoline(cpu, 0x004a0ff7u);
L_004a0ff7: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x556b7fu))));
        op_test8(cpu, BL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004a1007;
        }
L_004a1000: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (0x556b7fu)) = (uint8_t)(AL(cpu));
L_004a1007: ;
        cpu->last_call_va = 0x004a1007u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a100cu;
        fn_004a1080(cpu, 0x004a1080u);
        if (__builtin_expect(cpu->eip != 0x004a100cu, 0)) cpu_run_trampoline(cpu, 0x004a100cu);
L_004a100c: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x556b80u))));
        op_test8(cpu, BL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004a101c;
        }
L_004a1015: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (0x556b80u)) = (uint8_t)(AL(cpu));
L_004a101c: ;
        cpu->last_call_va = 0x004a101cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a1021u;
        fn_004a1090(cpu, 0x004a1090u);
        if (__builtin_expect(cpu->eip != 0x004a1021u, 0)) cpu_run_trampoline(cpu, 0x004a1021u);
L_004a1021: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x556b81u))));
        op_test8(cpu, BL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004a1031;
        }
L_004a102a: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (0x556b81u)) = (uint8_t)(AL(cpu));
L_004a1031: ;
        cpu->last_call_va = 0x004a1031u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a1036u;
        fn_004a10a0(cpu, 0x004a10a0u);
        if (__builtin_expect(cpu->eip != 0x004a1036u, 0)) cpu_run_trampoline(cpu, 0x004a1036u);
L_004a1036: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a1643(CPU* cpu, uint32_t entry_eip) {
L_004a1643: ;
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
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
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

void fn_004a20c3(CPU* cpu, uint32_t entry_eip) {
L_004a20c3: ;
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
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a2b5c(CPU* cpu, uint32_t entry_eip) {
L_004a2b5c: ;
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a3606(CPU* cpu, uint32_t entry_eip) {
L_004a3606: ;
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
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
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

void fn_004a40e3(CPU* cpu, uint32_t entry_eip) {
L_004a40e3: ;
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a4ab7(CPU* cpu, uint32_t entry_eip) {
L_004a4ab7: ;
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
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

void fn_004a5b78(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a5b78u: goto L_004a5b78;
        case 0x004a5b88u: goto L_004a5b88;
        default: cpu->eip = entry_eip; return;
    }
L_004a5b78: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4db694u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->last_call_va = 0x004a5b83u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a5b88u;
        fn_00491a80(cpu, 0x00491a80u);
        if (__builtin_expect(cpu->eip != 0x004a5b88u, 0)) cpu_run_trampoline(cpu, 0x004a5b88u);
L_004a5b88: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6302(CPU* cpu, uint32_t entry_eip) {
L_004a6302: ;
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
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6ac2(CPU* cpu, uint32_t entry_eip) {
L_004a6ac2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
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
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a724c(CPU* cpu, uint32_t entry_eip) {
L_004a724c: ;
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
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a7a12(CPU* cpu, uint32_t entry_eip) {
L_004a7a12: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x1u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x2u))));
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
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a80e9(CPU* cpu, uint32_t entry_eip) {
L_004a80e9: ;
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a872c(CPU* cpu, uint32_t entry_eip) {
L_004a872c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi))));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9b18(CPU* cpu, uint32_t entry_eip) {
L_004a9b18: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff9cu));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_004a9ceb(CPU* cpu, uint32_t entry_eip) {
L_004a9ceb: ;
        cpu->eax = (uint32_t)(0x4ac970u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9ee0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c800u: goto L_0044c800;
        case 0x0044c82au: goto L_0044c82a;
        case 0x0044c838u: goto L_0044c838;
        case 0x004a9ee0u: goto L_004a9ee0;
        default: cpu->eip = entry_eip; return;
    }
L_0044c800: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9fc8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->esi + 0x4u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044c825u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c82au;
        fn_0044f4f0(cpu, 0x0044f4f0u);
        if (__builtin_expect(cpu->eip != 0x0044c82au, 0)) cpu_run_trampoline(cpu, 0x0044c82au);
L_0044c82a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0044c833u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c838u;
        fn_0044b2e0(cpu, 0x0044b2e0u);
        if (__builtin_expect(cpu->eip != 0x0044c838u, 0)) cpu_run_trampoline(cpu, 0x0044c838u);
L_0044c838: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a9ee0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xa4u)));
        goto L_0044c800;
}

void fn_004aa09e(CPU* cpu, uint32_t entry_eip) {
L_004aa09e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x158u)));
        cpu->eip = 0x0044c2c0u; fn_0044c2c0(cpu, 0x0044c2c0u); return;
}

